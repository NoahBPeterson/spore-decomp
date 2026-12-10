// 0x00f41300: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f40d00/s00f40d00.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8(int);
};

extern "C" unsigned char g_015ad298[];
extern "C" unsigned char g_016c7aa4[];
struct C_00693230 { void FUN_00693230(unsigned int, unsigned int); };
struct C_00961d60 { void FUN_00961d60(unsigned int, unsigned int); };
struct C_00b227c0 { void FUN_00b227c0(unsigned int); };
struct C_00b22960 { void FUN_00b22960(); };
struct C_00b25fe0 { void FUN_00b25fe0(); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00dfb850 { void FUN_00dfb850(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_00f41300 {
    __forceinline void f() {
        int t1012;
        int t1013;
        t1012 = (int)(*(int*)((char*)this + 8));
        t1013 = (int)(*(int*)((char*)this + 4));
        ((C_00693230*)((int)this))->FUN_00693230((unsigned int)(t1013), (unsigned int)(t1012));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
    }
};
struct il2c_m2_00f41300 {
    __forceinline void f() {
        int t1019;
        int t1020;
        t1019 = (int)(*(int*)((char*)this + 8));
        t1020 = (int)(*(int*)((char*)this + 4));
        ((C_00961d60*)((int)this))->FUN_00961d60((unsigned int)(t1020), (unsigned int)(t1019));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
    }
};
struct il2c_m3_00f41300 {
    __forceinline int f() {
        int t1031;
        int t1032;
        int t1038;
        t1031 = (int)(*(int*)((char*)this + 4));
        t1032 = (int)(*(int*)((char*)this));
        ((C_00dfb850*)((int)this))->FUN_00dfb850((unsigned int)(t1032), (unsigned int)(t1031));
        t1038 = (int)(*(int*)((char*)((int)this)));
        return t1038;
    }
};
struct il2c_m4_00f41300 {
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

extern "C" void __fastcall FUN_00f41300(char* self, int edx_unused)
{
    int t1000;
    int t1005;
    int t1006;
    int t1026;
    int t1038;
    int t1066;
    int t1069;
    int t1073;
    int t1078;
    t1000 = (int)((int)(*(int*)g_016c7aa4));
    t1005 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1000) + 204) == (int)1) {
        t1006 = (int)((int)(*(int*)g_015ad298));
        ((il2c_vc0*)(t1006))->s8((int)((int)0));
    }
    ((il2c_m1_00f41300*)((int)(t1005 + (int)144)))->f();
    ((il2c_m2_00f41300*)((int)(t1005 + (int)176)))->f();
    t1026 = (int)(*(int*)((char*)(t1005) + 140));
    if (t1026 != (int)0) {
        ((il2c_m4_00f41300*)((int)(t1026 + (int)524)))->f();
        t1038 = ((il2c_m3_00f41300*)((int)(t1026 + (int)40)))->f();
        if (t1038 != (int)0) {
            if ((int)*(int*)((char*)(t1038) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1038));
            }
        }
        FUN_00f47380((unsigned int)(t1026));
    }
    *(int*)((char*)(t1005) + 140) = (int)((int)0);
    ((C_00b227c0*)((int)FUN_00b3d300()))->FUN_00b227c0((unsigned int)((int)245151930));
    ((C_00b227c0*)((int)FUN_00b3d300()))->FUN_00b227c0((unsigned int)((int)122552425));
    ((C_00b227c0*)((int)FUN_00b3d300()))->FUN_00b227c0((unsigned int)((int)129207207));
    t1066 = (int)FUN_00b3d300();
    t1069 = (int)(t1066);
    ((C_00b25fe0*)(t1069))->FUN_00b25fe0();
    t1073 = (int)FUN_00b3d300();
    t1078 = (int)(t1073);
    ((C_00b22960*)(t1078))->FUN_00b22960();
    return;
}
