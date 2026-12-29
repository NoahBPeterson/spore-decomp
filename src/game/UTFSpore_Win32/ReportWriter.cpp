// src/game/UTFSpore_Win32/ReportWriter.cpp -- migrated from slice(s) s0091f520, s0091e650 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/ReportWriter.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Debug/ReportWriter.h"
#include <stdarg.h>
#include "EA/Dasm/DisassemblerX86.h"
#include <string.h>

// ---- items of slice s0091e650 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef void* HMODULE;
typedef void* HLOCAL;
typedef void* FILEP;
typedef unsigned long DWORD;
typedef int BOOL;
typedef const char* LPCSTR;
typedef unsigned int UINT;
typedef unsigned long SIZE_T;
struct SYSTEM_INFO {
    unsigned short wProcessorArchitecture; unsigned short wReserved;
    DWORD dwPageSize; void* lpMinimumApplicationAddress; void* lpMaximumApplicationAddress;
    DWORD dwActiveProcessorMask; DWORD dwNumberOfProcessors; DWORD dwProcessorType;
    DWORD dwAllocationGranularity; unsigned short wProcessorLevel; unsigned short wProcessorRevision;
};
struct OSVERSIONINFOA {
    DWORD dwOSVersionInfoSize; DWORD dwMajorVersion; DWORD dwMinorVersion;
    DWORD dwBuildNumber; DWORD dwPlatformId; char szCSDVersion[128];
};
struct OSVERSIONINFOEXA : OSVERSIONINFOA {
    unsigned short wServicePackMajor, wServicePackMinor, wSuiteMask;
    unsigned char wProductType, wReserved;
};
struct MEMORYSTATUSEX {
    DWORD dwLength; DWORD dwMemoryLoad; unsigned __int64 ullTotalPhys; unsigned __int64 ullAvailPhys;
    unsigned __int64 ullTotalPageFile; unsigned __int64 ullAvailPageFile;
    unsigned __int64 ullTotalVirtual; unsigned __int64 ullAvailVirtual; unsigned __int64 ullAvailExtendedVirtual;
};
extern "C" __declspec(dllimport) size_t __cdecl strlen(const char*);
extern "C" __declspec(dllimport) int __cdecl _snprintf(char*, size_t, const char*, ...);
extern "C" __declspec(dllimport) DWORD __stdcall GetComputerNameA(char*, DWORD*);
namespace EA { namespace Dasm { struct DasmData; } }
struct DisassemblerX86 {
    int mData;
    void* Init();                                               // 0x0091b5d0
    void Shutdown();                                            // 0x0091b6b0
    const void* Dasm(const void* start, const void* end, EA::Dasm::DasmData& data, unsigned flags, unsigned __int64 address); // 0x0091b6d0
};
struct ReportWriter {
    virtual void r00();
    virtual void r01(void*, int);
    virtual bool r02(const char*);
    virtual void r03();
    virtual void r04(const char*);
    virtual void r05();
    virtual void r06(const char*);
    virtual void r07(const char*);
    virtual bool r08(const char* s, int v);           // +0x20
    virtual bool r09(const char* fmt, ...);           // +0x24  (variadic)
    virtual bool r10(const char* name, const char* value); // +0x28
    virtual bool r11(const char* name, const char* fmt, ...); // +0x2c (variadic)
    virtual void r12();                               // +0x30
    virtual bool r13(const void* data, int n);        // +0x34
    virtual int  r14();                               // +0x38

    ReportWriter();                                   // e970
    void GetFileNameExtension(char* dst, unsigned n);// e990
    bool Open(const char* path);                      // e9c0
    bool Close();                                     // ea20
    bool BeginSection(const char* name);              // ea50
    void EndSection();                                // ea80
    bool WriteSubstr(const char* data, bool flag);    // ea90
    bool WriteFormattedV(const char* fmt, va_list ap);// ead0
    bool WritePair(const char* a, const char* b);     // eb20
    bool WriteFormatted(const char* name, const char* fmt, ...); // eba0
    bool NewLine();                                   // ebf0
    bool Write(const char* data, unsigned n);         // ec00
    long Tell();                                      // ec60
    void Seek(long off);                              // ec80
    int  GetTimeString(char* buf, unsigned n, void* tm); // eca0
    int  GetDateString(char* buf, unsigned n, void* tm); // ecf0
    int  GetAddressLocation(void* addr, char* buf, unsigned n, int* a, int* b); // ed80
    int  GetAddressLocationString(void* addr, char* buf, unsigned n); // ee80
    bool WriteSystemInfo();                           // ef30
    bool WriteApplicationInfo();                      // f300
    bool WriteDisassembly(void* start, unsigned n, void* eip); // f400

