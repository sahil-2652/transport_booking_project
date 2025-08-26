import os
import subprocess
import sys

# Absolute path to your transport.pyd
pyd_path = os.path.abspath("transport.pyd")
print("Checking:", pyd_path)

# Try to load using ctypes first
import ctypes
try:
    ctypes.CDLL(pyd_path)
    print("All DLLs found, transport.pyd can be loaded!")
except OSError as e:
    print("Failed to load transport.pyd:", e)
    print("\nNext, we will list all DLL dependencies using dumpbin (if available)...")

    # Check if dumpbin is available
    dumpbin = r"C:/Program Files (x86)/Microsoft Visual Studio/2022/Community/VC/Tools/MSVC/14./bin/Hostx64/x64/dumpbin.exe"
    if os.path.exists(dumpbin):
        result = subprocess.run([dumpbin, "/DEPENDENTS", pyd_path], capture_output=True, text=True)
        print(result.stdout)
    else:
        print("dumpbin not found. You can use Dependency Walker or make sure all DLLs from your build folder are copied next to transport.pyd.")