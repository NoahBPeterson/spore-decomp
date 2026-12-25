// 0x004dfd50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPBake/SPEditorSpeciesManager.cpp.
#pragma optimize("y", off)
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int, int, int);
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
    virtual void s29(int, int);
};

struct C_004e1780 { void FUN_004e1780(); };
struct C_004e18e0 { void FUN_004e18e0(unsigned int); };
struct C_004e3cf0 { void FUN_004e3cf0(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_004e3d60(...);
struct C_005156b0 { void FUN_005156b0(); };
extern "C" int __cdecl FUN_0067cb40(...);
template<class T> __forceinline T il2c_k(T v) { return v; }

struct S1_004dfd50 {
    int* f_0;
};
struct D_004dfd50 {
    int FUN_004dfd50(S1_004dfd50* a4, int a8, int a12);
    int FUN_004df440(unsigned int);
};
struct S3_004dfd50 {
    void FUN_004ab0d0();
    void FUN_004e39a0(unsigned int, unsigned int);
    int f_0;
    int f_4;
};
struct B1_004dfd50 {
    int FUN_00558960(unsigned int, unsigned int, unsigned int);
    int m[4];
};
int D_004dfd50::FUN_004dfd50(S1_004dfd50* arg1, int arg2, int arg3)
{
    int v_l16_i;
    int v_l12_40;
    int v_l20;
    int n1;
    int dead_0[2];
    int v_l36;
    int n2;
    int dead_6_10;
    B1_004dfd50 v_l144_42;
    int v_l128_24[5];
    B1_004dfd50 v_l108_38;
    int v_l92_f;
    int dead_5_16[4];
    char dead_4_35;
    char dead_3;
    char dead_2_17;
    char v_l69;
    int v_l68_m;
    int v_l64_o;
    int v_l60_k;
    int v_l56_b;
    int dead_1[3];
    int v_l40;
    int dead_8_10[8];
    int v_l176_26;
    S3_004dfd50* v_l172_25;
    int dead_7_66[2];
    S3_004dfd50* v_l160_c;
    int v_l156;
    int v_l8 = FUN_0067cb40();
    if (v_l8 != 0) {
        v_l156 = v_l108_38.FUN_00558960(48074927, 0, 1133470535);
        ((C_004e3cf0*)&v_l60_k)->FUN_004e3cf0(1, (int)&v_l69);
        FUN_004e3d60(v_l60_k, 1, v_l156);
        v_l56_b = il2c_k(1) * 36 + v_l60_k;
        v_l160_c = (S3_004dfd50*)&v_l92_f;
        v_l160_c->FUN_004e39a0(v_l160_c->f_0, v_l160_c->f_4);
        v_l160_c->FUN_004ab0d0();
        if (arg3 != -1) {
            ((C_004e18e0*)&v_l60_k)->FUN_004e18e0(v_l144_42.FUN_00558960(48012574, 0, arg3));
            v_l172_25 = (S3_004dfd50*)&v_l128_24;
            v_l172_25->FUN_004e39a0(v_l172_25->f_0, v_l172_25->f_4);
            v_l172_25->FUN_004ab0d0();
        }
        v_l40 = 0;
        v_l36 = 0;
        n1 = 0;
        ((il2c_vc0*)v_l8)->s9((int)&v_l40, arg2, (int)&v_l60_k);
        v_l16_i = 0;
        v_l12_40 = v_l40;
        v_l20 = v_l36;
        for (; v_l16_i < arg2 && v_l12_40 != v_l20; v_l12_40 += 12) {
            v_l64_o = v_l12_40;
            if (*(int*)((char*)v_l64_o + 8) != 0) {
                v_l68_m = this->FUN_004df440(v_l64_o);
                if (v_l68_m != 0) {
                    arg1->f_0[v_l16_i] = v_l68_m;
                    ++v_l16_i;
                } else {
                    ((il2c_vc1*)v_l8)->s29(v_l64_o, 0);
                }
            }
        }
        n2 = v_l16_i;
        v_l176_26 = v_l40;
        for (; (unsigned int)v_l176_26 < (unsigned int)v_l36; v_l176_26 += 12) {
        }
        ((C_005156b0*)&v_l40)->FUN_005156b0();
        ((C_004e1780*)&v_l60_k)->FUN_004e1780();
        return n2;
    }
        return 0;
}