    char mPath[256];      // +0x04
    void* mpFile;         // +0x104
    char mBuffer[1024];   // +0x108
    int mnSectionDepth;   // +0x508
};
extern "C" __declspec(dllimport) char* __cdecl strncpy(char*, const char*, size_t);
extern "C" __declspec(dllimport) FILEP __cdecl fopen(const char*, const char*);
extern "C" __declspec(dllimport) int __cdecl fclose(FILEP);
extern "C" __declspec(dllimport) size_t __cdecl fwrite(const void*, size_t, size_t, FILEP);
extern "C" __declspec(dllimport) int __cdecl fflush(FILEP);
extern "C" __declspec(dllimport) long __cdecl ftell(FILEP);
extern "C" __declspec(dllimport) int __cdecl fseek(FILEP, long, int);
extern "C" __declspec(dllimport) int __cdecl _vsnprintf(char*, size_t, const char*, va_list);
extern "C" __declspec(dllimport) int __cdecl sprintf(char*, const char*, ...);
extern "C" __declspec(dllimport) size_t __cdecl strftime(char*, size_t, const char*, const void*);
extern "C" __declspec(dllimport) __int64 __cdecl _time64(__int64*);
extern "C" __declspec(dllimport) void* __cdecl _localtime64(const __int64*);
extern "C" __declspec(dllimport) BOOL __stdcall GetUserNameA(char*, DWORD*);
extern "C" __declspec(dllimport) BOOL __stdcall GetComputerNameExA(int, char*, DWORD*);
extern "C" __declspec(dllimport) BOOL __stdcall GetVersionExA(OSVERSIONINFOA*);
extern "C" __declspec(dllimport) void __stdcall GetSystemInfo(SYSTEM_INFO*);
extern "C" __declspec(dllimport) BOOL __stdcall IsDebuggerPresent();
extern "C" __declspec(dllimport) BOOL __stdcall GlobalMemoryStatusEx(MEMORYSTATUSEX*);
extern "C" __declspec(dllimport) DWORD __stdcall GetModuleFileNameA(HMODULE, char*, DWORD);
extern "C" __declspec(dllimport) HLOCAL __stdcall LocalAlloc(UINT, SIZE_T);
extern "C" __declspec(dllimport) HLOCAL __stdcall LocalFree(HLOCAL);
extern "C" __declspec(dllimport) DWORD __stdcall GetFileVersionInfoSizeA(LPCSTR, DWORD*);
extern "C" __declspec(dllimport) BOOL __stdcall GetFileVersionInfoA(LPCSTR, DWORD, DWORD, void*);
extern "C" __declspec(dllimport) BOOL __stdcall VerQueryValueA(const void*, LPCSTR, void**, UINT*);
// ---- items of slice s0091e650 end

// ---- items of slice s0091f520 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" unsigned long __cdecl __readfsdword(unsigned long);
#pragma intrinsic(__readfsdword)
extern "C" void __cdecl _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct MODULEINFO {
    void*    lpBaseOfDll;   // +0
    uint32_t SizeOfImage;   // +4
    void*    EntryPoint;    // +8
};
struct MEMORY_BASIC_INFORMATION {
    void*  BaseAddress;      // +0
    void*  AllocationBase;   // +4
    DWORD  AllocationProtect;// +8
    DWORD  RegionSize;       // +0xc
    DWORD  State;            // +0x10
    DWORD  Protect;          // +0x14
    DWORD  Type;             // +0x18
};
struct SYSTEM_INFO2 {                    // SYSTEM_INFO (0x24 bytes)
    uint32_t dwOemId, dwPageSize;
    uint32_t pad[7];
};
static inline unsigned CStrLen(const char* s)
{
    const char* e = s + 1;
    char c;
    do { c = *s; ++s; } while (c != 0);
    return (unsigned)(s - e);
}
typedef int (__stdcall *EnumProcessModules_t)(void*, void**, unsigned, unsigned*);
typedef int (__stdcall *GetModuleFileNameExA_t)(void*, void*, char*, unsigned);
typedef int (__stdcall *GetModuleBaseNameA_t)(void*, void*, char*, unsigned);
typedef int (__stdcall *GetModuleInformation_t)(void*, void*, void*, unsigned);
struct cAddressRepCache {                             // EA::Callstack::AddressRepCache (0x44 bytes)
    uint32_t d[0x11];
    cAddressRepCache();                               // 0x0091b2f0
    ~cAddressRepCache();                              // 0x0091b090
    unsigned GetRep(int kind, uint32_t addr, void* a, void* b, int flag);   // 0x0091b0f0 (ret 0x14)
};
extern "C" __declspec(dllimport) int   __cdecl isprint(int);
extern "C" __declspec(dllimport) void* __stdcall LoadLibraryA(const char*);
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void*, const char*);
extern "C" __declspec(dllimport) void* __stdcall GetCurrentProcess();
extern "C" __declspec(dllimport) int   __stdcall VirtualQuery(const void*, void*, unsigned);
extern DWORD g_pageSize;   // 0x01667b80
extern unsigned int __cdecl GetCallstack(void**, unsigned int, void const**); // 0x0091b3d0
extern "C" cAddressRepCache* __cdecl CS_a1c0();                      // 0x0091a1c0
extern "C" unsigned int __cdecl FUN_0091b580(const void* address, char* moduleName, unsigned int capacity);  // 0x0091b580
// ---- items of slice s0091f520 end

