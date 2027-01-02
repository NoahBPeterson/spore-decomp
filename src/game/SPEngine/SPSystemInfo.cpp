// src/game/SPEngine/SPSystemInfo.cpp -- migrated from slice(s) s006b8680 by tools/migrate/rewrite.py
// Object file: SPEngine/SPSystemInfo.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/Hash/HashString.h"

// unnamed retail callees and globals (address in the comment)
extern "C" __declspec(dllimport) int __stdcall GetVersionExA(void*);
extern "C" __declspec(dllimport) void __stdcall GetSystemInfo(void*);
extern "C" __declspec(dllimport) int __stdcall GlobalMemoryStatusEx(void*);
extern "C" __declspec(dllimport) int __cdecl sprintf(char*, const char*, ...);
extern "C" unsigned int __cdecl strlen(const char*);
extern "C" void* __cdecl memset(void*, int, unsigned int);
extern "C" bool __cdecl FUN_006b82a0(char, uint32_t*);
uint8_t gSystemInfoCached;
extern uint8_t DAT_01605d34;
extern "C" __declspec(dllimport) void* __stdcall LocalFree(void*);
#include <intrin.h>
#include "cpuid_helpers.h"
struct EStr;
namespace EA { namespace Thread { void ThreadSleep(unsigned int const &); }}

