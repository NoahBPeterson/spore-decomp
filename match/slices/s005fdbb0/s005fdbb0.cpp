// 0x005fdbb0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s005fd260/s005fd260.cpp.
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};

extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_013fa12c[];
extern "C" unsigned char g_013fa148[];
extern "C" unsigned char g_013fa158[];
extern "C" void __cdecl FUN_00571db0(...);
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_005fdbb0 {
    __forceinline void f() {
        int t1003;
        t1003 = (int)(*(int*)((char*)this));
        if (t1003 != (int)0) {
            ((il2c_vc0*)(t1003))->s1();
        }
    }
};
struct il2c_m2_005fdbb0 {
    __forceinline void f() {
        int t1009;
        t1009 = (int)(*(int*)((char*)this));
        if (t1009 != (int)0) {
            ((il2c_vc1*)(t1009))->s1();
        }
    }
};
struct il2c_m3_005fdbb0 {
    __forceinline void f() {
        int t1015;
        t1015 = (int)(*(int*)((char*)this));
        if (t1015 != (int)0) {
            ((il2c_vc2*)(t1015))->s1();
        }
    }
};
struct il2c_m4_005fdbb0 {
    __forceinline void f() {
        int t1033;
        t1033 = (int)(*(int*)((char*)this));
        if (t1033 != (int)0) {
            if ((int)*(int*)((char*)(t1033) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1033));
            }
        }
    }
};
struct il2c_m5_005fdbb0 {
    __forceinline void f() {
        int t1037;
        int t1038;
        int t1039;
        int t1040;
        int t1041;
        t1037 = (int)(*(int*)((char*)this));
        if (t1037 != (int)0) {
            t1038 = (int)(*(int*)((char*)this + 16));
            t1039 = (int)(*(int*)((char*)this + 12));
            t1040 = (int)(*(int*)((char*)this + 8));
            t1041 = (int)(*(int*)((char*)this + 4));
            *(int*)((char*)this) = (int)((int)0);
            FUN_00571db0((unsigned int)(t1037), (unsigned int)(t1041), (unsigned int)(t1040), (unsigned int)(t1039), (unsigned int)(t1038));
        }
    }
};

extern "C" void __fastcall FUN_005fdbb0(char* self, int edx_unused)
{
    int t1002;
    int t1021;
    int t1022;
    int t1024;
    int t1026;
    int t1029;
    int t1031;
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002)) = (int)((int)g_013fa158);
    int* vp1 = (int*)((char*)(t1002) + 8);
    *vp1 = (int)((int)g_013fa148);
    int* vp2 = (int*)((char*)(t1002) + 12);
    *vp2 = (int)((int)g_013fa12c);
    il2c_m1_005fdbb0* mp1 = (il2c_m1_005fdbb0*)(t1002 + (int)96);
    mp1->f();
    ((il2c_m2_005fdbb0*)((int)(t1002 + (int)92)))->f();
    ((il2c_m3_005fdbb0*)((int)(t1002 + (int)88)))->f();
    t1021 = (int)(*(int*)((char*)(t1002) + 72));
    if (t1021 != (int)0) {
        t1022 = (int)(t1021 + (int)8);
        _InterlockedDecrement((long volatile*)(t1022));
        if (((int)_InterlockedExchangeAdd((long volatile*)(t1022), 0)) < (int)1) {
            _InterlockedIncrement((long volatile*)(t1022));
        } else {
            _InterlockedExchangeAdd((long volatile*)(t1022), 0);
        }
    }
    ((il2c_m4_005fdbb0*)((int)(t1002 + (int)48)))->f();
    ((il2c_m5_005fdbb0*)((int)(t1002 + (int)16)))->f();
    int* vp3 = (int*)((char*)(t1002) + 12);
    *vp3 = (int)((int)g_013eb938);
    int* vp4 = (int*)((char*)(t1002) + 8);
    *vp4 = (int)((int)g_013eb394);
    *(int*)((char*)(t1002)) = (int)((int)g_013ec458);
    return;
}
