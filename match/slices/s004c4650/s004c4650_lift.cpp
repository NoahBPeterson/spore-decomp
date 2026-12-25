// 0x004c4650: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s004c4650/s004c4650.cpp, src/game/SPBake/SPEditorSkinManager.cpp.
struct S14_004c4650;
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
#pragma optimize("y", off)
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60();
    virtual void s61(int, int);
};

extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)
extern "C" int __cdecl FUN_00401080(...);
struct C_0041eb80 { int FUN_0041eb80(); };
struct C_0041ee90 { void FUN_0041ee90(unsigned int); };
struct C_00426280 { void FUN_00426280(unsigned int, unsigned int); };
struct C_005227a0 { void FUN_005227a0(); };
struct C_00522a40 { void FUN_00522a40(unsigned int); };
struct C_00526430 { bool FUN_00526430(); };
#pragma pack(push, 1)
struct il2c_pi_4_int_8919c3cc { char pad[4]; int x; __forceinline int f() { return (int)((int)x++ + 1); } };
#pragma pack(pop)
template<class T> __forceinline T il2c_k(T v) { return v; }

struct D_004c4650 {
    void FUN_004c4650(int a4);
    void FUN_004c38e0(unsigned int, unsigned int, unsigned int, unsigned int);
    bool FUN_004c58b0();
    char pad_0[28];
    int f_1c;
    char pad_20[60];
    int f_5c;
    char pad_60[36];
    unsigned char f_84;
};
struct S2_004c4650 {
    void FUN_00426280(unsigned int, unsigned int);
    int f_0;
    int f_4;
};
struct S3_004c4650 {
    il2c_vc0* f_0;
};
struct S4_004c4650 {
    int f_0;
};
struct S5_004c4650 {
    char pad_0[164];
    int f_a4;
};
struct S6_004c4650 {
    void FUN_00404f90();
};
struct S8_004c4650 {
    int FUN_00453540();
};
struct S9_004c4650 {
    S8_004c4650* f_0;
};
struct S10_004c4650 {
    void FUN_004ca6e0();
};
struct S11_004c4650 {
    void FUN_004cb340();
};
struct S12_004c4650 {
    void FUN_004cb820();
};
struct S13_004c4650 {
    char pad_0[8];
    S14_004c4650* f_8;
};
struct S14_004c4650 {
    char pad_0[152];
    int f_98;
};
struct S15_004c4650 {
    char pad_0[192];
    int f_c0;
};
struct S16_004c4650 {
    char pad_0[8];
    int f_8;
};
struct S17_004c4650 {
    int f_0;
    int f_4;
};
struct B1_004c4650 {
    void FUN_00429360(unsigned int);
    int m[2];
};
void D_004c4650::FUN_004c4650(int arg1)
{
    S3_004c4650* v_l44_f;
    int v_l40_h;
    int v_l36_c;
    int v_l32_p;
    int v_l28_g;
    int v_l24;
    B1_004c4650 v_l20_q;
    int* v_l12_40;
    int v_l8;
    S17_004c4650* v_l92_k;
    int v_l88_12;
    S16_004c4650* v_l84;
    S15_004c4650* v_l80_20;
    S14_004c4650* v_l76_107;
    S13_004c4650* v_l72_l;
    S12_004c4650* v_l68_i;
    S11_004c4650* v_l64_z;
    S10_004c4650* v_l60_f;
    char v_l53_d;
    int v_l52_w;
    int v_l48;
    int v_l104_a;
    S2_004c4650* v_l100_34;
    int v_l96;
    S5_004c4650* v_l128;
    S4_004c4650* v_l124_26;
    S3_004c4650* v_l120_16;
    int dead_0[3];
    int v_l136_13;
    S6_004c4650* v_l132;
    S4_004c4650* obj1;
    int v_l152_13;
    int dead_1[2];
    int dead_2_13[3];
    S8_004c4650* v_l156;
    if ((unsigned char)arg1 != 0 && this->f_84 == 0) {
        *(unsigned char*)&v_l52_w = 0;
        *(unsigned char*)((char*)&v_l52_w + 1) = 0;
        v_l48 = 0;
        this->FUN_004c38e0(0, 1, v_l52_w, v_l48);
        v_l60_f = (S10_004c4650*)this->f_1c;
        v_l60_f->FUN_004ca6e0();
        v_l64_z = (S11_004c4650*)this->f_1c;
        v_l64_z->FUN_004cb340();
        v_l68_i = (S12_004c4650*)this->f_1c;
        v_l68_i->FUN_004cb820();
        v_l72_l = (S13_004c4650*)this->f_1c;
        v_l76_107 = v_l72_l->f_8;
        v_l36_c = v_l76_107->f_98;
        v_l80_20 = (S15_004c4650*)this->f_1c;
        v_l12_40 = (int*)v_l80_20->f_c0;
        v_l84 = (S16_004c4650*)this->f_1c;
        v_l88_12 = v_l84->f_8;
        v_l92_k = (S17_004c4650*)(v_l88_12 + 152);
        v_l8 = (v_l92_k->f_4 - v_l92_k->f_0) / 140;
        v_l32_p = 0;
        v_l28_g = 0;
        v_l24 = 0;
        v_l20_q.FUN_00429360((int)&v_l53_d);
        v_l96 = this->f_1c;
        v_l100_34 = (S2_004c4650*)(v_l96 + 164);
        v_l100_34->FUN_00426280(v_l100_34->f_0, v_l100_34->f_4);
        v_l104_a = this->f_1c;
        ((C_0041ee90*)(v_l104_a + 164))->FUN_0041ee90(v_l8);
        v_l40_h = 0;
        for (; v_l40_h < v_l8; ++v_l40_h) {
            if ((*(unsigned short*)((char*)v_l36_c + v_l40_h * 140 + 8) & 1) == 0) {
                v_l120_16 = (S3_004c4650*)*(int*)((char*)v_l12_40[v_l40_h] + 0x10);
                v_l44_f = v_l120_16;
                ((C_00426280*)&v_l32_p)->FUN_00426280(v_l32_p, v_l28_g);
                v_l44_f->f_0->s61((int)v_l44_f, (int)&v_l32_p);
                if (!((C_00526430*)&v_l32_p)->FUN_00526430()) {
                    v_l124_26 = (S4_004c4650*)((il2c_k(0) << 2) + v_l32_p);
                    v_l128 = (S5_004c4650*)this->f_1c;
                    obj1 = (S4_004c4650*)(v_l128->f_a4 + (v_l40_h << 2));
                    v_l136_13 = v_l124_26->f_0;
                    if (v_l136_13 != obj1->f_0) {
                        v_l132 = (S6_004c4650*)obj1->f_0;
                        if (v_l136_13 != 0) {
                            _InterlockedIncrement((long volatile*)(v_l136_13 + 4));
                        }
                        obj1->f_0 = v_l136_13;
                        if (v_l132 != 0) {
                            v_l132->FUN_00404f90();
                        }
                    }
                }
            }
        }
        ((C_005227a0*)FUN_00401080())->FUN_005227a0();
        this->f_84 = 1;
        ((C_0041eb80*)&v_l32_p)->FUN_0041eb80();
    } else {
        if ((unsigned char)arg1 == 0) {
            if (this->f_84 != 0) {
                if (this->FUN_004c58b0()) {
                    v_l152_13 = this->f_5c;
                    ((C_00522a40*)FUN_00401080())->FUN_00522a40(v_l152_13);
                }
                ((C_005227a0*)FUN_00401080())->FUN_005227a0();
                S9_004c4650* obj2 = (S9_004c4650*)&this->f_5c;
                if (obj2->f_0 != 0) {
                    v_l156 = obj2->f_0;
                    if (il2c_k(0) != 0) {
                        ((il2c_pi_4_int_8919c3cc*)il2c_k((char*)0))->f();
                    }
                    obj2->f_0 = 0;
                    if (v_l156 != 0) {
                        v_l156->FUN_00453540();
                    }
                }
                this->f_84 = 0;
            }
        }
    }
}