// ---- items of slice s006b8680 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int DWORD;
typedef void* HMODULE;
typedef void* FARPROC;
extern "C" __declspec(dllimport) int __stdcall GetComputerNameExA(int, char*, DWORD*);
extern "C" __declspec(dllimport) int __stdcall GetUserNameW(wchar_t*, DWORD*);
extern "C" __declspec(dllimport) HMODULE __stdcall LoadLibraryA(const char*);
extern "C" __declspec(dllimport) FARPROC __stdcall GetProcAddress(HMODULE, const char*);
extern "C" __declspec(dllimport) int __stdcall FreeLibrary(HMODULE);
extern "C" __declspec(dllimport) int __stdcall GetVersionExA(void*);
extern "C" __declspec(dllimport) void __stdcall GetSystemInfo(void*);
extern "C" __declspec(dllimport) int __stdcall GlobalMemoryStatusEx(void*);
extern "C" __declspec(dllimport) int __cdecl sprintf(char*, const char*, ...);
extern "C" unsigned int __cdecl strlen(const char*);
extern "C" void* __cdecl memset(void*, int, unsigned int);
extern "C" bool __cdecl FUN_006b82a0(char, uint32_t*);
struct SystemInfoData;
void __cdecl GetSystemInfo(SystemInfoData*);
extern uint8_t gSystemInfoCached;
extern uint8_t DAT_01605d34;
extern wchar_t gEmptyString16[];
struct BasicString { BasicString* assign(const char* first, const char* last); BasicString* append(const char* first, const char* last); };
struct BasicString8;
BasicString8* __cdecl StrSprintf(BasicString8* self, const char* fmt, ...);   // 0x00472fe0
struct EStr {
    const char* mpBegin;
    const char* mpEnd;
    const char* mpCapacity;
    void*       mpAllocator;
    EStr() : mpBegin(((char*)gEmptyString16)), mpEnd(((char*)gEmptyString16)), mpCapacity(((char*)gEmptyString16) + 1) {}
    EStr *assign(char const *b, char const *e) { return (EStr*)((BasicString*)this)->assign(b, e); }   // 0x454cb0
    EStr& assign(const char*);                        // 0x6a4380
    __forceinline EStr& append(const char* b, const char* e) {   // 0x455d60
        return *(EStr*)((BasicString*)this)->append(b, e);
    }
    EStr& append_sprintf(const char*, ...);           // 0x5f9450 (cdecl, this pushed)
    EStr& operator=(const EStr& x) { if (&x != this) assign(x.mpBegin, x.mpEnd); return *this; }
};
struct SystemInfoData {
    EStr    mComputerName;            // +0x00
    EStr    mUserName;                // +0x10
    EStr    mPlatform;                // +0x20
    EStr    mOSName;                  // +0x30
    EStr    mOSVersion;               // +0x40
    EStr    mArchitecture;            // +0x50
    EStr    mCPUVendor;               // +0x60
    EStr    mFileVersion;             // +0x70
    EStr    mModulePath;              // +0x80
    float   m90;
    int32_t m94;
    uint8_t m98, m99, m9a, m9b, m9c;
    uint8_t mPad[3];
    float   m0a0, m0a4, m0a8, m0ac;
    SystemInfoData();
    ~SystemInfoData();
    SystemInfoData& operator=(const SystemInfoData&);
};
struct OSVI {
    DWORD dwOSVersionInfoSize, dwMajorVersion, dwMinorVersion, dwBuildNumber, dwPlatformId;
    char  szCSDVersion[128];
    uint16_t wServicePackMajor, wServicePackMinor, wSuiteMask;
    uint8_t  wProductType, wReserved;
};
struct SYSINFO {
    uint16_t wProcessorArchitecture, wReserved;
    DWORD dwPageSize;
    void *lpMinimumApplicationAddress, *lpMaximumApplicationAddress;
    DWORD dwActiveProcessorMask, dwNumberOfProcessors, dwProcessorType, dwAllocationGranularity;
    uint16_t wProcessorLevel, wProcessorRevision;
};
struct MEMSTATEX {
    DWORD dwLength, dwMemoryLoad;
    uint64_t ullTotalPhys, ullAvailPhys, ullTotalPageFile, ullAvailPageFile, ullTotalVirtual, ullAvailVirtual, ullAvailExtendedVirtual;
};
extern "C" __declspec(dllimport) DWORD __stdcall GetModuleFileNameA(HMODULE, char*, DWORD);
extern "C" __declspec(dllimport) void* __stdcall LocalAlloc(DWORD, DWORD);
extern "C" __declspec(dllimport) void* __stdcall LocalFree(void*);
extern "C" DWORD __stdcall GetFileVersionInfoSizeA(const char*, DWORD*);                 // 0x11e170e
extern "C" int __stdcall GetFileVersionInfoA(const char*, DWORD, DWORD, void*);        // 0x11e1708
extern "C" int __stdcall VerQueryValueA(const void*, const char*, void**, DWORD*);     // 0x11e1702
uint8_t* __cdecl StrIStr(uint8_t* hay, uint8_t* needle);                         // 0x92cc00
float __cdecl GetWindowsCPUSpeed(void);                                           // 0x6b7b90
bool  __cdecl FUN_006b80e0(void);
bool  __cdecl FUN_006b8080(void);
bool  __cdecl FUN_006b8180(void);
extern SystemInfoData g_SystemInfoCache;   // 0x1605c98
template<int N> inline void SetLit(EStr& s, const char (&lit)[N]) { s.assign(lit, lit + (N - 1)); }
inline void SetStr(EStr& s, const char* b) { s.assign(b, b + strlen(b)); }
// ---- items of slice s006b8680 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" __declspec(dllimport) int __stdcall GetComputerNameExA(int, char*, DWORD*);
extern "C" __declspec(dllimport) int __stdcall GetUserNameW(wchar_t*, DWORD*);
extern "C" __declspec(dllimport) HMODULE __stdcall LoadLibraryA(const char*);
extern "C" __declspec(dllimport) FARPROC __stdcall GetProcAddress(HMODULE, const char*);
extern "C" __declspec(dllimport) int __stdcall FreeLibrary(HMODULE);
void __cdecl GetSystemInfo(SystemInfoData*);
extern "C" __declspec(dllimport) DWORD __stdcall GetModuleFileNameA(HMODULE, char*, DWORD);
extern "C" __declspec(dllimport) void* __stdcall LocalAlloc(DWORD, DWORD);
extern SystemInfoData g_SystemInfoCache;   // 0x1605c98

