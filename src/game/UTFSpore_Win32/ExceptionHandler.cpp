// src/game/UTFSpore_Win32/ExceptionHandler.cpp -- migrated from slice(s) s0091e650, s0091d6b0 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/ExceptionHandler.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "EA/Debug/ReportWriter.h"
#include "EA/Dasm/DisassemblerX86.h"
#include <stdarg.h>
#include <intrin.h>
#include <string.h>
void operator delete[](void*);  // 0x00f47380
struct BasicString {  // defined in SPGonzago/InteractionAgent.cpp
    BasicString* assign(char const*, char const*);  // 0x00454cb0
};
extern "C" bool EnsureTrailingPathSeparator(unsigned short*, int) throw(...);  // 0x0092fe00
int __stdcall GetComputerNameHelper(char*, unsigned int);  // 0x0091ed40
namespace EA { namespace Text { int StrncpyUTF8ToUTF16(char*, unsigned int, wchar_t const*, int); } }  // 0x0093cf10

// ---- items of slice s0091d6b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef void* HANDLE;
typedef void* HMODULE;
typedef void* FARPROC;
typedef int BOOL;
typedef unsigned long DWORD;
typedef const char* LPCSTR;
struct MINIDUMP_EXCEPTION_INFORMATION {
    DWORD ThreadId;             // +0
    void* ExceptionPointers;    // +4
    BOOL  ClientPointers;       // +8
};
struct Context {
    char pad00[0xb8];
    void* Eip;                  // +0xb8
    char padbc[8];
    DWORD Esp;                  // +0xc4
};
struct ExceptionPointers {
    void* ExceptionRecord;      // +0
    Context* ContextRecord;     // +4
};
extern "C" __declspec(dllimport) BOOL  __stdcall CloseHandle(HANDLE);
extern "C" __declspec(dllimport) HMODULE __stdcall LoadLibraryA(LPCSTR);
extern "C" __declspec(dllimport) FARPROC __stdcall GetProcAddress(HMODULE, LPCSTR);
extern "C" __declspec(dllimport) DWORD __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) DWORD __stdcall GetCurrentProcessId();
extern "C" __declspec(dllimport) HANDLE __stdcall GetCurrentProcess();
extern "C" __declspec(dllimport) HANDLE __stdcall CreateFileA(LPCSTR, DWORD, DWORD, void*, DWORD, DWORD, HANDLE);
extern "C" __declspec(dllimport) BOOL  __stdcall FlushFileBuffers(HANDLE);
extern "C" __declspec(dllimport) BOOL  __stdcall FreeLibrary(HMODULE);
extern "C" __declspec(dllimport) wchar_t* __cdecl wcsncpy(wchar_t*, const wchar_t*, size_t);
extern "C" __declspec(dllimport) char* __cdecl strncpy(char*, const char*, size_t);
extern "C" __declspec(dllimport) int __cdecl _snprintf(char*, size_t, const char*, ...);
struct ReportWriter {
    virtual void r00();
    virtual void r01(void* dst, int n);        // +0x04
    virtual bool r02(const char* path);        // +0x08
    virtual void r03();                        // +0x0c
    virtual void r04(const char* section);     // +0x10
    virtual void r05();                        // +0x14
    virtual void r06(const char* section);     // +0x18
    virtual void r07(const char* section);     // +0x1c
    virtual void r08(const char* text, int v); // +0x20
    virtual void r09();                        // +0x24
    virtual void r10(const char* name, const char* value); // +0x28
    virtual void r11(); virtual void r12(); virtual void r13();
    virtual int  r14();                        // +0x38

    // out-of-line members
    void WriteStackMemoryView(DWORD esp, unsigned n)           // 0x91fe60
    {
        ((EA::Debug::ReportWriter*)this)->WriteStackMemoryView((const unsigned char*)esp, n);
    }
    bool WriteDisassembly(void* start, unsigned n, void* eip); // 0x91f400
    void WriteSystemInfo() { ((EA::Debug::ReportWriter*)this)->WriteSystemInfo(); }                                    // 0x91ef30
    void WriteApplicationInfo() { ((EA::Debug::ReportWriter*)this)->WriteApplicationInfo(); }                               // 0x91f300
    void WriteModuleList() { ((EA::Debug::ReportWriter*)this)->WriteModuleList(); }                                    // 0x91f7c0
    void Construct();        // 0x91e970
    void Destroy();          // 0x91fe40