// @ 0x0091e990
void EA::Debug::ReportWriter::GetFileNameExtension(char * dst, unsigned int n)
{
    strncpy(dst, ".txt", n);
    dst[n - 1] = 0;
}

// @ 0x0091e9c0
bool EA::Debug::ReportWriter::OpenReport(char const * path)
{
    if (mpFile == 0) {
        if (path != 0) {
            strncpy(mPath, path, 0x100);
            mPath[0xff] = 0;
        }
        mpFile = (_iobuf*)fopen(mPath, "wb");
        return mpFile != 0;
    }
    return false;
}

// @ 0x0091ea20
bool EA::Debug::ReportWriter::CloseReport()
{
    if (mpFile != 0)
        fclose((FILEP)mpFile);
    return mpFile != 0;
}

// @ 0x0091ea50
bool EA::Debug::ReportWriter::BeginSection(char const * name)
{
    ++mnSectionDepth;
    if (mnSectionDepth == 1)
        return WriteFormatted("[%s]\r\n", name);
    return false;
}

// @ 0x0091ea80
bool EA::Debug::ReportWriter::EndSection(char const * a1)
{
    --mnSectionDepth;
    return WriteBlankLine();
}

// @ 0x0091ea90
bool EA::Debug::ReportWriter::WriteText(char const * data, bool flag)
{
    if (Write(data, -1)) {
        if (flag)
            return Write("\r\n", 2);
        return true;
    }
    return false;
}

// @ 0x0091ead0
bool EA::Debug::ReportWriter::WriteFormatted(char const * fmt, ...)
{
    va_list ap;
    va_start(ap, fmt);
    int n = _vsnprintf(mBuffer, 0x400, fmt, ap);
    if ((unsigned)(n - 1) <= 0x3fe)
        return Write(mBuffer, n);
    return false;
}

// @ 0x0091eb20
bool EA::Debug::ReportWriter::WriteKeyValue(char const * a, char const * b)
{
    if (Write(a, strlen(a)) && Write(": ", 2) && Write(b, strlen(b)))
        return Write("\r\n", 2);
    return false;
}

// @ 0x0091eba0
bool EA::Debug::ReportWriter::WriteKeyValueFormatted(char const * name, char const * fmt, ...)
{
    va_list ap;
    va_start(ap, fmt);
    int n = _vsnprintf(mBuffer, 0x400, fmt, ap);
    va_end(ap);
    unsigned x = (unsigned)(n - 1);
    if (x <= 0x3fe)
        return WriteKeyValue(name, mBuffer);
    return false;
}

// @ 0x0091ebf0
bool EA::Debug::ReportWriter::WriteBlankLine()
{
    return Write("\r\n", 2);
}

// @ 0x0091ec00
bool EA::Debug::ReportWriter::Write(char const * data, unsigned int n)
{
    if (mpFile != 0) {
        if (n > 0xf4240)
            n = (unsigned)strlen(data);
        size_t w = fwrite(data, 1, n, (FILEP)mpFile);
        fflush((FILEP)mpFile);
        return w == n;
    }
    return false;
}

// @ 0x0091ec60
unsigned int EA::Debug::ReportWriter::GetPosition()
{
    if (mpFile != 0)
        return ftell((FILEP)mpFile);
    return 0;
}

// @ 0x0091ec80
void EA::Debug::ReportWriter::SetPosition(unsigned int off)
{
    if (mpFile != 0)
        fseek((FILEP)mpFile, off, 0);
}

// @ 0x0091eca0
unsigned int EA::Debug::ReportWriter::GetTimeString(char * buf, unsigned int n, tm const * tm) const
{
    if (tm == 0) {
        __int64 t = _time64(0);
        tm = (struct tm const *)_localtime64(&t);
    }
    return (int)strftime(buf, n, "%H.%M.%S", tm);
}

// @ 0x0091ecf0
unsigned int EA::Debug::ReportWriter::GetDateString(char * buf, unsigned int n, tm const * tm) const
{
    if (tm == 0) {
        __int64 t = _time64(0);
        tm = (struct tm const *)_localtime64(&t);
    }
    return (int)strftime(buf, n, "%m-%d-%y", tm);
}

