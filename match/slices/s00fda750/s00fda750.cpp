// 0x00fda750: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPAppModeSpace.cpp.
struct S1_00fda750;
struct il2c_fr0 {
    int v_l48[3];
    int v_l36[3];
    int v_l24[3];
    int v_l12[3];
};
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
    virtual void s22(int, int);
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
};
struct il2c_vc3 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4 {
    virtual void s0(); virtual void s1(); virtual void s2();
};

extern "C" unsigned char g_013f09b4[];
extern "C" int __cdecl FUN_00675250(...);
struct C_00676ed0 { int FUN_00676ed0(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067cb40(...);
extern "C" int __cdecl FUN_00685520(...);
extern "C" int __cdecl FUN_00b3d3d0(...);
extern "C" void __cdecl FUN_00ba5650(...);
extern "C" void __cdecl FUN_00ba5bc0(...);
struct C_00c30f90 { S1_00fda750* FUN_00c30f90(); };
extern "C" void __cdecl FUN_00e39ab0(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct C_010066e0 { int FUN_010066e0(); };
struct C_01006ef0 { void FUN_01006ef0(unsigned int); };
extern "C" int __cdecl FUN_01021300(...);
struct C_0102f710 { int FUN_0102f710(); };
struct C_01039730 { void FUN_01039730(); };
struct C_01045500 { void FUN_01045500(); };
extern "C" int __cdecl FUN_01046fc0(...);

struct S1_00fda750 {
    int f_0;
};
struct S2_00fda750 {
    void FUN_00fda750();
    char pad_0[344];
    unsigned char f_158;
    char pad_159[3];
    int f_15c;
    int f_160;
};
void S2_00fda750::FUN_00fda750()
{
    int r1;
    int r2;
    il2c_fr0 fr0;
    this->f_158 = 1;
    ((il2c_vc0*)FUN_0067cb40())->s22((int)this + 124, 1);
    int n1 = 0;
    if (this->f_160 == n1) {
        int r3 = FUN_00f473a0(360, g_013f09b4, n1, n1, n1, n1);
        if (r3 != n1) {
            r1 = ((C_0102f710*)r3)->FUN_0102f710();
        } else {
            r1 = 0;
        }
        int n2 = this->f_160;
        if (r1 != n2) {
            if (r1 != n1) {
                ((il2c_vc1*)r1)->s2();
            }
            this->f_160 = r1;
            if (n2 != n1) {
                ((il2c_vc2*)n2)->s3();
            }
        }
    }
    ((C_01045500*)FUN_01046fc0())->FUN_01045500();
    if (this->f_15c == n1) {
        int r4 = FUN_00f473a0(240, g_013f09b4, n1, n1, n1, n1);
        if (r4 != n1) {
            r2 = ((C_010066e0*)r4)->FUN_010066e0();
        } else {
            r2 = 0;
        }
        int n3 = this->f_15c;
        if (r2 != n3) {
            if (r2 != n1) {
                ((il2c_vc3*)r2)->s1();
            }
            this->f_15c = r2;
            if (n3 != n1) {
                ((il2c_vc4*)n3)->s2();
            }
        }
        ((C_01006ef0*)this->f_15c)->FUN_01006ef0((int)this + 36);
    }
    ((C_01039730*)FUN_00b3d3d0())->FUN_01039730();
    int n4 = (int)&fr0.v_l48;
    int n5 = (int)&fr0.v_l36;
    int n6 = (int)&fr0.v_l24;
    int n7 = (int)&fr0.v_l12;
    *(int*)&fr0.v_l48[0] = n1;
    *(int*)&fr0.v_l48[1] = n1;
    *(int*)&fr0.v_l48[2] = n1;
    *(int*)&fr0.v_l36[0] = n1;
    *(int*)&fr0.v_l36[1] = n1;
    *(int*)&fr0.v_l36[2] = n1;
    *(int*)&fr0.v_l24[0] = n1;
    *(int*)&fr0.v_l24[1] = n1;
    *(int*)&fr0.v_l24[2] = n1;
    *(int*)&fr0.v_l12[0] = n1;
    *(int*)&fr0.v_l12[1] = n1;
    *(int*)&fr0.v_l12[2] = n1;
    FUN_00e39ab0(-1619449012, n1, n7, n6, n1, n1, n5, n4);
    if ((unsigned char)FUN_00685520(2) != 0) {
        S1_00fda750* obj1 = ((C_00c30f90*)FUN_01021300())->FUN_00c30f90();
        if (obj1->f_0 != n1) {
            FUN_00ba5650(obj1, 8);
            int n8 = (int)&fr0.v_l12;
            int n9 = (int)&fr0.v_l24;
            int n10 = (int)&fr0.v_l36;
            *(int*)&fr0.v_l12[0] = n1;
            *(int*)&fr0.v_l12[1] = n1;
            *(int*)&fr0.v_l12[2] = n1;
            *(int*)&fr0.v_l24[0] = n1;
            *(int*)&fr0.v_l24[1] = n1;
            *(int*)&fr0.v_l24[2] = n1;
            *(int*)&fr0.v_l36[0] = n1;
            *(int*)&fr0.v_l36[1] = n1;
            *(int*)&fr0.v_l36[2] = n1;
            FUN_00e39ab0(-1144871697, n1, n10, n9, n1, n1, n8, obj1);
        }
    }
    FUN_00ba5bc0(FUN_01021300(), 7);
    ((C_00676ed0*)FUN_00675250())->FUN_00676ed0(-796760230, 16, 1);
}
