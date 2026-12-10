// 0x00aeb090: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00aea5d0/s00aea5d0.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int, int, int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5(int, int, int);
};

extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00ae9f50 { void FUN_00ae9f50(); };
extern "C" void __cdecl FUN_00aed3d0(...);
extern "C" int __cdecl FUN_00aed4d0(...);
extern "C" int __cdecl FUN_00dd1ca0(...);
struct C_00dd3d30 { void FUN_00dd3d30(); };
struct C_00e25bd0 { void FUN_00e25bd0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_01002bd0(...);
struct C_010762d0 { void FUN_010762d0(); };

extern "C" void __fastcall FUN_00aeb090(char* self, int edx_unused)
{
    int t1002;
    int t1006;
    int t1010;
    int t1015;
    int t1019;
    int t1027;
    int t1030;
    int t1033;
    int t1034;
    int t1038;
    int t1037;
    int t1042;
    int t1046;
    int t1045;
    int t1052;
    int t1055;
    int t1059;
    int t1060;
    int t1061;
    int t1065;
    int t1071;
    int t1075;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 32) != (int)0) {
        ((C_00ae9f50*)((int)(self)))->FUN_00ae9f50();
        t1006 = (int)FUN_0067dcc0();
        t1010 = (int)(t1006);
        ((il2c_vc0*)(t1010))->s6((int)((int)76600361), (int)((int)0), (int)((int)0), (int)((int)0));
    }
    t1015 = (int)FUN_00aed4d0();
    t1019 = (int)(t1015);
    ((il2c_vc1*)(t1019))->s1();
    FUN_00aed3d0();
    t1027 = (int)FUN_01002bd0();
    if (t1027 != (int)0) {
        t1030 = (int)FUN_01002bd0();
        t1033 = (int)(t1030 + (int)24);
        if ((int)*(int*)((char*)(t1033)) != (int)0) {
            t1034 = (int)FUN_01002bd0();
            t1038 = (int)(t1034 + (int)24);
            t1037 = (int)(*(int*)((char*)(t1038)));
            ((C_010762d0*)(t1037))->FUN_010762d0();
            t1042 = (int)FUN_01002bd0();
            t1046 = (int)(t1042 + (int)24);
            t1045 = (int)(*(int*)((char*)(t1046)));
            if (t1045 != (int)0) {
                *(int*)((char*)(t1046)) = (int)((int)0);
                ((il2c_vc2*)(t1045))->s1();
            }
        }
    }
    t1052 = (int)FUN_00dd1ca0();
    t1055 = (int)(t1052);
    ((C_00dd3d30*)(t1055))->FUN_00dd3d30();
    t1059 = (int)(*(int*)((char*)(t1002) + 40));
    t1060 = (int)(*(int*)((char*)(t1002) + 36));
    t1061 = (int)(t1002 + (int)36);
    ((C_00e25bd0*)(t1061))->FUN_00e25bd0((unsigned int)(t1060), (unsigned int)(t1059));
    t1065 = (int)(*(int*)((char*)(t1002) + 32));
    if (t1065 != (int)0) {
        *(int*)((char*)(t1002) + 32) = (int)((int)0);
        ((il2c_vc3*)(t1065))->s1();
    }
    t1071 = (int)FUN_0067dcc0();
    t1075 = (int)(t1071);
    ((il2c_vc4*)(t1075))->s5((int)((int)110899988), (int)((int)0), (int)((int)0));
    return;
}