// ---- declarations for the system-detection helpers below ----
typedef unsigned short WORD;
typedef void* HANDLE;
extern "C" __declspec(dllimport) HMODULE __stdcall GetModuleHandleA(const char*);
extern "C" __declspec(dllimport) HANDLE  __stdcall GetCurrentThread(void);
extern "C" __declspec(dllimport) HANDLE  __stdcall GetCurrentProcess(void);
extern "C" __declspec(dllimport) int     __stdcall GetThreadPriority(HANDLE);
extern "C" __declspec(dllimport) DWORD   __stdcall GetPriorityClass(HANDLE);
extern "C" __declspec(dllimport) int     __stdcall SetPriorityClass(HANDLE, DWORD);
extern "C" __declspec(dllimport) int     __stdcall SetThreadPriority(HANDLE, int);
extern "C" __declspec(dllimport) int     __stdcall QueryPerformanceFrequency(int64_t*);
extern "C" __declspec(dllimport) int     __stdcall QueryPerformanceCounter(int64_t*);
extern "C" __declspec(dllimport) int     __stdcall GetProcessAffinityMask(HANDLE, uint32_t*, uint32_t*);
extern "C" __declspec(dllimport) uint32_t __stdcall SetThreadAffinityMask(HANDLE, uint32_t);
extern "C" __declspec(dllimport) DWORD   __stdcall GetDriveTypeA(const char*);
extern "C" __declspec(dllimport) int     __stdcall GetVolumeInformationA(const char*, char*, DWORD, DWORD*, DWORD*, DWORD*, char*, DWORD);
extern "C" __declspec(dllimport) HANDLE  __stdcall CreateFileA(const char*, DWORD, DWORD, void*, DWORD, DWORD, HANDLE);
extern "C" __declspec(dllimport) int     __stdcall DeviceIoControl(HANDLE, DWORD, void*, DWORD, void*, DWORD, DWORD*, void*);
extern "C" __declspec(dllimport) int     __stdcall CloseHandle(HANDLE);
extern "C" int __cdecl strcmp(const char*, const char*);
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
extern "C" void __cpuid(int regs[4], int functionId);
#pragma intrinsic(__cpuid)
extern "C" void __cpuidex(int regs[4], int functionId, int subId);
#pragma intrinsic(__cpuidex)
extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)
bool  __cdecl FUN_006b7d50(unsigned int*, unsigned int*, unsigned int*);

// ---- declarations for the functions moved from slice s006b7880 ----
extern int __cdecl FUN_011e1726(void);                    // 0x011e1726
extern int __cdecl FUN_011e17ca(void*, void*);            // 0x011e17ca
extern int __cdecl FUN_011e17c4(void*, void*);            // 0x011e17c4
extern int __cdecl FUN_011e1fa0(void);                    // 0x011e1fa0
extern uint8_t  DAT_01530ffc;
extern uint32_t DAT_01530ff8;
extern uint8_t  DAT_01605ab0;
extern uint32_t DAT_01605aa8;
struct SysInfo {
    uint8_t m_b0;
    uint8_t m_pad[3];
    uint32_t m_dw4;
    void Init();
};
extern SysInfo g_sysInfo;

// @ 0x006b7b90
float __cdecl GetWindowsCPUSpeed(void)
{
    HANDLE hThread = GetCurrentThread();
    HANDLE hProcess = GetCurrentProcess();
    int nPriority = GetThreadPriority(hThread);
    DWORD dwPriorityClass = GetPriorityClass(hProcess);
    SetPriorityClass(hProcess, 0x100);
    SetThreadPriority(hThread, 0xf);
    EA::Thread::ThreadSleep(100);
    int64_t freq, start;
    QueryPerformanceFrequency(&freq);
    QueryPerformanceCounter(&start);
    start += freq / 4;
    int64_t cycles = __rdtsc();
    // freq's slot doubles as the current counter value while waiting
    do { QueryPerformanceCounter(&freq); } while (start > freq);
    // The volatile store and the barrier keep the cycle counts on the stack, as retail has them,
    // instead of in registers.
    int64_t elapsed;
    *(volatile int64_t*)&elapsed = __rdtsc() - cycles;
    _ReadWriteBarrier();
    SetThreadPriority(hThread, nPriority);
    SetPriorityClass(hProcess, dwPriorityClass);
    unsigned int speed = (unsigned int)(elapsed / 250000);
    if (speed > 1000) speed = ((speed + 50) / 100) * 100;
    unsigned int rem = speed % 100;
    if (speed < 200) {
        if (rem > 0x5f) speed += 100 - rem;
        if (rem - 0x3e <= 8) speed += 0x42 - rem;
        if (rem - 0x2e <= 8) speed += 0x32 - rem;
        if (rem - 0x1d <= 8) speed += 0x21 - rem;
    } else if (rem > 0x54) {
        speed += 100 - rem;
    } else if (rem > 0x3a) {
        speed += 0x42 - rem;
    } else if (rem > 0x2a) {
        speed += 0x32 - rem;
    } else if (rem > 0x10) {
        speed += 0x21 - rem;
    } else if (rem < 0x10) {
        speed -= rem;
    }
    return (float)speed;
}

