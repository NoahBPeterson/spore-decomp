// 0x00f6a5d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f69a30/s00f69a30.cpp, src/game/SPTerrain/SPTerrainEditor.cpp.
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

extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_0148f6f4[];
extern "C" unsigned char g_0148f704[];
extern "C" void __cdecl FUN_00571db0(...);
extern "C" void __cdecl FUN_00f47380(...);
struct C_00f674c0 { void FUN_00f674c0(); };

struct il2c_m1_00f6a5d0 {
    __forceinline void f() {
        int t1003;
        t1003 = (int)(*(int*)((char*)this));
        if (t1003 != (int)0) {
            ((il2c_vc0*)(t1003))->s1();
        }
    }
};
struct il2c_m2_00f6a5d0 {
    __forceinline void f() {
        int t1029;
        t1029 = (int)(*(int*)((char*)this));
        if (t1029 != (int)0) {
            if ((int)*(int*)((char*)(t1029) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1029));
            }
        }
    }
};
struct il2c_m3_00f6a5d0 {
    __forceinline void f() {
        int t1033;
        t1033 = (int)(*(int*)((char*)this));
        if (t1033 != (int)0) {
            ((il2c_vc1*)(t1033))->s1();
        }
    }
};
struct il2c_m4_00f6a5d0 {
    __forceinline void f() {
        int t1039;
        int t1040;
        int t1041;
        int t1042;
        int t1043;
        t1039 = (int)(*(int*)((char*)this));
        if (t1039 != (int)0) {
            t1040 = (int)(*(int*)((char*)this + 16));
            t1041 = (int)(*(int*)((char*)this + 12));
            t1042 = (int)(*(int*)((char*)this + 8));
            t1043 = (int)(*(int*)((char*)this + 4));
            *(int*)((char*)this) = (int)((int)0);
            FUN_00571db0((unsigned int)(t1039), (unsigned int)(t1043), (unsigned int)(t1042), (unsigned int)(t1041), (unsigned int)(t1040));
        }
    }
};

extern "C" void __fastcall FUN_00f6a5d0(char* self, int edx_unused)
{
    int t1002;
    int t1017;
    int t1018;
    int t1020;
    int t1022;
    int t1025;
    int t1027;
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002)) = (int)((int)g_0148f704);
    int* vp1 = (int*)((char*)(t1002) + 4);
    *vp1 = (int)((int)g_0148f6f4);
    il2c_m1_00f6a5d0* mp1 = (il2c_m1_00f6a5d0*)(t1002 + (int)456);
    mp1->f();
    ((C_00f674c0*)(((int)(t1002 + (int)420))))->FUN_00f674c0();
    ((C_00f674c0*)(((int)(t1002 + (int)384))))->FUN_00f674c0();
    t1017 = (int)(*(int*)((char*)(t1002) + 380));
    if (t1017 != (int)0) {
        t1018 = (int)(t1017 + (int)8);
        _InterlockedDecrement((long volatile*)(t1018));
        if (((int)_InterlockedExchangeAdd((long volatile*)(t1018), 0)) < (int)1) {
            _InterlockedIncrement((long volatile*)(t1018));
        } else {
            _InterlockedExchangeAdd((long volatile*)(t1018), 0);
        }
    }
    ((il2c_m2_00f6a5d0*)((int)(t1002 + (int)360)))->f();
    ((il2c_m3_00f6a5d0*)((int)(t1002 + (int)116)))->f();
    ((il2c_m4_00f6a5d0*)((int)(t1002 + (int)8)))->f();
    *(int*)((char*)(t1002)) = (int)((int)g_013eb394);
    int* vp2 = (int*)((char*)(t1002) + 4);
    *vp2 = (int)((int)g_013eb938);
    return;
}