    char mPath[256];       // +0x04
    void* mpFile;          // +0x104
    char mBuffer[1024];    // +0x108
    int mnSectionDepth;    // +0x508
};
struct HandlerNode { HandlerNode* mpNext; HandlerNode* mpPrev; void* mClient; };
struct FixedVectorPtr {
    ReportWriter** mpBegin;      // +0
    ReportWriter** mpEnd;        // +4
    ReportWriter** mpCapacity;   // +8
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
};
struct ExceptionHandler {
    void* mpPlatformHandler;   // +0x00
    FixedVectorPtr mReportWriters; // +0x04
    char pad10[0x20];          // +0x10 .. +0x2f
    HandlerNode mNode;         // +0x30
    char* mpBuildDescEnd;      // +0x3c
    char pad40[0x0c];          // +0x40 .. +0x4b
    wchar_t mDir[255];         // +0x4c
    void NotifyClients(int action);          // @ 0091e3b0
    void SetReportDirectory(wchar_t* dir);   // @ 0091e040
};
struct ExceptionHandlerWin32 {
    ExceptionHandler* mpOwner;          // +0x00
    ReportWriter* mpReportWriter;       // +0x04
    bool mbEnabled;                     // +0x08
    char pad09[3];
    int mAction;                        // +0x0c
    int mnTerminateReturnValue;         // +0x10
    int mReportFieldMask;               // +0x14
    ExceptionPointers* mpExceptionPointers; // +0x18
    unsigned mpExceptionAddress;        // +0x1c
    void* mPreviousFilter;              // +0x20
    char mTime[0x24];                   // +0x24
    char mBaseReportName[0x40];         // +0x48

    void WriteHeader();                                       // @ 0091e250
    void WriteCallStack();                                    // @ 0091df70
    void WriteMiniDump();                                     // @ 0091e190
    void WriteExtraData();                                    // @ 0091e3e0
    void WriteExceptionReportInternal(ReportWriter* w);       // @ 0091e4b0
    int  GetReportFilePath(char* buf, unsigned n, int type);  // @ 0091e080
    void WriteExceptionReport();                              // @ 0091e5c0
    unsigned GetAddressInfo(unsigned char flags, unsigned long long addr, unsigned* out); // @ 0091d830
    int GetExceptionString(char* buf, unsigned n);            // @ 0091d950
};
struct Holder {
    void* mpInner;
    void Set(int a, int b);                       // @ 0091e020
};
// ---- items of slice s0091d6b0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" __declspec(dllimport) BOOL  __stdcall CloseHandle(HANDLE);
extern "C" __declspec(dllimport) HMODULE __stdcall LoadLibraryA(LPCSTR);
extern "C" __declspec(dllimport) FARPROC __stdcall GetProcAddress(HMODULE, LPCSTR);
extern "C" __declspec(dllimport) DWORD __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) DWORD __stdcall GetCurrentProcessId();
extern "C" __declspec(dllimport) HANDLE __stdcall GetCurrentProcess();
extern "C" __declspec(dllimport) HANDLE __stdcall CreateFileA(LPCSTR, DWORD, DWORD, void*, DWORD, DWORD, HANDLE);
extern "C" __declspec(dllimport) BOOL  __stdcall FlushFileBuffers(HANDLE);
extern "C" __declspec(dllimport) BOOL  __stdcall FreeLibrary(HMODULE);
extern "C" __declspec(dllimport) wchar_t* __cdecl wcsncpy(wchar_t*, const wchar_t*, size_t);
extern "C" __declspec(dllimport) char* __cdecl strncpy(char*, const char*, size_t);
extern "C" __declspec(dllimport) int __cdecl _snprintf(char*, size_t, const char*, ...);