static __forceinline unsigned int LogicalPerPackage() { return (CpuidLeaf1Ebx() & 0x00ff0000) >> 16; }
static __forceinline unsigned int CoresPerPackage() { return ((CpuidLeaf4Eax() & 0xfc000000) >> 26) + 1; }
static __forceinline uint8_t InitialApicId() { return (uint8_t)((CpuidLeaf1Ebx() & 0xff000000) >> 24); }

// The part of an APIC id that tells up to maxValues items apart, shift bits up.
static __forceinline uint8_t SubId(uint8_t apicId, uint8_t maxValues, uint8_t shift)
{
    unsigned int width = BitWidthOfCount(maxValues);
    uint8_t mask = ((uint8_t)(0xff << shift)) ^ ((uint8_t)(0xff << (shift + width)));
    return apicId & mask;
}

// Walks every logical processor of the affinity mask, splits its initial APIC id into thread, core and package, and
// counts the logical processors, the different cores and the different packages. True when hyper-threading is on.
// @ 0x006b7d50
bool __cdecl FUN_006b7d50(unsigned int* pCount, unsigned int* pCorePairs, unsigned int* pCoreIds)
{
    uint32_t available = 0;
    uint8_t threadIds[256], coreIds[256], packageIds[256];
    uint32_t processMask, systemMask;
    uint8_t apicId;
    uint32_t processor = 0;

    *pCorePairs = 1;
    *pCoreIds = 1;
    GetProcessAffinityMask(GetCurrentProcess(), &processMask, &systemMask);
    if (processMask == systemMask)
    {
        int threadsPerCore = LogicalPerPackage() / CoresPerPackage();
        uint32_t bit = 1;
        while (bit && bit <= systemMask)
        {
            if (SetThreadAffinityMask(GetCurrentThread(), bit))
            {
                EA::Thread::ThreadSleep(0u);
                apicId = InitialApicId();
                threadIds[processor] = SubId(apicId, (uint8_t)threadsPerCore, 0);
                coreIds[processor] = SubId(apicId, (uint8_t)CoresPerPackage(), (uint8_t)BitWidthOfCount(threadsPerCore));
                packageIds[processor] = apicId & (uint8_t)(0xff << BitWidthOfCount(LogicalPerPackage()));
                ++available;
            }
            ++processor;
            bit = 1 << processor;
        }
        SetThreadAffinityMask(GetCurrentThread(), processMask);
        EA::Thread::ThreadSleep(0u);

        uint32_t masks[256];   // the processors of each id
        uint8_t ids[256];
        uint32_t processorBit;
        *pCount = available;

        // the different cores
        ids[0] = packageIds[0] | coreIds[0];
        processorBit = 1;
        masks[0] = processorBit;
        for (uint32_t n = 1; n < available; n++)
        {
            processorBit <<= 1;
            uint32_t i;
            for (i = 0; i < *pCorePairs; i++)
                if ((packageIds[n] | coreIds[n]) == ids[i])
                {
                    masks[i] |= processorBit;
                    break;
                }
            if (i == *pCorePairs)
            {
                ids[i] = packageIds[n] | coreIds[n];
                masks[i] = processorBit;
                (*pCorePairs)++;
            }
        }

        // the different packages
        ids[0] = packageIds[0];
        processorBit = 1;
        masks[0] = 1;
        for (uint32_t n = 1; n < available; n++)
        {
            processorBit <<= 1;
            uint32_t i;
            for (i = 0; i < *pCoreIds; i++)
                if (packageIds[n] == ids[i])
                {
                    masks[i] |= processorBit;
                    break;
                }
            if (i == *pCoreIds)
            {
                ids[i] = packageIds[n];
                masks[i] = processorBit;
                (*pCoreIds)++;
            }
        }

        if (threadsPerCore > 1 && available > *pCorePairs)
            return true;
    }
    return false;
}

// @ 0x006b8080
bool __cdecl FUN_006b8080(void)
{
    int regs[4];
    __cpuid(regs, 1);
    int v = regs[0];
    if ((v & 0xf00) != 0xf00) return false;
    if (((v >> 4) & 0xf) > 6) return false;
    return true;
}

