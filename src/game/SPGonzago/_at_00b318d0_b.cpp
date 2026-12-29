// Functions near 0x00b318d0 whose own source file is not known yet.
#include "types.h"
#include "sse_helpers.h"
#include <xmmintrin.h>
#include <intrin.h>
#include <new>
#include "SP/cGonzagoSubsystem.h"
using SP::cGonzagoSubsystem;
#include "SP/cGameTimeManager.h"
using SP::cGameTimeManager;
#pragma intrinsic(_ReadWriteBarrier)

extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(__int64*);
extern "C" __declspec(dllimport) unsigned long __cdecl wcstoul(const wchar_t*, wchar_t**, int);
extern "C" __declspec(dllimport) int __cdecl wcsncmp(const wchar_t*, const wchar_t*, unsigned);
extern "C" __declspec(dllimport) wchar_t* __cdecl wcschr(const wchar_t*, wchar_t);

#define VT(p) (*(void***)(p))
#define VFN(p, off, T) ((T)(VT(p)[(off) / 4]))

void  __cdecl operator_delete__(void* p);                    // 00f47380

struct cGonzagoSubsystemBase {
    virtual int  AddRef();                  // 0x00c6a960
    virtual int  Release();                 // 0x007b86e0
    virtual void s02();                     // 0x00b31bc0
    virtual void s03();                     // 0x00c2e4e0
    virtual void s04();                     // 0x00b31f30
    virtual void s05();                     // 0x00b5b930
    virtual void s06();                     // 0x00b5b900
    virtual void s07();                     // 0x00fc7e50
    virtual void s08();                     // 0x007f54d0
    virtual void s09();                     // 0x00b5b840
    virtual void s10();                     // 0x00b31ae0
    virtual void s11();                     // 0x00b31740
    virtual void s12();                     // 0x010829f0
    virtual void s13();                     // 0x00b31f40
    virtual void s14();                     // 0x00b267f0
    virtual void s15();                     // 0x00b267f0
    virtual void s16();                     // 0x00b5b880
    virtual void s17();                     // 0x00b5b8a0
    virtual void s18();                     // 0x00b5b8c0
    virtual void s19();                     // 0x00b5b8e0
};
struct cRefCountBase { virtual ~cRefCountBase(); int mnRefCount; };

struct AppSystemObj;

#pragma warning(disable:4035)

// @ 0x00b31c60
unsigned cGameTimeManager::CeilScaledTime(unsigned v)
{
    unsigned lim = 100;
    if (mCachedPauseState & 1)
        return 0;
    const unsigned* p = v < lim ? &v : &lim;
    v = *p;
    float f = (float)v * mTimeFlowRate;
    return SseCeilToInt(f);
}

// @ 0x00b32140  (scalar deleting destructor, generated from the inline ~cGameTimeManager)
void ForceGTMDtor(cGameTimeManager* p);

// Static: cl passes v in eax, as the original does, because a caller is in this file.
// @ 0x00b32890
static int NextStateEnum(int v)
{
    switch (v) {
    case 0x1654c00: return 0x1654c01;
    case 0x1654c01: return 0x1654c02;
    case 0x1654c02: return 0x1654c04;
    case 0x1654c04: return 0x1654c05;
    default:        return -1;
    }
}

// Forces the out-of-line static NextStateEnum with its eax register argument (the real callers,
// 0x00b3365b and 0x00b33a25, are outside this slice).
void ForceNextStateEnum(int* p) { *p = NextStateEnum(*p); }
