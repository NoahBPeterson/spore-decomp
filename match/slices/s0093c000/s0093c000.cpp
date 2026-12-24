// 0x0093c000: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0093b9e0/s0093b9e0.cpp, src/game/UTFSpore_Win32/EAStreamMemory.cpp.
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
#include <string.h>
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedDecrement, _InterlockedExchange)
struct il2c_vc0 {
    __forceinline int il2c_release4() {
        long r = _InterlockedDecrement((long volatile*)((char*)this + 4));
        if (r == 0) {
            _InterlockedExchange((long volatile*)((char*)this + 4), 1);
            delete this;
        }
        return r;
    }
    virtual ~il2c_vc0();
};

extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)
extern "C" int __cdecl FUN_00925cb0(...);
extern "C" int __cdecl FUN_00925fe0(...);
struct C_0093bcf0 { int FUN_0093bcf0(unsigned int, unsigned int, unsigned int); };

extern "C" bool __fastcall FUN_0093c000(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1005;
    int t1006;
    int t1010;
    int t1011;
    int t1014;
    int t1015;
    int t1018;
    bool t1024;
    int t1026;
    int t1027;
    bool t1051;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 4));
    if (t1005 == (int)0 || (t1006 = (int)(*(int*)((char*)(t1005) + 12)), t1006 == (int)0)) {
        t1006 = (int)FUN_00925cb0();
        t1010 = (int)(t1006);
    } else {
        t1010 = (int)(t1006);
    }
    if ((int)(a4) != (int)0) {
        t1011 = (int)FUN_00925fe0((unsigned int)((int)24), (unsigned int)(t1010), (unsigned int)((int)0));
        if (t1011 != (int)0 && (t1014 = (int)(t1011), t1015 = (int)((C_0093bcf0*)(t1014))->FUN_0093bcf0((unsigned int)((int)(a4)), (unsigned int)(t1010), (unsigned int)((int)0)), t1018 = (int)(t1015), t1018 != (int)0)) {
            _InterlockedIncrement((long volatile*)(((int)(t1018 + (int)8))));
        } else {
            t1024 = false;
            return (bool)(t1024);
        }
    } else {
        t1018 = (int)((int)0);
    }
    t1026 = (int)(*(int*)((char*)(t1004) + 4));
    if (t1026 != (int)0) {
        if (t1018 != (int)0) {
            t1027 = (int)(*(int*)((char*)(t1004) + 16));
            if ((unsigned int)((int)(a4)) < (unsigned int)(t1027)) {
                t1027 = (int)((int)(a4));
            }
            memcpy((void*)((unsigned int)(((int)(*(int*)((char*)(t1018) + 16))))), (const void*)((unsigned int)(((int)(*(int*)((char*)(t1026) + 16))))), (unsigned int)((unsigned int)(t1027)));
        }
        ((il2c_vc0*)(((int)(((int)(*(int*)((char*)(t1004) + 4))) + (int)4))))->il2c_release4();
    }
    *(int*)((char*)(t1004) + 4) = (int)(t1018);
    *(int*)((char*)(t1004) + 16) = (int)((int)(a4));
    t1051 = true;
    return (bool)(t1051);
}