// ---- items of slice s0091e650 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) __int64 __cdecl _time64(__int64*);
extern "C" __declspec(dllimport) void* __cdecl _localtime64(const __int64*);
extern "C" __declspec(dllimport) void* __stdcall SetUnhandledExceptionFilter(void*);
typedef unsigned int UINT;
extern "C" __declspec(dllimport) void* __cdecl memcpy(void*, const void*, size_t);
extern "C" __declspec(dllimport) void* __cdecl memset(void*, int, size_t);
inline void* operator new(unsigned int, void* p) { return p; }
extern "C" __declspec(dllimport) size_t __cdecl strlen(const char*);
extern "C" __declspec(dllimport) BOOL __stdcall TerminateProcess(HANDLE, UINT);
struct CString {
    char* mpBegin; char* mpEnd; char* mpCapacity;
};
struct ReportWriter_s0091_e650 {
    virtual void r00() = 0;
    virtual void r01(void*, int) = 0;
    virtual bool r02(const char*) = 0;
    virtual void r03() = 0;
    virtual void r04(const char*) = 0;
    virtual void r05() = 0;
    virtual void r06(const char*) = 0;
    virtual void r07(const char*) = 0;
    virtual bool r08(const char* s, int v) = 0;           // +0x20
    virtual bool r09(const char* fmt, ...) = 0;           // +0x24  (variadic)
    virtual bool r10(const char* name, const char* value) = 0; // +0x28
    virtual bool r11(const char* name, const char* fmt, ...) = 0; // +0x2c (variadic)
    virtual bool r12() = 0;                               // +0x30
    virtual bool r13(const void* data, int n) = 0;        // +0x34
    virtual int  r14() = 0;                               // +0x38

    ReportWriter_s0091_e650();                                   // e970 0x0091e970
    void GetFileNameExtension(char* dst, unsigned n);// e990 0x0091e990
    bool Open(const char* path);                      // e9c0
    bool Close();                                     // ea20
    bool BeginSection(const char* name);              // ea50 0x0091ea50
    bool EndSection(const char* name);                // ea80 0x0091ea80
    bool WriteSubstr(const char* data, bool flag);    // ea90
    bool WriteFormattedV(const char* fmt, va_list ap);// ead0
    bool WritePair(const char* a, const char* b);     // eb20
    bool WriteFormatted(const char* name, const char* fmt, ...); // eba0 0x0091ead0
    bool NewLine();                                   // ebf0
    bool Write(const char* data, unsigned n);         // ec00 0x0091ec00
    long Tell();                                      // ec60
    void Seek(long off);                              // ec80
    int  GetTimeString(char* buf, unsigned n, void* tm); // eca0 0x0091eca0
    int  GetDateString(char* buf, unsigned n, void* tm); // ecf0 0x0091ecf0
    int  GetAddressLocation(void* addr, char* buf, unsigned n, int* a, int* b); // ed80 0x0091ed80
    int  GetAddressLocationString(void* addr, char* buf, unsigned n); // ee80 0x0091ee80
    bool WriteSystemInfo();                           // ef30 0x0091ef30
    bool WriteApplicationInfo();                      // f300 0x0091f300
    bool WriteDisassembly(void* start, unsigned n, void* eip); // f400 0x0091f400

