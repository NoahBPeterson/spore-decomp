// 0x006efa90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006ef990/s006ef990.cpp, src/game/SPEngine/SPGraphicsEffectsRenderer.cpp.
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
#include <string.h>
struct il2c_vc0 {
    virtual ~il2c_vc0();
};

extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)
extern "C" void __cdecl FUN_006ef990(...);
extern "C" void __cdecl FUN_00762a00(...);
extern "C" void __cdecl FUN_00f47410(...);

struct il2c_m1_006efa90 {
    __forceinline void f() {
        int t1003;
        t1003 = (int)(*(int*)((char*)this));
        if (t1003 != (int)0) {
            FUN_00f47410((unsigned int)(t1003));
        }
    }
};
struct il2c_m2_006efa90 {
    __forceinline void f() {
        int t1007;
        t1007 = (int)(*(int*)((char*)this));
        if (t1007 != (int)0) {
            FUN_00762a00((unsigned int)(t1007));
        }
    }
};

extern "C" bool __fastcall FUN_006efa90(char* self, int edx_unused)
{
    int t1002;
    int t1012;
    int t1014;
    int t1022;
    int t1023;
    int t1025;
    int t1026;
    int t1034;
    int t1035;
    int t1037;
    int t1040;
    int t1042;
    int t1044;
    int t1047;
    int t1049;
    int t1051;
    int t1055;
    int t1056;
    bool t1063;
    char* il2c_e1;
    char* il2c_e0;
    t1002 = (int)((int)(self));
    ((il2c_m1_006efa90*)((int)(t1002 + (int)200060)))->f();
    ((il2c_m2_006efa90*)((int)(t1002 + (int)200064)))->f();
    il2c_e0 = (char*)(t1002) + 200020;
    t1012 = (int)(*(int*)il2c_e0);
    t1014 = (int)(*(int*)(il2c_e0 + 4));
    memcpy((void*)((unsigned int)(t1012)), (const void*)((unsigned int)(t1014)), (unsigned int)((unsigned int)(((int)(*(int*)((char*)(t1002) + 200024) - t1014)))));
    t1022 = (int)(-((int)(((int)(t1014 - t1012)) >> (int)2)));
    t1023 = (int)(t1022 + t1022);
    *(int*)((char*)(t1002) + 200024) += ((int)(t1023 + t1023));
    il2c_e1 = (char*)(t1002) + 200040;
    t1025 = (int)(*(int*)(il2c_e1 + 4));
    t1026 = (int)(*(int*)il2c_e1);
    memcpy((void*)((unsigned int)(t1026)), (const void*)((unsigned int)(t1025)), (unsigned int)((unsigned int)(((int)(*(int*)((char*)(t1002) + 200044) - t1025)))));
    t1034 = (int)(-((int)(((int)(t1025 - t1026)) >> (int)2)));
    t1035 = (int)(t1034 + t1034);
    char* op1 = (char*)(t1002) + 200044;
    *(int*)(op1) += ((int)(t1035 + t1035));
    t1037 = (int)(*(int*)((char*)(t1002)));
    if (t1037 != (int)0) {
        t1040 = (int)(t1037 + (int)8);
        *(int*)((char*)(t1002)) = (int)((int)0);
        _InterlockedDecrement((long volatile*)(t1040));
        if (((int)_InterlockedExchangeAdd((long volatile*)(t1040), 0)) < (int)1) {
            _InterlockedIncrement((long volatile*)(t1040));
        } else {
            _InterlockedExchangeAdd((long volatile*)(t1040), 0);
        }
    }
    t1051 = (int)(*(int*)((char*)(t1002) + 4));
    if (t1051 == (int)0) {
        t1063 = true;
        return (bool)(t1063);
    }
    FUN_006ef990((unsigned int)(t1051));
    if ((int)(*(int*)((char*)(t1002) + 4)) == (int)0) {
        t1063 = true;
        return (bool)(t1063);
    }
    t1055 = (int)(*(int*)((char*)(t1002) + 4));
    *(int*)((char*)(t1002) + 4) = (int)((int)0);
    t1056 = (int)(*(int*)((char*)(t1055) + 4));
    char* op2 = (char*)(t1055) + 4;
    *(int*)(op2) = (int)(t1056 + (int)(-1));
    if (!(t1056 + (int)(-1) == (int)0)) {
        t1063 = true;
        return (bool)(t1063);
    }
    *(int*)((char*)(t1055) + 4) = (int)((int)1);
    delete (il2c_vc0*)(t1055);
    t1063 = true;
    return (bool)(t1063);
}
