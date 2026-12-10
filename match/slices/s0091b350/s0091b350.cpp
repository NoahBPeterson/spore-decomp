// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
extern "C" __declspec(dllimport) void* __stdcall LoadLibraryA(const char* name);
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void* module, const char* name);

struct Win32DbgHelp {
    void* mhDbgHelp;               // +0x00
    int mReserved;                 // +0x04
    void* mpSymInitialize;         // +0x08
    void* mpSymCleanup;            // +0x0c
    void* mpStackWalk;             // +0x10
    void* mpSymFunctionTableAccess;// +0x14
    void* mpSymGetModuleBase;      // +0x18
    void* mpSymGetSymFromAddr;     // +0x1c
    void* mpSymGetLineFromAddr;    // +0x20
    void Init();
};

// @ 0x0091b350
void Win32DbgHelp::Init()
{
    if (!mhDbgHelp) {
        mhDbgHelp = LoadLibraryA("DbgHelp.dll");
        if (mhDbgHelp) {
            mpSymInitialize = GetProcAddress(mhDbgHelp, "SymInitialize");
            mpSymCleanup = GetProcAddress(mhDbgHelp, "SymCleanup");
            mpStackWalk = GetProcAddress(mhDbgHelp, "StackWalk");
            mpSymFunctionTableAccess = GetProcAddress(mhDbgHelp, "SymFunctionTableAccess");
            mpSymGetModuleBase = GetProcAddress(mhDbgHelp, "SymGetModuleBase");
            mpSymGetSymFromAddr = GetProcAddress(mhDbgHelp, "SymGetSymFromAddr");
            mpSymGetLineFromAddr = GetProcAddress(mhDbgHelp, "SymGetLineFromAddr");
        }
    }
}