    char mPath[256];      // +0x04
    void* mpFile;         // +0x104
    char mBuffer[1024];   // +0x108
    int mnSectionDepth;   // +0x508
};
struct ExceptionHandler_s0091_e650 {
    void* mpPlatformHandler;     // +0x00
    ReportWriter_s0091_e650** mpBegin;      // +0x04
    ReportWriter_s0091_e650** mpEnd;        // +0x08
    ReportWriter_s0091_e650** mpCapacity;   // +0x0c
    void* pad10;                 // +0x10
    ReportWriter_s0091_e650** mPoolBegin;   // +0x14
    void* pad18;                 // +0x18
    ReportWriter_s0091_e650* mInline[4];    // +0x1c
    bool mbRunningTrapped;       // +0x2c
    char pad2d[3];
    HandlerNode mNode;           // +0x30
    CString msBuildDescription;  // +0x3c
    void* mpBuildDescAllocator;  // +0x48
    wchar_t mDir[255];           // +0x4c
    ExceptionHandler_s0091_e650();                             // e810 0x0091e810
    ~ExceptionHandler_s0091_e650();                            // e8d0 0x0091e810
    void SetBuildDescription(const char* s);        // e650 0x0091e650
};
struct ExceptionHandlerWin32_s0091_e650 {
    ExceptionHandler_s0091_e650* mpOwner;   // +0x00
    ReportWriter_s0091_e650* mpReportWriter;// +0x04
    bool mbEnabled;              // +0x08
    char pad09[3];
    int mAction;                 // +0x0c
    int mnTerminateReturnValue;  // +0x10
    int mReportFieldMask;        // +0x14
    void* mpExceptionPointers;   // +0x18
    void* mpExceptionAddress;    // +0x1c
    void* mPreviousFilter;       // +0x20
    char mTime[0x24];            // +0x24
    char mBaseReportName[0x40];  // +0x48
    ExceptionHandlerWin32_s0091_e650(ExceptionHandler_s0091_e650* owner); // e770 0x0091e770
    unsigned ExceptionFilter(void* ep);             // e690 0x0091e690
};
ExceptionHandlerWin32_s0091_e650* g_pExceptionHandler;   // 0x1667b7c
// ---- items of slice s0091e650 end

extern "C" __declspec(dllimport) size_t __cdecl strlen(const char*);
extern "C" __declspec(dllimport) HMODULE __stdcall GetModuleHandleA(LPCSTR);
extern "C" __declspec(dllimport) DWORD __stdcall FormatMessageA(DWORD, void*, DWORD, DWORD, char*, DWORD, void*);
#pragma intrinsic(strlen)

// @ 0x0091d950
int ExceptionHandlerWin32::GetExceptionString(char* buf, unsigned n) {
    char* rec = *(char**)mpExceptionPointers;
    unsigned code = *(unsigned*)rec;
    if (code == 0xc0000005) {
        _snprintf(buf, n, "ACCESS_VIOLATION %s address 0x%08x",
                  *(unsigned*)(rec + 0x14) ? "writing" : "reading",
                  *(unsigned*)(rec + 0x18));
        return (int)strlen(buf);
    }
    switch (code) {
    case 0x80000002:
        strncpy(buf, "DATATYPE_MISALIGNMENT", n);
        return (int)strlen(buf);
    case 0x80000003:
        strncpy(buf, "BREAKPOINT", n);
        return (int)strlen(buf);
    case 0x80000004:
        strncpy(buf, "SINGLE_STEP", n);
        return (int)strlen(buf);
    case 0x80000001:
        strncpy(buf, "GUARD_PAGE", n);
        return (int)strlen(buf);
    case 0xc0000006:
        strncpy(buf, "IN_PAGE_ERROR", n);
        return (int)strlen(buf);
    case 0xc000008c:
        strncpy(buf, "ARRAY_BOUNDS_EXCEEDED", n);
        return (int)strlen(buf);
    case 0xc000008d:
        strncpy(buf, "FLT_DENORMAL_OPERAND", n);
        return (int)strlen(buf);
    case 0xc000008e:
        strncpy(buf, "FLT_DIVIDE_BY_ZERO", n);
        return (int)strlen(buf);
    case 0xc000008f:
        strncpy(buf, "FLT_INEXACT_RESULT", n);
        return (int)strlen(buf);
    case 0xc0000090:
        strncpy(buf, "FLT_INVALID_OPERATION", n);
        return (int)strlen(buf);
    case 0xc0000091:
        strncpy(buf, "FLT_OVERFLOW", n);
        return (int)strlen(buf);
    case 0xc0000092:
        strncpy(buf, "FLT_STACK_CHECK", n);
        return (int)strlen(buf);
    case 0xc0000093:
        strncpy(buf, "FLT_UNDERFLOW", n);
        return (int)strlen(buf);
    case 0xc0000094:
        strncpy(buf, "INT_DIVIDE_BY_ZERO", n);
        return (int)strlen(buf);
    case 0xc0000095:
        strncpy(buf, "INT_OVERFLOW", n);
        return (int)strlen(buf);
    case 0xc0000096:
        strncpy(buf, "PRIV_INSTRUCTION", n);
        return (int)strlen(buf);
    case 0xc000001d:
        strncpy(buf, "ILLEGAL_INSTRUCTION", n);
        return (int)strlen(buf);
    case 0xc0000025:
        strncpy(buf, "NONCONTINUABLE_EXCEPTION", n);
        return (int)strlen(buf);
    case 0xc00000fd:
        strncpy(buf, "STACK_OVERFLOW", n);
        return (int)strlen(buf);
    case 0xc0000026:
        strncpy(buf, "INVALID_DISPOSITION", n);
        return (int)strlen(buf);
    case 0xc0000008:
        strncpy(buf, "INVALID_HANDLE", n);
        return (int)strlen(buf);
    default: {
        DWORD len = FormatMessageA(0xa00, GetModuleHandleA("NTDLL.DLL"), code, 0, buf, n, 0);
        if (len == 0) {
            _snprintf(buf, n, "Unknown exception 0x%08x", code);
            len = (DWORD)strlen(buf);
        }
        return (int)len;
    }
    }
}