// @ 0x006b80e0
bool __cdecl FUN_006b80e0(void)
{
    int regs[4];
    __cpuid(regs, 1);
    unsigned int ebx = (unsigned int)regs[1];
    unsigned int edx = (unsigned int)regs[3];
    bool ht = ((edx >> 28) & 1) != 0;
    unsigned int logical = ht ? ((ebx >> 16) & 0xff) : 1;
    unsigned int cores = 1;
    if (ht) {
        unsigned int cacheReg = 0;
        int basic[4];
        __cpuid(basic, 0);
        if (basic[0] >= 4) {
            int leaf4[4];
            __cpuidex(leaf4, 4, 0);
            cacheReg = (unsigned int)leaf4[0];
        }
        cores = (cacheReg >> 26) + 1;
    }
    if (logical / cores > 1) {
        unsigned int a, bb, cc;
        return FUN_006b7d50(&a, &bb, &cc) == 1;
    }
    return false;
}

// @ 0x006b8180
typedef const char* (__stdcall *TGGetOSFn)(void);
bool __cdecl FUN_006b8180(void)
{
    HMODULE h = GetModuleHandleA("ntdll");
    if (h) {
        TGGetOSFn f = (TGGetOSFn)GetProcAddress(h, "TGGetOS");
        if (f) {
            const char* os = f();
            if (os) {
                if (strcmp(os, "MacOSX") == 0) return true;
            }
        }
    }
    return false;
}

// @ 0x006b81e0
void SysInfo::Init(void)
{
    if (m_b0) return;
    if (FUN_011e1726() != 0) return;
    unsigned int a = 0;
    unsigned int b = 0;
    uint8_t bufA[256];
    uint8_t bufB[256];
    m_dw4 = 1;
    if (FUN_011e17ca(bufA, &a) != 0) { m_b0 = 1; return; }
    if (FUN_011e17c4(bufB, &b) != 0) { m_b0 = 1; return; }
    if (a < b) m_dw4 = b;
    m_b0 = 1;
}

// @ 0x006b8250
uint32_t __cdecl IsConfigFlagDisabled(void)
{
    g_sysInfo.Init();
    DAT_01605ab0 = 1;
    DAT_01605aa8 = (uint32_t)FUN_011e1fa0();
    if (DAT_01605aa8 < 1) DAT_01605aa8 = 1;
    if (DAT_01530ffc && DAT_01605ab0) return 1;
    return 0;
}

// @ 0x006b82a0
struct DiskExtent_s006b82a0 {                    // DISK_EXTENT, 0x18 bytes
    uint8_t  mDiskNumber[4];
    uint32_t mPad;
    uint8_t  mStartingOffset[8];
    uint8_t  mExtentLength[8];
};
struct VolumeDiskExtents_s006b82a0 {             // VOLUME_DISK_EXTENTS
    uint32_t    mNumberOfDiskExtents;
    uint32_t    mPad;
    DiskExtent_s006b82a0  mExtents[1];
};
bool __cdecl FUN_006b82a0(char driveLetter, uint32_t* pHash)
{
    char root[4] = "X:\\";
    bool ok = false;
    root[0] = driveLetter;
    if (GetDriveTypeA(root) == 3) {              // DRIVE_FIXED
        char path[0x104];
        sprintf(path, "%c:\\", (int)driveLetter);

        char volumeName[0x105];
        char fsName[0x105];
        union { uint32_t serial; uint8_t serialBytes[4]; } serialVal;
        uint32_t maxComponent;
        uint32_t fsFlags;
        if (!GetVolumeInformationA(path, volumeName, 0x104, &serialVal.serial, &maxComponent,
                                   &fsFlags, fsName, 0x104))
            return false;

        *pHash = EA::Hash::FNV1(serialVal.serialBytes, 4, *pHash);

        sprintf(path, "\\\\.\\%c:", (int)driveLetter);
        HANDLE h = CreateFileA(path, 0, 3, 0, 3, 0, 0);
        if (h == (HANDLE)-1)
            return false;

        uint8_t extentsBuffer[0x400];
        VolumeDiskExtents_s006b82a0* extents = (VolumeDiskExtents_s006b82a0*)extentsBuffer;
        uint32_t bytesReturned;
        if (DeviceIoControl(h, 0x560000u, 0, 0, extents, sizeof(extentsBuffer), &bytesReturned, 0)) {
            for (uint32_t i = 0; i < extents->mNumberOfDiskExtents; i++) {
                *pHash = EA::Hash::FNV1(extents->mExtents[i].mDiskNumber, 4, *pHash);
                *pHash = EA::Hash::FNV1(extents->mExtents[i].mStartingOffset, 8, *pHash);
                *pHash = EA::Hash::FNV1(extents->mExtents[i].mExtentLength, 8, *pHash);
            }
            ok = true;
        }
        CloseHandle(h);
    }
    return ok;
}

