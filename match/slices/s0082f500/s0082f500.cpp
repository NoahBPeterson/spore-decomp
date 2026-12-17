// 0x0082f500: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/Spui/SPUIShader.cpp.
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)
extern "C" unsigned char g_013eb938[];
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_0082f500 {
    __forceinline void f() {
        int t1028;
        t1028 = (int)(*(int*)((char*)this));
        if (t1028 != (int)0) {
            if (t1028 != (int)*(int*)((char*)this + 16)) {
                FUN_00f47380((unsigned int)(t1028));
            }
        }
    }
};

extern "C" void __fastcall FUN_0082f500(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    int t1005;
    int t1007;
    int t1008;
    int t1010;
    int t1012;
    int t1015;
    int t1017;
    int t1019;
    t1002 = (int)((int)(self));
    t1004 = (int)(t1002 + (int)392);
    t1005 = (int)((int)1);
    do {
        t1004 = (int)(t1004 - (int)4);
        t1007 = (int)(*(int*)((char*)(t1004)));
        if (t1007 != (int)0) {
            t1008 = (int)(t1007 + (int)8);
            _InterlockedDecrement((long volatile*)(t1008));
            if (((int)_InterlockedExchangeAdd((long volatile*)(t1008), 0)) < (int)1) {
                _InterlockedIncrement((long volatile*)(t1008));
            } else {
                _InterlockedExchangeAdd((long volatile*)(t1008), 0);
            }
        }
        t1005 = (int)(t1005 - (int)1);
    } while (t1005 >= (int)0);
    t1019 = (int)(*(int*)((char*)(t1002) + 288));
    if (((int)(((int)(((int)(*(int*)((char*)(t1002) + 296))) - t1019)) & (int)(-2))) > (int)2) {
        if (t1019 != (int)0) {
            if (t1019 != (int)*(int*)((char*)(t1002) + 304)) {
                FUN_00f47380((unsigned int)(t1019));
            }
        }
    }
    ((il2c_m1_0082f500*)((int)(t1002 + (int)4)))->f();
    *(int*)((char*)(t1002)) = (int)((int)g_013eb938);
    return;
}
