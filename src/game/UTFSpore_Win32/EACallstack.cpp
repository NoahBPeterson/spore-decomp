// src/game/UTFSpore_Win32/EACallstack.cpp -- migrated from slice(s) s0091a680 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/EACallstack.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/IO/FileStream.h"

// unnamed retail callees and globals (address in the comment)
extern "C" void* __cdecl memset(void* pDst, int nValue, size_t nLen);
extern "C" __declspec(dllimport) void* __stdcall GetCurrentProcess();
extern "C" __declspec(dllimport) void* __stdcall GetCurrentThread();
extern "C" __declspec(dllimport) void* __stdcall LoadLibraryA(const char* name);
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void* module, const char* name);
#include <intrin.h>

// ---- items of slice s0091a680 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl memset(void* pDst, int nValue, size_t nLen);
extern "C" __declspec(dllimport) void* __stdcall GetCurrentProcess();
extern "C" __declspec(dllimport) void* __stdcall GetCurrentThread();
struct cContext {
    uint32_t    mContextFlags;              // +0x000
    uint8_t     mPad004[0xb4 - 4];          // +0x004
    const void* mEbp;                       // +0x0b4
    const void* mEip;                       // +0x0b8
    uint32_t    mPad0bc[2];                 // +0x0bc
    const void* mEsp;                       // +0x0c4
    uint8_t     mRest[0x2cc - 0xc8];        // +0x0c8
};
struct cAddress {
    const void* mpOffset;                   // +0x00
    uint32_t    mnSegment;                  // +0x04
    uint32_t    mnMode;                     // +0x08
};
struct cStackFrame {
    cAddress mAddrPC;                       // +0x00
    cAddress mAddrReturn;                   // +0x0c
    cAddress mAddrFrame;                    // +0x18
    cAddress mAddrStack;                    // +0x24
    uint8_t  mRest[0xa4 - 0x30];            // +0x30
};
typedef int (__stdcall* StackWalkFn)(uint32_t nMachine, void* hProcess, void* hThread,
                                     cStackFrame* pFrame, cContext* pContext, void* pReadMemory,
                                     void* pFunctionTable, void* pGetModuleBase,
                                     void* pTranslate);
// ---- items of slice s0091a680 end

struct Win32DbgHelp {
    void* mhDbgHelp;                   // +0x00
    int   mReserved;                   // +0x04
    void* mpSymInitialize;             // +0x08
    void* mpSymCleanup;                // +0x0c
    StackWalkFn mpStackWalk;           // +0x10
    void* mpSymFunctionTableAccess;    // +0x14
    void* mpSymGetModuleBase;          // +0x18
    void* mpSymGetSymFromAddr;         // +0x1c
    void* mpSymGetLineFromAddr;        // +0x20
    __declspec(noinline) void Init();
};
extern Win32DbgHelp gDbgHelp;          // 0x01667b40

// @ 0x0091b350
void Win32DbgHelp::Init()
{
    if (!mhDbgHelp) {
        mhDbgHelp = LoadLibraryA("DbgHelp.dll");
        if (mhDbgHelp) {
            mpSymInitialize = GetProcAddress(mhDbgHelp, "SymInitialize");
            mpSymCleanup = GetProcAddress(mhDbgHelp, "SymCleanup");
            mpStackWalk = (StackWalkFn)GetProcAddress(mhDbgHelp, "StackWalk");
            mpSymFunctionTableAccess = GetProcAddress(mhDbgHelp, "SymFunctionTableAccess");
            mpSymGetModuleBase = GetProcAddress(mhDbgHelp, "SymGetModuleBase");
            mpSymGetSymFromAddr = GetProcAddress(mhDbgHelp, "SymGetSymFromAddr");
            mpSymGetLineFromAddr = GetProcAddress(mhDbgHelp, "SymGetLineFromAddr");
        }
    }
}

#pragma optimize("", off)
// @ 0x0091b3d0
uint32_t GetCallstack(void** pOut, uint32_t nMaxFrames, const void** pContext)
{
    uint32_t nFrames = 0;
    if (gDbgHelp.mhDbgHelp == 0)
        gDbgHelp.Init();
    if (gDbgHelp.mpStackWalk) {
        cContext context;
        memset(&context, 0, sizeof(context));
        context.mContextFlags = 0x10001;             // CONTEXT_CONTROL
        if (pContext) {
            context.mEip = pContext[0];
            context.mEsp = pContext[1];
            context.mEbp = pContext[2];
        } else {
            // Not retail's code: retail stores ebp, esp and its own eip with inline assembly
            // (call to the next instruction, pop).  C++ can name this frame but not those registers.
            // The first step of the walk is dropped below, so the entries written are the same.
            context.mEbp = (void**)_AddressOfReturnAddress() - 1;
            context.mEsp = &context;
            context.mEip = _ReturnAddress();
        }

        cStackFrame frame;
        memset(&frame, 0, sizeof(frame));
        frame.mAddrPC.mpOffset = context.mEip;
        frame.mAddrPC.mnMode = 3;                    // AddrModeFlat
        frame.mAddrStack.mpOffset = context.mEsp;
        frame.mAddrStack.mnMode = 3;
        frame.mAddrFrame.mpOffset = context.mEbp;
        frame.mAddrFrame.mnMode = 3;

        void* hProcess = GetCurrentProcess();
        void* hThread = GetCurrentThread();
        for (int i = 0; nFrames < nMaxFrames - 1; ++i) {
            if (!gDbgHelp.mpStackWalk(0x14c, hProcess, hThread, &frame, &context, 0,
                                      gDbgHelp.mpSymFunctionTableAccess, gDbgHelp.mpSymGetModuleBase, 0))
                break;
            if (frame.mAddrFrame.mpOffset == 0)
                break;
            if (pContext || i > 0)
                pOut[nFrames++] = (void*)frame.mAddrPC.mpOffset;
        }
    }
    pOut[nFrames] = 0;
    return nFrames;
}
#pragma optimize("", on)

// globals this file uses, with the values the game starts with
Win32DbgHelp gDbgHelp = { 0 };  // 0x01667b40
