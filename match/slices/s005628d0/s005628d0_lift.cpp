// 0x005628d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s005628d0/s005628d0.cpp, src/game/SPEditors/SPObjectTemplateDB.cpp.
struct C_00526430 { bool FUN_00526430(); };
struct C_00554020 { void FUN_00554020(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00565380(...);
extern "C" void __cdecl FUN_00565410(...);
__forceinline bool il2c_cc_ne(int a, int b) { return a != b; }

struct S1_005628d0 {
    bool FUN_00526430();
    int FUN_00565df0(unsigned int);
    int f_0;
    int f_4;
};
struct D_005628d0 {
    void FUN_005628d0(S1_005628d0* a4);
    void FUN_00562280(unsigned int, unsigned int);
    void FUN_005625a0(unsigned int, unsigned int);
    char pad_0[100];
    int f_64;
    int f_68;
    char pad_6c[216];
    int f_144;
    int f_148;
    char pad_14c[16];
    int f_15c;
    char pad_160[248];
    int f_258;
    int f_25c;
};
struct S3_005628d0 {
    void FUN_004769b0(unsigned int, unsigned int);
    int f_0;
    int f_4;
};
void D_005628d0::FUN_005628d0(S1_005628d0* arg1)
{
    int n1;
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l60_b;
    S3_005628d0* v_l56_d;
    int v_l52_i[2];
    int v_l44;
    int v_l40_w;
    int v_l36[2];
    S3_005628d0* v_l72_e;
    int v_l68_6;
    int v_l64;
    int v_l116_32;
    int v_l112_12;
    int v_l108_11;
    int v_l104_15;
    int dead_0_12;
    int v_l96_30;
    int v_l92_c;
    int v_l88;
    int v_l84_i;
    int v_l80_d;
    int v_l76;
    int v_l136_30[2];
    int v_l128_14;
    int v_l124_49;
    int v_l120;
    int dead_1[9];
    if (!arg1->FUN_00526430()) {
        v_l56_d = (S3_005628d0*)&this->f_15c;
        v_l56_d->FUN_004769b0(v_l56_d->f_0, v_l56_d->f_4);
        v_l60_b = this->f_25c;
        v_l16_i = v_l60_b;
        v_l8 = v_l16_i;
        v_l64 = this->f_258;
        v_l20_q = v_l64;
        v_l12_40 = v_l20_q;
        for (; (int)(unsigned char)((C_00526430*)((int)this + 348))->FUN_00526430() != 0 && (v_l68_6 = v_l8, (int)(unsigned char)il2c_cc_ne(v_l68_6, v_l12_40) != 0); v_l8 = v_l8 - 40) {
            v_l72_e = (S3_005628d0*)&this->f_144;
            v_l72_e->FUN_004769b0(v_l72_e->f_0, v_l72_e->f_4);
            v_l76 = v_l8;
            v_l76 -= 40;
            this->FUN_00562280((int)&this->f_144, v_l76 + 4);
            v_l80_d = this->f_15c;
            n1 = (int)&this->f_15c;
            v_l24 = v_l80_d;
            v_l84_i = this->f_148;
            v_l88 = this->f_144;
            v_l92_c = arg1->f_4;
            v_l96_30 = arg1->f_0;
            FUN_00565380(&v_l36, v_l96_30, v_l92_c, v_l88, v_l84_i, n1, v_l24);
            this->FUN_005625a0((int)&this->f_15c, 1);
        }
        if (!((C_00526430*)&this->f_15c)->FUN_00526430()) {
            arg1->FUN_00565df0((int)&this->f_15c);
        } else {
            v_l104_15 = this->f_144;
            v_l44 = (int)&this->f_144;
            v_l40_w = v_l104_15;
            v_l108_11 = arg1->f_4;
            v_l112_12 = arg1->f_0;
            v_l116_32 = this->f_68;
            v_l120 = this->f_64;
            FUN_00565410(&v_l52_i, v_l120, v_l116_32, v_l112_12, v_l108_11, v_l44, v_l40_w);
            v_l124_49 = arg1->f_4;
            v_l128_14 = arg1->f_0;
            int i = v_l128_14;
            for (; i != v_l124_49; i += 4) {
                ((C_00554020*)((int)this + 124))->FUN_00554020((int)&v_l136_30, i);
            }
        }
    }
}
