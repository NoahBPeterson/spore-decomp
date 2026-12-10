// 0x00a80d10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a80240/s00a80240_g7.cpp, src/game/Swarm/SurfaceDecalManager.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
};

extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_01457d60[];
extern "C" unsigned char g_01457d64[];
struct C_00620230 { void FUN_00620230(); };
struct C_007611f0 { void FUN_007611f0(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_00a80d10 {
    __forceinline void f() {
        int t1012;
        int t1013;
        int t1019;
        t1012 = (int)(*(int*)((char*)this + 8));
        t1013 = (int)(*(int*)((char*)this + 4));
        ((C_007611f0*)((int)this))->FUN_007611f0((unsigned int)(t1013), (unsigned int)(t1012));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)1) {
            t1019 = (int)(*(int*)((char*)((int)this) + 4));
            FUN_00f47380((unsigned int)(t1019));
        }
    }
};
struct il2c_m2_00a80d10 {
    __forceinline void f() {
        int t1023;
        t1023 = (int)(*(int*)((char*)this));
        if (t1023 != (int)0) {
            if ((int)*(int*)((char*)(t1023) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1023));
            }
        }
    }
};
struct il2c_m3_00a80d10 {
    __forceinline void f() {
        int t1027;
        t1027 = (int)(*(int*)((char*)this));
        if (t1027 != (int)0) {
            if ((int)*(int*)((char*)(t1027) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1027));
            }
        }
    }
};
struct il2c_m4_00a80d10 {
    __forceinline void f() {
        int t1031;
        t1031 = (int)(*(int*)((char*)this));
        if (t1031 != (int)0) {
            ((il2c_vc0*)(t1031))->s1();
        }
    }
};
struct il2c_m5_00a80d10 {
    __forceinline void f() {
        int t1037;
        t1037 = (int)(*(int*)((char*)this));
        if (t1037 != (int)0) {
            ((il2c_vc1*)(t1037))->s0();
        }
    }
};

extern "C" void __fastcall FUN_00a80d10(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    int t1008;
    t1002 = (int)((int)(self));
    t1004 = (int)(t1002 + (int)172);
    *(int*)((char*)(t1002)) = (int)((int)g_01457d64);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_01457d60);
    ((C_00620230*)(t1004))->FUN_00620230();
    t1008 = (int)(t1002 + (int)164);
    ((C_00620230*)(t1008))->FUN_00620230();
    ((il2c_m1_00a80d10*)((int)(t1002 + (int)132)))->f();
    ((il2c_m2_00a80d10*)((int)(t1002 + (int)112)))->f();
    ((il2c_m3_00a80d10*)((int)(t1002 + (int)88)))->f();
    ((il2c_m4_00a80d10*)((int)(t1002 + (int)20)))->f();
    ((il2c_m5_00a80d10*)((int)(t1002 + (int)16)))->f();
    *(int*)((char*)(t1002) + 4) = (int)((int)g_013ef094);
    return;
}