// @ 0x0091ed40
int __stdcall GetComputerNameHelper(char* buf, unsigned n)
{
    *buf = 0;
    unsigned sz = n;
    if (!GetComputerNameA(buf, (DWORD*)&sz))
        *buf = 0;
    return (int)strlen(buf);
}

struct PeSectionHeader {            // IMAGE_SECTION_HEADER (0x28 bytes)
    char Name[8];
    unsigned VirtualSize;           // +0x08
    unsigned VirtualAddress;        // +0x0c
    unsigned rest[6];
};
struct PeNtHeaders {                // IMAGE_NT_HEADERS prefix
    unsigned Signature;
    unsigned short Machine, NumberOfSections;
    unsigned TimeDateStamp, PointerToSymbolTable, NumberOfSymbols;
    unsigned short SizeOfOptionalHeader, Characteristics;
};

// @ 0x0091ed80
int ReportWriter::GetAddressLocation(void* addr, char* buf, unsigned n, int* a, int* b) {
    buf[0] = 0;
    MEMORY_BASIC_INFORMATION mbi;
    if (VirtualQuery(addr, &mbi, 0x1c) != 0) {
        char fname[512];
        fname[511] = 0;
        fname[0] = 0;
        char* base = (char*)mbi.AllocationBase;
        if (base != 0) {
            if (GetModuleFileNameA((HMODULE)base, fname, 0x1ff) != 0) {
                PeNtHeaders* nt = (PeNtHeaders*)(base + *(int*)(base + 0x3c));
                PeSectionHeader* sec = (PeSectionHeader*)((char*)nt + 0x18 + nt->SizeOfOptionalHeader);
                unsigned rva = (unsigned)addr - (unsigned)base;
                for (unsigned short i = 0; i < nt->NumberOfSections; ++i, ++sec) {
                    unsigned va = sec->VirtualAddress;
                    if (rva >= va && rva < sec->VirtualSize + va) {
                        strncpy(buf, fname, n);
                        buf[n - 1] = 0;
                        *a = i + 1;
                        *b = rva - va;
                        return (int)strlen(buf);
                    }
                }
            }
        }
    }
    return 0;
}

// @ 0x0091ee80
unsigned int EA::Debug::ReportWriter::GetAddressLocationString(void const * addr, char * buf, unsigned int n)
{
    int a = 0, b = 0;
    char loc[384];
    if (((::ReportWriter*)this)->GetAddressLocation((HMODULE)addr, loc, 0x180, &a, &b) != 0) {
        _snprintf(buf, n, "0x%08x \"%s\":0x%04x:0x%08x", (unsigned)addr, loc, a, b);
        return 1;
    }
    _snprintf(buf, n, "0x%08x <unknown module>", (unsigned)addr);
    return 1;
}

// @ 0x0091ef30
bool EA::Debug::ReportWriter::WriteSystemInfo()
{
    char buf[0x100];
    DWORD sz = 0x100;
    if (GetComputerNameExA(3, buf, &sz) > 0)
        WriteKeyValue("Computer name", buf);
    sz = 0x100;
    if (GetUserNameA(buf, &sz) > 0)
        WriteKeyValue("User name", buf);
    WriteKeyValue("EA_PLATFORM", "Windows on X86");

    OSVERSIONINFOEXA os;
    memset(&os, 0, sizeof(os));
    os.dwOSVersionInfoSize = sizeof(os);
    if (GetVersionExA(&os)) {
        const char* osname;
        if (os.dwMajorVersion >= 6) osname = "Windows Vista";
        else if (os.dwMajorVersion >= 5) {
            if (os.dwMinorVersion == 0) osname = "Windows 2000";
            else if (os.dwMinorVersion == 1) osname = "Windows XP";
            else osname = "Windows Server 2003";
        }
        else osname = "Windows 98 or earlier";
        WriteKeyValue("OS name", osname);
        sprintf(buf, "%u.%u.%u", os.dwMajorVersion, os.dwMinorVersion, os.dwBuildNumber);
        WriteKeyValue("OS version number", buf);
        WriteKeyValue("OS service pack", os.szCSDVersion);
    }
    SYSTEM_INFO si;
    GetSystemInfo(&si);
    const char* dbg = IsDebuggerPresent() ? "yes" : "no";
    WriteKeyValue("Debugger present", dbg);
    sprintf(buf, "%u", si.dwNumberOfProcessors);
    WriteKeyValue("CPU count", buf);
    if (si.wProcessorArchitecture == 0)
        WriteKeyValue("Processor type", "x86");
    else if (si.wProcessorArchitecture == 9)
        WriteKeyValue("Processor type", "x86-64");
    else if (si.wProcessorArchitecture == 10)
        WriteKeyValue("Processor type", "x86 on x86-64");
    sprintf(buf, "%u", si.wProcessorLevel);
    WriteKeyValue("Processor level", buf);
    sprintf(buf, "%u", si.wProcessorRevision);
    WriteKeyValue("Processor revision", buf);

    MEMORYSTATUSEX ms;
    memset(&ms, 0, sizeof(ms));
    ms.dwLength = sizeof(ms);
    if (GlobalMemoryStatusEx(&ms)) {
        sprintf(buf, "%d%%", ms.dwMemoryLoad);
        WriteKeyValue("Memory load", buf);
        sprintf(buf, "%I64d Mb", ms.ullTotalPhys >> 20);
        WriteKeyValue("Total physical memory", buf);
        sprintf(buf, "%I64d Mb", ms.ullAvailPhys >> 20);
        WriteKeyValue("Available physical memory", buf);
        sprintf(buf, "%I64d Mb", ms.ullTotalPageFile >> 20);
        WriteKeyValue("Total page file memory", buf);
        sprintf(buf, "%I64d Mb", ms.ullAvailPageFile >> 20);
        WriteKeyValue("Available page file memory", buf);
        sprintf(buf, "%I64d Mb", ms.ullTotalVirtual >> 20);
        WriteKeyValue("Total virtual memory", buf);
        sprintf(buf, "%I64d Mb", ms.ullAvailVirtual >> 20);
        WriteKeyValue("Free virtual memory", buf);
    }
    return true;
}