static inline const uint32_t& MaxR(const uint32_t& a, const uint32_t& b) { return a < b ? b : a; }

// @ 0x006b8410
uint32_t __cdecl GetConfigSystemMetric(void)
{
    g_sysInfo.Init();
    DAT_01605ab0 = 1;
    DAT_01605aa8 = (uint32_t)FUN_011e1fa0();
    if (DAT_01605aa8 < 1) DAT_01605aa8 = 1;
    uint32_t a = DAT_01605aa8;
    uint32_t b = DAT_01530ff8;
    return MaxR(b, a);
}

// @ 0x006b8460
SystemInfoData::SystemInfoData(void) : m90(1000.0f), m94(1),
                   m98(0), m99(0), m9a(0), m9b(0), m9c(0),
                   m0a0(1000.0f), m0a4(1000.0f), m0a8(1000.0f), m0ac(1000.0f)
{
}

// @ 0x006b8520
SystemInfoData& SystemInfoData::operator=(const SystemInfoData& x)
{
    mComputerName = x.mComputerName;
    mUserName = x.mUserName;
    mPlatform = x.mPlatform;
    mOSName = x.mOSName;
    mOSVersion = x.mOSVersion;
    mArchitecture = x.mArchitecture;
    mCPUVendor = x.mCPUVendor;
    mFileVersion = x.mFileVersion;
    mModulePath = x.mModulePath;
    m90 = x.m90;
    m94 = x.m94;
    m98 = x.m98;
    m99 = x.m99;
    m9a = x.m9a;
    m9b = x.m9b;
    m9c = x.m9c;
    m0a0 = x.m0a0;
    m0a4 = x.m0a4;
    m0a8 = x.m0a8;
    m0ac = x.m0ac;
    return *this;
}

// The processor vendor's name ("GenuineIntel", "AuthenticAMD"): cpuid leaf 0 returns its 12 characters in ebx, edx and ecx.
static __forceinline void GetCpuVendorName(char* vendor)
{
    char name[16];
    memset(name, 0, sizeof(name));
    CPUID_LEAF0_VENDOR(name);
    memcpy(vendor, name, 13);
}

