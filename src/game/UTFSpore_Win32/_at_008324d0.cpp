// 0x008324d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00831810/s00831810.cpp.
#include "EA/Stopwatch.h"
#include "cSPUIAnimator.h"
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { EA::Messaging::Server * GetServer(); } }
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6(int, int, int, int);
};

extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013eb844[];
extern "C" unsigned char g_013eb90c[];
extern "C" unsigned char g_013f6b3c[];
struct C_008321d0 { int FUN_008321d0(); };

struct il2c_m1_008324d0 {
    __forceinline int f(char* self, int t1004) {
        int t1005;
        int t1006;
        int t1008;
        int t1011;
        int t1012;
        int t1020;
        int t1021;
        int t1025;
        t1005 = (int)(*(int*)((char*)this));
        t1006 = (int)(t1005 | (int)*(int*)((char*)this + 4));
        if (t1006 != (int)0) {
            t1008 = (int)((C_008321d0*)((int)(self)))->FUN_008321d0();
            if ((unsigned char)(t1008) == (unsigned char)0) {
                t1011 = (int)(*(int*)((char*)(t1004) + 100));
                t1012 = (int)(t1004 + (int)64);
                ((cSPUIAnimator*)(t1012))->RemoveAnimation((EA::COM::IRefCount *)(t1011), (unsigned int)((int)102687529));
            }
        }
        ((EA::Stopwatch*)((int)this))->Stop();
        t1020 = (int)(*(int*)((char*)(t1004) + 100));
        t1021 = (int)(t1004 + (int)64);
        ((cSPUIAnimator*)(t1021))->RemoveAnimation((EA::COM::IRefCount *)(t1020), (unsigned int)((int)102687527));
        t1025 = (int)((int)0);
        *(int*)((char*)((int)this)) = (int)(t1025);
        *(int*)((char*)((int)this) + 4) = (int)(t1025);
        *(int*)((char*)((int)this) + 8) = (int)(t1025);
        *(int*)((char*)((int)this) + 12) = (int)(t1025);
        return t1025;
    }
};

// @ 0x008324d0
extern "C" void __fastcall FUN_008324d0(char* self, int edx_unused)
{
    int t1004;
    int t1025;
    int t1026;
    int t1029;
    int t1030;
    int t1032;
    int t1033;
    int t1034;
    int t1037;
    int t1040;
    t1004 = (int)((int)(self));
    t1025 = ((il2c_m1_008324d0*)((int)(t1004 + (int)16)))->f(self, t1004);
    t1026 = (int)((int)operator new[]((unsigned int)((int)64), (char const *)((int)g_013f6b3c), (int)(t1025), (unsigned int)(t1025), (char const *)(t1025), (int)(t1025)));
    if (t1026 != t1025) {
        *(int*)((char*)(t1026) + 48) = (int)((int)102794110);
        *(int*)((char*)(t1026)) = (int)((int)g_013eb90c);
        t1029 = (int)((int)0);
        t1030 = (int)(t1026 + (int)4);
        _InterlockedExchange((long volatile*)(t1030), (long)(t1029));
        *(int*)((char*)(t1026)) = (int)((int)g_013eb844);
        *(int*)((char*)(t1026) + 56) = (int)(t1025);
        t1032 = (int)(t1026);
    } else {
        t1032 = (int)((int)0);
    }
    *(int*)((char*)(t1032) + 8) = (int)(t1004);
    t1033 = (int)(*(int*)((char*)(t1004) + 60));
    *(int*)((char*)(t1032) + 16) = (int)(t1033);
    t1034 = (int)((int)::EA::Messaging::GetServer());
    t1037 = (int)(*(int*)((char*)(t1032) + 48));
    t1040 = (int)(t1034);
    ((il2c_vc0*)(t1040))->s6((int)(t1037), (int)(t1032), (int)(t1025), (int)(t1025));
    return;
}