struct il2c_gm0_s0091f300 { void m(unsigned int, unsigned int); };
typedef void (il2c_gm0_s0091f300::*il2c_gp0_s0091f300)(unsigned int, unsigned int);
struct il2c_vc1_s0091f300 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(int, int);
};
struct il2c_vc2_s0091f300 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(int, int);
};
extern "C" unsigned char g_013cc0d0[];
extern "C" unsigned char g_013cc0d4[];
extern "C" unsigned char g_013cc0d8[];
extern "C" unsigned char g_01409cd4[];
extern "C" unsigned char g_01409ce0[];
extern "C" unsigned char g_0143d4f4[];
extern "C" unsigned char g_0143d500[];
extern "C" unsigned char g_0143d50c[];
extern "C" unsigned char g_0143d518[];
extern "C" unsigned char g_0143d544[];
extern "C" unsigned char g_0143d550[];
extern "C" int __stdcall FUN_011e1702(unsigned int, unsigned int, unsigned int, unsigned int);
extern "C" int __stdcall FUN_011e1708(unsigned int, unsigned int, unsigned int, unsigned int);
struct C_011e170e_s0091f300 { int FUN_011e170e(unsigned int, unsigned int); };
// @ 0x0091f300
bool EA::Debug::ReportWriter::WriteApplicationInfo()
{
    int v_l260[65];
    int v_l268;
    bool t1061;
    int t1003 = (int)this;
    (((il2c_gm0_s0091f300*)this)->*(*(il2c_gp0_s0091f300*)&(*(int*)((char*)(((int)(*(int*)t1003))) + 40))))((unsigned int)g_0143d544, (unsigned int)g_0143d550);
    ((il2c_vc1_s0091f300*)t1003)->s10((int)g_0143d50c, (int)g_0143d518);
    int t1016 = (int)((int (__stdcall*)(unsigned int, unsigned int, unsigned int))(*(int*)g_013cc0d8))(0, (unsigned int)&v_l260, 260);
    if (t1016 != 0) {
        if ((unsigned int)t1016 < 260) {
            ((il2c_vc2_s0091f300*)t1003)->s10((int)g_0143d500, ((int)&v_l260));
        }
    }
    int t1027 = (int)&v_l260;
    int t1028 = (int)((C_011e170e_s0091f300*)t1027)->FUN_011e170e(t1027, (unsigned int)(((int)((int)&v_l268))));
    if ((unsigned int)t1028 > 0) {
        int t1036 = (int)((int (__stdcall*)(unsigned int, unsigned int))(*(int*)g_013cc0d4))(64, t1028);
        if (t1036 != 0) {
            if ((int)FUN_011e1708((unsigned int)(((int)((int)&v_l260))), 0, t1028, t1036) != 0) {
                int v_l272;
                int v_l264;
                int t1043 = (int)FUN_011e1702((unsigned int)t1036, (unsigned int)g_01409ce0, (unsigned int)(((int)((int)&v_l272))), (unsigned int)(((int)((int)&v_l264))));
                if (t1043 != 0) {
                    int t1046 = v_l272;
                    int t1052 = *(int*)((char*)(((int)(*(int*)t1003))) + 44);
                    ((void (__cdecl*)(int, int, int, int, int, int, int))(t1052))(t1003, (int)g_0143d4f4, (int)g_01409cd4, (int)(((int)(*(unsigned short*)((char*)t1046 + 10)))), (int)(((int)(*(unsigned short*)((char*)t1046 + 8)))), (int)(((int)(*(unsigned short*)((char*)t1046 + 14)))), (int)(((int)(*(unsigned short*)((char*)t1046 + 12)))));
                }
            }
            ((void (__stdcall*)(unsigned int))(*(int*)g_013cc0d0))((unsigned int)(t1036));
        }
    }
    return false;
}