// @ 0x006b8680
void __cdecl GetSystemInfo(SystemInfoData* out)
{
    if (gSystemInfoCached) {
        *out = g_SystemInfoCache;
        return;
    }
    out->m0a0 = 0.0f; out->m0a4 = 0.0f; out->m0a8 = 0.0f; out->m0ac = 0.0f;

    char  host[256];
    wchar_t user[256];
    DWORD len = 0x100;
    if (GetComputerNameExA(3, host, &len) > 0)
        SetStr(out->mComputerName, host);
    len = 0x100;
    if (GetUserNameW(user, &len) > 0)
        StrSprintf((BasicString8*)&out->mUserName, "%ls", user);
    SetLit(out->mPlatform, "Windows on X86");

    OSVI osvi;
    memset(&osvi, 0, sizeof(osvi));
    osvi.dwOSVersionInfoSize = sizeof(osvi);
    bool hasProductInfo = false;
    HMODULE hk = LoadLibraryA("kernel32.dll");
    if (hk) {
        if (GetProcAddress(hk, "GetProductInfo")) hasProductInfo = true;
        FreeLibrary(hk);
    }
    if (GetVersionExA(&osvi)) {
        if (osvi.dwMajorVersion < 6 && !hasProductInfo) {
            if (osvi.dwMajorVersion >= 5) {
                if (osvi.dwMinorVersion == 0) out->mOSName.assign("Windows 2000");
                else if (osvi.dwMinorVersion == 1) out->mOSName.assign("Windows XP");
                else out->mOSName.assign("Windows Server 2003");
            } else {
                out->mOSName.assign("Windows 98 or earlier");
            }
        } else {
            SetLit(out->mOSName, "Windows Vista");
        }
        out->mOSName.append(", ", ", " + 2);
        out->mOSName.append(osvi.szCSDVersion, osvi.szCSDVersion + strlen(osvi.szCSDVersion));
        sprintf(host, "%u.%u.%u", osvi.dwMajorVersion, osvi.dwMinorVersion, osvi.dwBuildNumber);
        SetStr(out->mOSVersion, host);
    }

    char vendor[64];
    GetCpuVendorName(vendor);
    bool isAmd = StrIStr((uint8_t*)vendor, (uint8_t*)"AMD") != 0;
    bool isIntel = !isAmd && StrIStr((uint8_t*)vendor, (uint8_t*)"INTEL") != 0;
    SetStr(out->mCPUVendor, vendor);

    SYSINFO si;
    GetSystemInfo(&si);
    EStr& arch = out->mArchitecture;
    if (si.wProcessorArchitecture == 0) SetLit(arch, "arch=x86");
    else if (si.wProcessorArchitecture == 9) SetLit(arch, "arch=x86-64");
    else if (si.wProcessorArchitecture == 10) arch.assign("arch=x86 on x86-64");
    else arch.assign("arch=unknown");
    arch.append_sprintf(", level=%u, revision=%u, processors=%u",
                        (unsigned)si.wProcessorLevel, (unsigned)si.wProcessorRevision, si.dwNumberOfProcessors);

    out->m90 = GetWindowsCPUSpeed();
    out->m94 = si.dwNumberOfProcessors;
    out->m9a = (isIntel && FUN_006b80e0()) ? 1 : 0;
    out->m9b = (isIntel && FUN_006b8080()) ? 1 : 0;
    out->m99 = isIntel;
    out->m98 = isAmd;
    out->m9c = FUN_006b8180();

    MEMSTATEX ms;
    memset(&ms, 0, sizeof(ms));
    ms.dwLength = sizeof(ms);
    if (GlobalMemoryStatusEx(&ms)) {
        out->m0a0 = (float)(ms.ullTotalPhys >> 20);
        out->m0a4 = (float)(ms.ullAvailPhys >> 20);
        out->m0a8 = (float)(ms.ullTotalPageFile >> 20);
        out->m0ac = (float)(ms.ullAvailPageFile >> 20);
    }

    char path[260];
    DWORD n = GetModuleFileNameA(0, path, 0x104);
    if (n != 0 && n < 0x104)
        SetStr(out->mModulePath, path);

    DWORD dummy;
    DWORD vsz = GetFileVersionInfoSizeA(path, &dummy);
    if (vsz > 0) {
        void* data = LocalAlloc(0x40, vsz);
        if (data) {
            void* fixed;
            DWORD flen;
            if (GetFileVersionInfoA(path, 0, vsz, data) && VerQueryValueA(data, "\\", &fixed, &flen)) {
                uint16_t* v = (uint16_t*)fixed;
                StrSprintf((BasicString8*)&out->mFileVersion, "%u.%u.%u.%u", (unsigned)v[5], (unsigned)v[4], (unsigned)v[7], (unsigned)v[6]);
            }
            LocalFree(data);
        }
    }
    g_SystemInfoCache = *out;
    gSystemInfoCached = 1;
}

// @ 0x006b8ca0
uint32_t __cdecl FUN_006b8ca0(uint32_t drive)
{
    if (gSystemInfoCached == 0) {
        SystemInfoData temp;
        GetSystemInfo(&temp);
    }
    if (DAT_01605d34 != 0) return 0x64e4c607;
    uint32_t h = 0x811c9dc5;
    return FUN_006b82a0((char)drive, &h) ? h : 0;
}

// globals this file uses, with the values the game starts with
uint8_t DAT_01605d34 = 0;  // 0x01605d34

// Globals this file owns
SysInfo g_sysInfo;   // 0x01530ff4
uint32_t DAT_01530ff8 = 1u;   // 0x01530ff8
uint32_t DAT_01605aa8;   // 0x01605aa8
uint8_t DAT_01605ab0;   // 0x01605ab0
SystemInfoData g_SystemInfoCache;   // 0x01605c98