// @ 0x0091df70
void ExceptionHandlerWin32::WriteCallStack()
{
    mpReportWriter->r06("Call stack");
    ((EA::Debug::ReportWriter*)mpReportWriter)->WriteCallStack(mpExceptionPointers->ContextRecord);
    mpReportWriter->r07("Call stack");
    mpReportWriter->r06("Stack data");
    mpReportWriter->WriteStackMemoryView(mpExceptionPointers->ContextRecord->Esp, 0x100);
    mpReportWriter->r07("Stack data");
    mpReportWriter->r06("Instruction data");
    unsigned eip = (unsigned)mpExceptionPointers->ContextRecord->Eip;
    mpReportWriter->WriteDisassembly((void*)(eip - 0x80), 0x100, (void*)eip);
    mpReportWriter->r07("Instruction data");
}

// @ 0x0091e020
void Holder::Set(int a, int b)
{
    if (mpInner != 0) {
        struct Inner { char pad[0xc]; int f0c; int f10; };
        Inner* p = (Inner*)mpInner;
        p->f0c = a;
        p->f10 = b;
    }
}

// @ 0x0091e040
void ExceptionHandler::SetReportDirectory(wchar_t* dir)
{
    wcsncpy(mDir, dir, 0xff);
    mDir[254] = 0;
    EnsureTrailingPathSeparator((unsigned short*)mDir, -1);
}

// GetComputerNameHelper (0x0091ed40) cleans 8 bytes like a thiscall; the call
// site loads the report writer into ecx first, so it is called as a member here.
struct ReportWriterView_91e080 {
    int GetComputerName(char* buf, unsigned int n);  // 0x0091ed40
};

// @ 0x0091e080
int ExceptionHandlerWin32::GetReportFilePath(char* buf, unsigned n, int type)
{
    char dir[256];
    char names[128];
    char timebuf[64];
    char datebuf[64];
    char ext[16];
    EA::Text::StrncpyUTF8ToUTF16(dir, 0x100, mpOwner->mDir, -1);
    dir[sizeof(dir) - 1] = 0;
    ((ReportWriterView_91e080*)mpReportWriter)->GetComputerName(names, 0x80);
    ((EA::Debug::ReportWriter*)mpReportWriter)->GetTimeString(timebuf, 0x40, (tm const*)mTime);
    ((EA::Debug::ReportWriter*)mpReportWriter)->GetDateString(datebuf, 0x40, (tm const*)mTime);
    const char* fmt;
    if (type == 1) {
        memcpy(ext, ".mdmp", 6);
        fmt = "%s%s %s %s %s minidump%s";
    } else {
        mpReportWriter->r01(ext, 0x10);
        fmt = "%s%s %s %s %s exception%s";
    }
    _snprintf(buf, n, fmt, dir, mBaseReportName, names, datebuf, timebuf, ext);
    buf[n - 1] = 0;
    return (int)strlen(buf);
}