struct DisassemblyLine {
    char mText[17];   // +0x000
    char mBytes[32];   // +0x011
    char mDetail[447];   // +0x031
};
// @ 0x0091f400
bool ReportWriter::WriteDisassembly(void* start, unsigned n, void* eip)
{
    __try {
        DisassemblerX86 disassembler;
        disassembler.Init();
        unsigned int address = (unsigned int)start;
        const unsigned int end = address + n;
        while (address != end) {
            DisassemblyLine line;
            address = reinterpret_cast<unsigned int>(disassembler.Dasm(reinterpret_cast<const void*>(address), reinterpret_cast<const void*>(end),
                (EA::Dasm::DasmData&)line, 3, address));
            if (eip && (unsigned int)eip <= address) {
                eip = 0;
                _snprintf(mBuffer, 0x400, "%s => %s %s\r\n", line.mText, line.mBytes, line.mDetail);
            } else {
                _snprintf(mBuffer, 0x400, "%s    %s %s\r\n", line.mText, line.mBytes, line.mDetail);
            }
            r08(mBuffer, 0);
        }
        disassembler.Shutdown();
    } __except (1) {
        r08("Disassembly write failed due to an exception.\r\n", 0);
    }
    return true;
}

// @ 0x0091f520
bool EA::Debug::ReportWriter::WriteMemoryView(unsigned char const * base, unsigned int len, unsigned char const * mark, char const * label)
{
    __try {
        if (g_pageSize == 0) {
            SYSTEM_INFO2 si;
            GetSystemInfo((SYSTEM_INFO*)&si);
            g_pageSize = si.dwPageSize;
        }
        int lineNo = 0;
        unsigned labelLen;
        if (label) {
            labelLen = CStrLen(label);
        } else {
            labelLen = 0;
        }
        uint8_t* line = (uint8_t*)((unsigned)base & 0xfffffff0);
        bool readable = true;
        int pageLeft = 0;
        while (line < base + len) {
            // "AAAAAAAA |" + 16 x ("<xx") + " | " + 16 ASCII + " |\r\n"
            char buf[0x52];
            sprintf(buf, "%08x |", (unsigned)line);
            for (uint8_t* q = line; q < line + 0x10; ) {
                if (pageLeft == 0) {
                    MEMORY_BASIC_INFORMATION mbi;
                    if (VirtualQuery(q, &mbi, 0x1c) == 0)
                        readable = false;
                    else if (mbi.State == 0x1000 && (mbi.Protect & 0x66) != 0)
                        readable = true;
                    else
                        readable = false;
                    pageLeft = g_pageSize - ((unsigned)q % g_pageSize);
                }
                if (q < base || q >= base + len) {
                    int off = (int)(q - line);
                    sprintf(buf + 10 + off * 3, "    ");
                    buf[61 + off] = ' ';
                    --pageLeft;
                    ++q;
                } else {
                    char arrow;
                    if (q == mark)
                        arrow = '<';
                    else
                        arrow = ((q != mark + 1) - 1 & 0x1e) + 0x20;
                    int off = (int)(q - line);
                    if (readable) {
                        sprintf(buf + 10 + off * 3, "%c%02x", (int)arrow, (unsigned)*q);
                        if (isprint(*q))
                            buf[61 + off] = *q;
                        else
                            buf[61 + off] = '.';
                    } else {
                        sprintf(buf + 10 + off * 3, "%c??", (int)arrow);
                        buf[61 + off] = '?';
                    }
                    --pageLeft;
                    ++q;
                }
            }
            memcpy(buf + 58, " | ", 3);
            memcpy(buf + 77, " |\r\n", 5);
            if (label) {
                if (lineNo == 0) {
                    WriteText(label, 0);
                } else {
                    for (unsigned i = 0; i < labelLen; i++)
                        Write(" ", 1);
                }
            }
            WriteText(buf, 0);
            line += 0x10;
            ++lineNo;
        }
    } __except (1) {
        WriteText("Memory view write failed due to an exception.\r\n", 0);
    }
    return true;
}

