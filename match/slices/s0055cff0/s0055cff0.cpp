// 0x0055cff0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0055ce80/s0055ce80.cpp, src/game/SPEditors/SPObjectTemplateDB.cpp.
#pragma optimize("y", off)
struct S3_0055cff0;
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
    virtual int s22(int);
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
    virtual void s22(int);
};

extern "C" int __cdecl FUN_004bbd20(...);
struct C_005156b0 { void FUN_005156b0(); };
struct C_00554020 { void FUN_00554020(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0055cd90(...);
struct C_005708d0 { void FUN_005708d0(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067dcd0(...);
struct S3 { int m0; int m1; int m2; };

struct S1_0055cff0 {
    char pad_0[8];
    int f_8;
};
struct D_0055cff0 {
    bool FUN_0055cff0(S1_0055cff0* a4);
    bool FUN_0055d230(unsigned int, unsigned int);
    int FUN_00560c30(unsigned int);
    void FUN_00561850(unsigned int);
    char pad_0[20];
    int f_14;
    char pad_18[200];
    S3_0055cff0* f_e0;
};
struct S3_0055cff0 {
    char pad_0[4];
    int f_4;
};
struct S4_0055cff0 {
    void FUN_0056f3e0(unsigned int, unsigned int);
    char pad_0[4];
    S3_0055cff0* f_4;
};
bool D_0055cff0::FUN_0055cff0(S1_0055cff0* arg1)
{
    int v_l44_f;
    int v_l40_h;
    int v_l36_c;
    int v_l32_p;
    int dead_3_19[2];
    unsigned char v_l17;
    int v_l84[3];
    int v_l72_l;
    int v_l68_i;
    S3_0055cff0* v_l64_z;
    int v_l60_f;
    int v_l56_a;
    int v_l52_w;
    S3_0055cff0* obj1;
    int dead_4_10[3];
    int v_l100_b;
    S3_0055cff0* v_l96_a;
    S4_0055cff0* v_l120;
    int dead_6_56[3];
    int v_l164_60;
    int dead_5_26[9];
    S3_0055cff0* v_l124;
    v_l17 = 1;
    int v_l16_i = 0;
    int v_l12_40 = 0;
    int v_l8 = 0;
    *(S3*)&v_l16_i = *(S3*)arg1;
    int v_l92 = arg1->f_8;
    v_l72_l = v_l92;
    v_l12_40 = FUN_004bbd20((int)((unsigned int)v_l72_l >> 16) & 255, 1);
    v_l40_h = 0;
    v_l36_c = 0;
    v_l32_p = 0;
    int v_l48 = this->FUN_00560c30((int)&v_l16_i);
    v_l44_f = v_l48 * 80 + this->f_14;
    if ((unsigned char)FUN_0055cd90(arg1, &v_l40_h, v_l44_f + 16) != 0) {
        v_l60_f = v_l16_i;
        v_l56_a = v_l12_40;
        v_l52_w = v_l8;
        v_l56_a = 446279787;
        if (((il2c_vc0*)FUN_0067dcd0())->s22((int)&v_l16_i) == 0) {
            ((il2c_vc1*)FUN_0067dcd0())->s22((int)&v_l60_f);
        }
        if (this->FUN_0055d230(v_l48, (int)&v_l40_h)) {
            this->FUN_00561850(v_l48);
            v_l68_i = 0;
            v_l120 = (S4_0055cff0*)((int)this + 220);
            v_l120->FUN_0056f3e0((int)&v_l100_b, (int)&v_l12_40);
            if (v_l100_b != (int)v_l96_a) {
                v_l64_z = (S3_0055cff0*)v_l100_b;
            } else {
                obj1 = v_l120->f_4;
                v_l64_z = obj1;
            }
            v_l124 = this->f_e0;
            if (v_l64_z != v_l124) {
                v_l68_i = v_l64_z->f_4;
            }
            ((C_005708d0*)((int)this + 372))->FUN_005708d0(1, v_l44_f + 16, v_l68_i);
        } else {
            v_l17 = 0;
        }
    } else {
        v_l17 = 0;
    }
    if (v_l17 == 0) {
        ((C_00554020*)((int)this + 40))->FUN_00554020((int)&v_l84, (int)&v_l48);
    }
    unsigned char v_l85 = v_l17;
    v_l164_60 = v_l40_h;
    for (; (unsigned int)v_l164_60 < (unsigned int)v_l36_c; v_l164_60 += 12) {
    }
    ((C_005156b0*)&v_l40_h)->FUN_005156b0();
    return *(bool*)&v_l85;
}