// @ 0x0091e190
void ExceptionHandlerWin32::WriteMiniDump()
{
    HMODULE h = LoadLibraryA("DbgHelp.dll");
    if (h != 0) {
        FARPROC p = GetProcAddress(h, "MiniDumpWriteDump");
        if (p != 0) {
            MINIDUMP_EXCEPTION_INFORMATION info;
            info.ThreadId = GetCurrentThreadId();
            info.ExceptionPointers = mpExceptionPointers;
            info.ClientPointers = 1;
            char path[256];
            GetReportFilePath(path, 0x100, 1);
            HANDLE f = CreateFileA(path, 0x40000000, 0, 0, 2, 0x80000000, 0);
            if (f != (HANDLE)-1) {
                typedef BOOL (__stdcall *WriteDumpFn)(HANDLE, DWORD, HANDLE, DWORD, void*, void*, void*);
                ((WriteDumpFn)p)(GetCurrentProcess(), GetCurrentProcessId(), f, 0, &info, 0, 0);
                FlushFileBuffers(f);
                CloseHandle(f);
            }
        }
    }
    FreeLibrary(h);
}

// @ 0x0091e250
void ExceptionHandlerWin32::WriteHeader()
{
    mpReportWriter->r06("Build info");
    if (mpOwner != 0 && mpOwner->mpBuildDescEnd != 0 && *mpOwner->mpBuildDescEnd != 0)
        mpReportWriter->r08(mpOwner->mpBuildDescEnd, 1);
    mpReportWriter->r07("Build info");
    mpReportWriter->r06("System info");
    mpReportWriter->WriteSystemInfo();
    mpReportWriter->r07("System info");
    mpReportWriter->r06("Application info");
    mpReportWriter->WriteApplicationInfo();
    mpReportWriter->r07("Application info");
    mpReportWriter->r06("Exception info");
    char buf[256];
    ((EA::Debug::ReportWriter*)mpReportWriter)->GetDateString(buf, 0x100, (tm const*)mTime);
    mpReportWriter->r10("date", buf);
    ((EA::Debug::ReportWriter*)mpReportWriter)->GetTimeString(buf, 0x100, (tm const*)mTime);
    mpReportWriter->r10("time", buf);
    GetExceptionString(buf, 0x100);
    mpReportWriter->r10("type", buf);
    ((EA::Debug::ReportWriter*)mpReportWriter)->GetAddressLocationString((void*)mpExceptionAddress, buf, 0x100);
    mpReportWriter->r10("address", buf);
    mpReportWriter->r07("Exception info");
}

// @ 0x0091e3b0
void ExceptionHandler::NotifyClients(int action)
{
    HandlerNode* sentinel = &mNode;
    for (HandlerNode* n = sentinel->mpNext; n != sentinel; n = n->mpNext) {
        void** client = (void**)n->mClient;
        void** vt = (void**)*client;
        typedef void (__thiscall *Fn)(void*, ExceptionHandler*, int);
        ((Fn)vt[1])(client, this, action);
    }
}

// @ 0x0091e3e0
void ExceptionHandlerWin32::WriteExtraData()
{
    mpReportWriter->r06("Extra");
    int start = mpReportWriter->r14();
    if (mpOwner != 0) {
        __try {
            mpOwner->NotifyClients(4);
            mpOwner->NotifyClients(5);
        } __except (1) {
            mpReportWriter->r08("Extra data is not complete due to an exception generated by some client.\r\n", 0);
        }
    }
    if (start == mpReportWriter->r14())
        mpReportWriter->r08("<none>\r\n", 0);
    mpReportWriter->r07("Extra");
}