// @ 0x0091f7c0
bool EA::Debug::ReportWriter::WriteModuleList()
{
    void* h = LoadLibraryA("psapi.dll");
    if (!h) {
        WriteText("PSAPI is not available. Cannot dump module list.\r\n", 0);
        return false;
    }
    EnumProcessModules_t      epm = (EnumProcessModules_t)GetProcAddress(h, "EnumProcessModules");
    GetModuleFileNameExA_t    gmf = (GetModuleFileNameExA_t)GetProcAddress(h, "GetModuleFileNameExA");
    GetModuleBaseNameA_t      gmb = (GetModuleBaseNameA_t)GetProcAddress(h, "GetModuleBaseNameA");
    GetModuleInformation_t    gmi = (GetModuleInformation_t)GetProcAddress(h, "GetModuleInformation");
    void* proc = GetCurrentProcess();
    MODULEINFO mi;
    unsigned needed;
    char q1[0x105];   // 0x108 in size; declared smaller so it lands below q2 as in the original
    char q2[0x108];
    char out[0x28c];
    void* mods[256];
    if (epm(proc, mods, sizeof(mods), &needed)) {
        unsigned count = needed >> 2;
        if (count > 0x100) {
            WriteText("Module count exceeds our enumeration limit of 256. Only 256 will be displayed.\r\n", 0);
            count = 0x100;
        }
        for (unsigned i = 0; i < count; ++i) {
            if (!gmi(proc, mods[i], &mi, sizeof(mi))) {
                mi.EntryPoint = 0;
                mi.lpBaseOfDll = 0;
                mi.SizeOfImage = 0;
            }
            q1[0] = '"';
            if (!gmb(proc, mods[i], q1 + 1, 0x104))
                strcpy(q1 + 1, "<unknown>");
            q1[strlen(q1) + 1] = 0;
            q1[strlen(q1)] = '"';
            q2[0] = '"';  // retail quotes q1 again below: the length is q2's, the buffer q1
            if (!gmf(proc, mods[i], q2 + 1, 0x104))
                strcpy(q2 + 1, "<unknown>");
            q1[strlen(q2) + 1] = 0;
            q1[strlen(q2)] = '"';
            sprintf(out, "base 0x%08x size 0x%08x entry 0x%08x %-48s %s",
                    (unsigned)mi.lpBaseOfDll, mi.SizeOfImage, (unsigned)mi.EntryPoint, q1, q2);
            WriteText(out, 1);
        }
        return true;
    }
    WriteText("Failed to enumerate modules.\r\n", 0);
    return true;
}

// @ 0x0091fa10
bool EA::Debug::ReportWriter::WriteRegisterValues(void const * ctx)
{
    char buf[96];
    sprintf(buf, "%08x", *(unsigned*)((char*)ctx + 0xb8)); WriteKeyValue("eip", buf);
    sprintf(buf, "%08x", *(unsigned*)((char*)ctx + 0xb0)); WriteKeyValue("eax", buf);
    sprintf(buf, "%08x", *(unsigned*)((char*)ctx + 0xa4)); WriteKeyValue("ebx", buf);
    sprintf(buf, "%08x", *(unsigned*)((char*)ctx + 0xac)); WriteKeyValue("ecx", buf);
    sprintf(buf, "%08x", *(unsigned*)((char*)ctx + 0xa8)); WriteKeyValue("edx", buf);
    sprintf(buf, "%08x", *(unsigned*)((char*)ctx + 0xa0)); WriteKeyValue("esi", buf);
    sprintf(buf, "%08x", *(unsigned*)((char*)ctx + 0x9c)); WriteKeyValue("edi", buf);
    sprintf(buf, "%08x", *(unsigned*)((char*)ctx + 0xb4)); WriteKeyValue("ebp", buf);
    sprintf(buf, "%08x", *(unsigned*)((char*)ctx + 0xc0)); WriteKeyValue("efl", buf);
    sprintf(buf, "%08x", *(unsigned*)((char*)ctx + 0xc4)); WriteKeyValue("esp", buf);
    return true;
}

// @ 0x0091fbd0
bool EA::Debug::ReportWriter::WriteRegisterMemoryView(void const * ctx)
{
    unsigned u;
    u = *(unsigned*)((char*)ctx + 0xb0);
    if (u >= 0x10) WriteMemoryView((uint8_t*)u, 0x20, (uint8_t*)u, "eax ");
    u = *(unsigned*)((char*)ctx + 0xa4);
    if (u >= 0x10) WriteMemoryView((uint8_t*)u, 0x20, (uint8_t*)u, "ebx ");
    u = *(unsigned*)((char*)ctx + 0xac);
    if (u >= 0x10) WriteMemoryView((uint8_t*)u, 0x20, (uint8_t*)u, "ecx ");
    u = *(unsigned*)((char*)ctx + 0xa8);
    if (u >= 0x10) WriteMemoryView((uint8_t*)u, 0x20, (uint8_t*)u, "edx ");
    u = *(unsigned*)((char*)ctx + 0xa0);
    if (u >= 0x10) WriteMemoryView((uint8_t*)u, 0x20, (uint8_t*)u, "esi ");
    u = *(unsigned*)((char*)ctx + 0x9c);
    if (u >= 0x10) WriteMemoryView((uint8_t*)u, 0x20, (uint8_t*)u, "edi ");
    u = *(unsigned*)((char*)ctx + 0xb4);
    if (u >= 0x10) WriteMemoryView((uint8_t*)u, 0x20, (uint8_t*)u, "ebp ");
    return true;
}

