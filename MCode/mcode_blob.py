"""
mcode_blob.py: turn a gcc COFF object (.o) into the MCode blob format MCode.GetPtr reads
(Lib/Graphics/clsMCode.ahk2), the same format MCode Factory (MCF) writes:
    base64(.text) |dll:function:patchOffset:disp ... |VA:size:offset ...
- imports: x64 IMAGE_REL_AMD64_REL32 against __imp_Func (call/mov [rip+disp32], disp 4);
  x86 dir32 against __imp__Func@N (absolute address of the import slot)
- VA: x86 dir32 against .text (an address inside the blob, e.g. a thread proc for
  CreateThread): the loader adds the blob's address
Anything else (other sections, .rdata, libgcc symbols) is an error.

Usage: python mcode_blob.py file.o [width]   -> prints the blob, wrapped at width (default 100)
Needs objdump/objcopy from w64devkit on PATH.
"""
import base64, re, subprocess, sys, tempfile, os

DLLS = {
    "Kernel32": "CreateThread CloseHandle WaitForSingleObject QueryPerformanceCounter "
                "QueryPerformanceFrequency CreateWaitableTimerExW SetWaitableTimer "
                "CancelWaitableTimer GetCurrentThread SetThreadPriority GetProcessHeap "
                "HeapAlloc HeapFree GetLastError CopyFileW Sleep",
    "User32":   "GetDC ReleaseDC GetCursorInfo GetIconInfo DrawIconEx PostMessageW "
                "SetThreadDpiAwarenessContext",
    "Gdi32":    "CreateCompatibleDC DeleteDC SelectObject BitBlt GdiFlush DeleteObject",
    "msvcrt":   "memcpy memset malloc calloc free",
}
FUNC_DLL = {f: d for d, fs in DLLS.items() for f in fs.split()}


def main():
    obj = sys.argv[1]
    width = int(sys.argv[2]) if len(sys.argv) > 2 else 100
    with tempfile.TemporaryDirectory() as td:
        binf = os.path.join(td, "text.bin")
        subprocess.run(["objcopy", "-O", "binary", "-j", ".text", obj, binf], check=True)
        code = open(binf, "rb").read()
    rel = subprocess.run(["objdump", "-r", "-j", ".text", obj], check=True,
                         capture_output=True, text=True).stdout
    items = []
    for line in rel.splitlines():
        m = re.match(r"^([0-9a-fA-F]{8,16})\s+(\S+)\s+(\S+)\s*$", line)
        if not m:
            continue
        off, typ, sym = int(m.group(1), 16), m.group(2), m.group(3)
        if sym == ".text" and typ == "dir32":
            items.append(f"VA:4:{off}")
            continue
        im = re.match(r"^__imp__?([A-Za-z0-9_]+?)(@\d+)?$", sym)
        if not im or typ not in ("IMAGE_REL_AMD64_REL32", "dir32"):
            sys.exit(f"unsupported relocation: {typ} {sym} at {off:#x}")
        func = im.group(1)
        if func not in FUNC_DLL:
            sys.exit(f"no dll known for {func}: add it to DLLS")
        items.append(f"{FUNC_DLL[func]}:{func}:{off}:4")
    b64 = base64.b64encode(code).decode()
    blob = b64 + "".join("|" + i for i in items)
    for i in range(0, len(blob), width):
        print(blob[i:i + width])


if __name__ == "__main__":
    main()