// @ 0x0091e4b0
void ExceptionHandlerWin32::WriteExceptionReportInternal(ReportWriter* w)
{
    if (w != 0) {
        mpReportWriter = w;
        char buf[260];
        GetReportFilePath(buf, 0x104, 0);
        if (mpReportWriter->r02(buf)) {
            mpReportWriter->r04("Exception Report");
            WriteHeader();
            WriteCallStack();
            mpReportWriter->r06("Registers");
            ((EA::Debug::ReportWriter*)mpReportWriter)->WriteRegisterValues(mpExceptionPointers->ContextRecord);
            mpReportWriter->r07("Registers");
            mpReportWriter->r06("Modules");
            mpReportWriter->WriteModuleList();
            mpReportWriter->r07("Modules");
            mpReportWriter->r06("Register memory");
            ((EA::Debug::ReportWriter*)mpReportWriter)->WriteRegisterMemoryView(mpExceptionPointers->ContextRecord);
            mpReportWriter->r07("Register memory");
            WriteExtraData();
            mpReportWriter->r05();
            mpReportWriter->r03();
        }
    }
}

// @ 0x0091e5c0
void ExceptionHandlerWin32::WriteExceptionReport()
{
    char local[0x50c];
    ReportWriter* rw = (ReportWriter*)local;
    rw->Construct();
    unsigned n = mpOwner->mReportWriters.size();
    if (n == 0) {
        WriteExceptionReportInternal(rw);
    } else {
        for (int i = 0; i < (int)n; ++i) {
            ReportWriter* w = (unsigned)i < mpOwner->mReportWriters.size()
                                  ? mpOwner->mReportWriters.mpBegin[i] : 0;
            WriteExceptionReportInternal(w);
        }
    }
    rw->Destroy();
}

// @ 0x0091e650
void ExceptionHandler_s0091_e650::SetBuildDescription(const char* s)
{
    if (s != 0) {
        ((BasicString*)&msBuildDescription)->assign(s, s + strlen(s));
    } else {
        if (msBuildDescription.mpBegin != msBuildDescription.mpEnd) {
            *msBuildDescription.mpBegin = 0;
            msBuildDescription.mpEnd = msBuildDescription.mpBegin;
        }
    }
}

// @ 0x0091e690
unsigned ExceptionHandlerWin32_s0091_e650::ExceptionFilter(void* ep)
{
    mpExceptionPointers = ep;
    mpExceptionAddress = *(void**)(*(char**)ep + 0xc);
    __int64 t = _time64(0);
    void* lt = _localtime64(&t);
    memcpy(mTime, lt, 0x24);
    void* prev = SetUnhandledExceptionFilter(mPreviousFilter);
    if (mpOwner != 0)
        ((ExceptionHandler*)mpOwner)->NotifyClients(0);
    if (mReportFieldMask != 0)
        ((ExceptionHandlerWin32*)this)->WriteExceptionReport();
    ((ExceptionHandlerWin32*)this)->WriteMiniDump();
    if (mpOwner != 0)
        ((ExceptionHandler*)mpOwner)->NotifyClients(1);
    SetUnhandledExceptionFilter(prev);
    if (mAction == 1) {
        TerminateProcess(GetCurrentProcess(), (UINT)mnTerminateReturnValue);
        return (unsigned)mnTerminateReturnValue;
    }
    return mAction != 2;
}

// @ 0x0091e750
extern "C" unsigned __stdcall ExceptionFilterThunk(void* ep)
{
    if (g_pExceptionHandler != 0)
        return g_pExceptionHandler->ExceptionFilter(ep);
    return 0;
}

// @ 0x0091e770
ExceptionHandlerWin32_s0091_e650::ExceptionHandlerWin32_s0091_e650(ExceptionHandler_s0091_e650* owner)
{
    mpOwner = owner;
    mbEnabled = false;
    mpReportWriter = 0;
    mAction = 0;
    mpExceptionPointers = 0;
    mpExceptionAddress = 0;
    mPreviousFilter = 0;
    mnTerminateReturnValue = -1;
    mReportFieldMask = -1;
    memset(mTime, 0, 0x24);
    {
        const char* name = "Exception Report";
        memcpy(mBaseReportName, name, 16);
        char* __restrict tail = mBaseReportName + 16;
        *tail = *(const volatile char*)(name + 16);
    }
    g_pExceptionHandler = this;
    if (mbEnabled == false) {
        mbEnabled = true;
        mPreviousFilter = SetUnhandledExceptionFilter((void*)ExceptionFilterThunk);
    }
}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