// @ 0x0091fca0
bool EA::Debug::ReportWriter::WriteCallStack(void const * ctx)
{
    uint32_t frame[3];
    uint32_t a[4];
    uint32_t b[4];
    uint32_t repcStorage[0x11];                        // constructed only when a stack was read
    uint32_t addrs[0x80];
    char line[0x200];
    frame[0] = *(uint32_t*)((char*)ctx + 0xb8);
    frame[1] = *(uint32_t*)((char*)ctx + 0xc4);
    frame[2] = *(uint32_t*)((char*)ctx + 0xb4);
    unsigned n = GetCallstack((void**)addrs, 0x80, (void const**)frame);
    if (n != 0) {
        cAddressRepCache* cache = CS_a1c0();
        cAddressRepCache& repc = (cAddressRepCache&)repcStorage;
        repc.cAddressRepCache::cAddressRepCache();
        if (cache == 0)
            cache = &repc;
        for (unsigned i = 0; i < n; i++) {
            unsigned flags = cache->GetRep(0xf, addrs[i], a, b, 1);
            BeginSection("Callstack entry");
            FUN_0091b580(reinterpret_cast<const void*>(addrs[i]), line, 0x200);
            WriteText(line, 1);
            if (flags & 8) WriteText((const char*)a[3], 1);
            if (flags & 1) WriteFormatted("%s: %d\r\n", a[0], b[0]);
            if (flags & 2) WriteFormatted("%s + %d\r\n", a[1], b[1]);
            if (flags & 4) WriteText((const char*)a[2], 1);
            EndSection("Callstack entry");
        }
        repc.~cAddressRepCache();
        return true;
    }
    WriteText("Callstack not available\r\n", 0);
    return true;
}

// @ 0x0091fe40
EA::Debug::ReportWriter::~ReportWriter()
{
    if (mpFile != 0)
        fclose((FILEP)mpFile);
}

// @ 0x0091fe60
namespace {
    // Address range of the current thread's stack, read from the thread information block.
    struct StackRange {
        const uint8_t* mLimit;   // lowest address
        const uint8_t* mBase;    // one past the highest address
    };
    inline const uint8_t* AddrToPtr(unsigned addr)
    {
        return reinterpret_cast<const uint8_t*>(addr);
    }
    inline unsigned PtrToAddr(const uint8_t* p)
    {
        return reinterpret_cast<unsigned>(p);
    }
    inline const uint8_t* LoadVolatilePtr(const uint8_t* const volatile& p)
    {
        return p;
    }
    // volatile + barriers: retail keeps the default stores and pins prologue/store order
    inline void ReadStackRange(volatile StackRange* pRange)
    {
        _ReadWriteBarrier();
        pRange->mLimit = 0;
        pRange->mBase = AddrToPtr(0xffffffff);
        const uint8_t* base = AddrToPtr(__readfsdword(4));
        pRange->mBase = base;
        const uint8_t* limit = AddrToPtr(__readfsdword(8));
        if (base) { pRange->mLimit = limit; } else { pRange->mLimit = limit; }
        _ReadWriteBarrier();
    }
    template <class T> inline const T& Max(const T& a, const T& b) { return (a < b) ? b : a; }
    template <class T> inline const T& Min(const T& a, const T& b) { return (b < a) ? b : a; }
}

bool EA::Debug::ReportWriter::WriteStackMemoryView(unsigned char const * lo, unsigned int len)
{
    StackRange stack;
    ReadStackRange(&stack);
    const uint8_t* sp = LoadVolatilePtr(lo);
    lo = sp - len;
    unsigned start = PtrToAddr(Max(stack.mLimit, lo)) & 0xfffffff0;
    lo = sp + len;
    unsigned end = (PtrToAddr(Min(stack.mBase, lo)) + 0xf) & 0xfffffff0;
    if (start) { _ReadWriteBarrier(); } else { _ReadWriteBarrier(); }
    if (sp >= stack.mLimit && sp < stack.mBase && start < end) {
        WriteMemoryView(AddrToPtr(start), (end - start), sp, 0);
        return true;
    }
    WriteText("Stack pointer appears to point to invalid memory.\r\n", 0);
    return true;
}

// Globals this file owns
DWORD g_pageSize;   // 0x01667b80

// @ 0x0091ff10 is the compiler-written scalar deleting destructor (??_G) of ReportWriter.