extern "C" unsigned char g_0143d2c0[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
struct il2c_m1_0091e810 {
    __forceinline void f_s0091e810() {
        *(int*)((char*)((int)this)) = (int)((int)this);
        *(int*)((char*)((int)this) + 4) = (int)((int)this);
    }
};
// @ 0x0091e810
ExceptionHandler_s0091_e650::ExceptionHandler_s0091_e650()
{
    int t1026;
    char* il2c_e0;
    int t1003 = (int)this;
    *(int*)t1003 = 0;
    int t1004 = t1003 + 28;
    *(int*)((char*)t1003 + 20) = t1004;
    char* op2 = (char*)t1003 + 8;
    *(int*)op2 = t1004;
    *(int*)((char*)t1003 + 4) = t1004;
    *(int*)((char*)t1003 + 12) = (t1004 + 16);
    *(unsigned char*)((char*)t1003 + 44) = 0;
    il2c_m1_0091e810* mp1 = (il2c_m1_0091e810*)(t1003 + 48);
    mp1->f_s0091e810();
    *(int*)((char*)t1003 + 60) = (int)g_01667bac;
    char* op1 = (char*)t1003 + 64;
    *(int*)op1 = (int)g_01667bac;
    *(int*)(op1 + 4) = (int)g_01667bad;
    *(unsigned short*)((char*)t1003 + 76) = (unsigned short)(0);
    il2c_e0 = (char*)t1003 + 4;
    int t1010 = *(int*)(il2c_e0 + 4);
    int t1011 = *(int*)il2c_e0;
    memcpy((void*)t1011, (const void*)t1010, (unsigned int)(*(int*)((char*)t1003 + 8) - t1010));
    int t1019 = -((t1010 - t1011) >> 2);
    int t1020 = t1019 + t1019;
    *(int*)((char*)t1003 + 8) += (t1020 + t1020);
    if (*(int*)t1003 == 0) {
        int t1022 = (int)operator new[](136, (char const *)g_0143d2c0, 0, 0, (char const *)0, 0);
        if (t1022 != 0) {
            t1026 = (int)(int)&((ExceptionHandlerWin32_s0091_e650*)t1022)->ExceptionHandlerWin32_s0091_e650::ExceptionHandlerWin32_s0091_e650((ExceptionHandler_s0091_e650 *)t1003);
        } else {
            t1026 = 0;
        }
        *(int*)t1003 = t1026;
        ((ExceptionHandler*)t1003)->NotifyClients(2);
    }
    int t1043 = t1003;
}

// @ 0x0091e8d0
ExceptionHandler_s0091_e650::~ExceptionHandler_s0091_e650()
{
    if (mpPlatformHandler != 0 && !mbRunningTrapped) {
        ((ExceptionHandler*)this)->NotifyClients(3);
        ExceptionHandlerWin32_s0091_e650* w = (ExceptionHandlerWin32_s0091_e650*)mpPlatformHandler;
        if (w != 0) {
            g_pExceptionHandler = 0;
            if (w->mbEnabled) {
                w->mbEnabled = false;
                SetUnhandledExceptionFilter(w->mPreviousFilter);
                w->mPreviousFilter = 0;
            }
            operator delete[](w);
        }
        mpPlatformHandler = 0;
    }
    char* b = msBuildDescription.mpBegin;
    if ((int)(msBuildDescription.mpCapacity - b) > 1 && b != 0)
        operator delete[](b);
    HandlerNode* sentinel = &mNode;
    for (HandlerNode* n = sentinel->mpNext; n != sentinel; ) {
        HandlerNode* nx = n->mpNext;
        operator delete[](n);
        n = nx;
    }
    if (mpBegin != 0 && mpBegin != mPoolBegin)
        operator delete[](mpBegin);
}

// @ 0x0091e970
ReportWriter_s0091_e650::ReportWriter_s0091_e650()
{
    mpFile = 0;
    mnSectionDepth = 0;
    mPath[0] = 0;
}
