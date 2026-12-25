// 0x004c38e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s004c38e0/s004c38e0.cpp, src/game/SPBake/SPEditorSkinManager.cpp.
struct S23_004c38e0;
struct S11_004c38e0;
struct S16_004c38e0;
struct il2c_ov0 { virtual void s0(); };
struct il2c_oh0 { char pad[188]; il2c_ov0 m; };
struct il2c_ov1 { virtual void s0(); virtual void s1(); };
struct il2c_oh1 { char pad[188]; il2c_ov1 m; };
struct il2c_gm0 { void m(); };
typedef void (il2c_gm0::*il2c_gp0)();
struct il2c_gm1 { void m(); };
typedef void (il2c_gm1::*il2c_gp1)();

extern "C" unsigned char g_013eb430[];
struct C_00425990 { void FUN_00425990(); };
struct C_00435a10 { void FUN_00435a10(unsigned int, unsigned int); };
struct C_00435d40 { bool FUN_00435d40(); };
struct C_0044c030 { bool FUN_0044c030(); };
struct C_00454860 { void FUN_00454860(unsigned int); };
extern "C" int __cdecl FUN_0048ccf0(...);
struct C_004c5d50 { void FUN_004c5d50(); };
struct C_004c5e30 { void FUN_004c5e30(); };
struct C_004c5e70 { void FUN_004c5e70(); };
struct C_004c5fc0 { void FUN_004c5fc0(unsigned int); };
struct C_004c60e0 { void FUN_004c60e0(unsigned int, unsigned int); };
struct C_004c6150 { void FUN_004c6150(unsigned int); };
struct C_004c64d0 { void FUN_004c64d0(); };
struct C_004cc190 { int FUN_004cc190(); };
struct C_004cc760 { int FUN_004cc760(); };
struct C_004ce9d0 { void FUN_004ce9d0(); };
struct C_004e1bf0 { void FUN_004e1bf0(); };
struct C_00540470 { void FUN_00540470(unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);
__forceinline bool il2c_cc_ne(int a, int b) { return a != b; }
template<class T> __forceinline bool il2c_nz(T v) { return v != 0; }
template<class T> __forceinline T il2c_k(T v) { return v; }

struct D_004c38e0 {
    void FUN_004c38e0(int a4, int a8, int a12, int a16);
    void FUN_004c3230(unsigned int, unsigned int);
    int FUN_004c4290();
    char pad_0[16];
    S23_004c38e0* f_10;
    int f_14;
    char pad_18[4];
    int f_1c;
    char pad_20[40];
    int f_48;
    int f_4c;
    char pad_50[16];
    int f_60;
};
struct S2_004c38e0 {
    int f_0;
    int f_4;
};
struct S4_004c38e0 {
    void FUN_004cd020(unsigned int);
};
struct S5_004c38e0 {
    void FUN_004cc470(unsigned int, unsigned int, unsigned int);
};
struct S6_004c38e0 {
    void FUN_004cc7d0(unsigned int);
};
struct S7_004c38e0 {
    void FUN_004cca40(unsigned int);
};
struct S8_004c38e0 {
    char pad_0[4];
    S7_004c38e0* f_4;
};
struct S10_004c38e0 {
    char pad_0[4];
    S11_004c38e0* f_4;
};
struct S11_004c38e0 {
    void FUN_004cc540(unsigned int, unsigned int);
};
struct S12_004c38e0 {
    void FUN_004cc6f0();
};
struct S15_004c38e0 {
    char pad_0[8];
    S16_004c38e0* f_8;
};
struct S16_004c38e0 {
    char pad_0[24];
    int f_18;
};
struct S20_004c38e0 {
    char pad_0[80];
    unsigned char f_50;
};
struct S21_004c38e0 {
    void FUN_004c5d80(unsigned int);
    int f_0;
};
struct S23_004c38e0 {
    int FUN_004accf0();
    char pad_0[24];
    int f_18;
    char pad_1c[60];
    int f_58;
};
void D_004c38e0::FUN_004c38e0(int arg1, int a8, int arg3, int arg4)
{
    int v_l8;
    int dead_5_b[15];
    int dead_4[15];
    int dead_3_46[15];
    int dead_2_10[15];
    int dead_1_33[15];
    int dead_0[15];
    int v_l544;
    int v_l540_10;
    int dead_8_19[12];
    int dead_7_11[15];
    int dead_6[15];
    char v_l1061_w;
    S7_004c38e0* v_l1060_m;
    S8_004c38e0* v_l1056_31;
    S7_004c38e0* v_l1052;
    S6_004c38e0* v_l1048_m;
    S5_004c38e0* v_l1044_d;
    S4_004c38e0* v_l1040_a;
    int dead_27[3];
    S2_004c38e0* v_l1024_f;
    S2_004c38e0* v_l1020_u;
    unsigned char v_l1013_z;
    int v_l1012_i;
    unsigned char v_l1005_a;
    int v_l1004_z;
    int v_l1000_x;
    int dead_26_i[2];
    unsigned char v_l985_24;
    int v_l984_15;
    unsigned char v_l977_11;
    int v_l976_18;
    int dead_22_f[2];
    S2_004c38e0* v_l964_50;
    int dead_21_f[2];
    char v_l949;
    int v_l948_c;
    C_004cc190* v_l944_13;
    int v_l940_19;
    int v_l936_a;
    int v_l932_c;
    int v_l928;
    unsigned char v_l921_27;
    int v_l920_32;
    int v_l916_28;
    int v_l912_a;
    S21_004c38e0* v_l908;
    int v_l904_13;
    int v_l900_32;
    int v_l896_c;
    int dead_17_q[9];
    int dead_16_n[15];
    int dead_15[15];
    int dead_14_g[15];
    int dead_13_o[15];
    unsigned char v_l613_27;
    int v_l612;
    int v_l608_a;
    unsigned char v_l601_30;
    int v_l600_27;
    int v_l596_25;
    unsigned char v_l589;
    int* v_l588_17;
    int v_l584_b;
    int v_l580_21;
    int dead_9[8];
    S16_004c38e0* v_l1120_k;
    S15_004c38e0* v_l1116_k;
    int v_l1112_i;
    S6_004c38e0* v_l1108;
    S11_004c38e0* v_l1104_e;
    unsigned char v_l1097;
    int v_l1096;
    S12_004c38e0* v_l1092_9;
    S11_004c38e0* v_l1088_p;
    S10_004c38e0* v_l1084_41;
    int v_l1080_n;
    int v_l1076_g;
    int dead_31_a[2];
    S2_004c38e0* v_l1124;
    int dead_33[3];
    int v_l1156_b;
    int dead_32_g[3];
    int v_l1140_40;
    S20_004c38e0* v_l1136;
    S7_004c38e0* v_l1132_3;
    S8_004c38e0* v_l1128;
    this->FUN_004c3230(arg3, arg4);
    if (this->f_10 != 0) {
        v_l8 = this->f_10->FUN_004accf0();
        v_l948_c = this->f_10->f_18;
        v_l588_17 = (int*)v_l948_c;
        v_l589 = 0;
        ((C_00540470*)&v_l544)->FUN_00540470((int)&v_l949);
        ((C_004c5e30*)&v_l544)->FUN_004c5e30();
        ((C_004ce9d0*)&v_l584_b)->FUN_004ce9d0();
        v_l921_27 = 0;
        v_l964_50 = (S2_004c38e0*)&this->f_48;
        ((C_004c60e0*)&v_l584_b)->FUN_004c60e0((v_l964_50->f_4 - v_l964_50->f_0) >> 3, (int)&v_l921_27);
        v_l596_25 = 0;
        for (; v_l596_25 < v_l8; ++v_l596_25) {
            v_l600_27 = v_l588_17[v_l596_25];
            if (((C_0044c030*)v_l600_27)->FUN_0044c030()) {
                if (((C_00435d40*)v_l600_27)->FUN_00435d40()) {
                    v_l601_30 = 0;
                    if (il2c_k((unsigned int)10) < 60) {
                        v_l976_18 = *(int*)((char*)v_l600_27 + (int)(il2c_k((unsigned int)10) >> 5) * 4 + 3528);
                        v_l977_11 = (unsigned char)il2c_nz((1 << (int)(unsigned int)(il2c_k((unsigned int)10) % 32)) & v_l976_18);
                    } else {
                        v_l977_11 = 0;
                    }
                    if (v_l977_11 != 0) {
                        if (il2c_k((unsigned int)9) < 60) {
                            v_l984_15 = *(int*)((char*)v_l600_27 + (int)(il2c_k((unsigned int)9) >> 5) * 4 + 3528);
                            v_l985_24 = (unsigned char)il2c_nz((1 << (int)(unsigned int)(il2c_k((unsigned int)9) % 32)) & v_l984_15);
                        } else {
                            v_l985_24 = 0;
                        }
                        v_l601_30 = v_l985_24;
                    }
                    v_l589 = (unsigned char)(unsigned char)(int)((int)v_l589 | (int)v_l601_30);
                    ((C_00454860*)&v_l544)->FUN_00454860((int)&v_l600_27);
                } else {
                    v_l1000_x = *(int*)((char*)v_l600_27 + 0x33c);
                    if ((unsigned char)il2c_cc_ne(v_l1000_x, 0) == 0) {
                        if (il2c_k((unsigned int)11) < 60) {
                            v_l1004_z = *(int*)((char*)v_l600_27 + (int)(il2c_k((unsigned int)11) >> 5) * 4 + 3528);
                            v_l1005_a = (unsigned char)il2c_nz((1 << (int)(unsigned int)(il2c_k((unsigned int)11) % 32)) & v_l1004_z);
                        } else {
                            v_l1005_a = 0;
                        }
                        if (v_l1005_a != 0) {
                            if (il2c_k((unsigned int)10) < 60) {
                                v_l1012_i = *(int*)((char*)v_l600_27 + (int)(il2c_k((unsigned int)10) >> 5) * 4 + 3528);
                                v_l1013_z = (unsigned char)il2c_nz((1 << (int)(unsigned int)(il2c_k((unsigned int)10) % 32)) & v_l1012_i);
                            } else {
                                v_l1013_z = 0;
                            }
                            if (v_l1013_z != 0) {
                                v_l612 = -1;
                                v_l608_a = -1;
                                v_l904_13 = 0;
                                v_l1020_u = (S2_004c38e0*)&this->f_48;
                                v_l900_32 = (v_l1020_u->f_4 - v_l1020_u->f_0) >> 3;
                                for (; v_l612 == -1 && v_l904_13 < v_l900_32; ++v_l904_13) {
                                    if (*(int*)((char*)this->f_48 + v_l904_13 * 8) == v_l600_27) {
                                        v_l612 = v_l904_13;
                                    } else if (*(int*)((char*)this->f_48 + v_l904_13 * 8) == 0) {
                                        v_l608_a = v_l904_13;
                                    }
                                }
                                if (v_l612 == -1) {
                                    if (v_l608_a == -1) {
                                        v_l1024_f = (S2_004c38e0*)&this->f_48;
                                        v_l608_a = (v_l1024_f->f_4 - v_l1024_f->f_0) >> 3;
                                        v_l936_a = 0;
                                        if (v_l936_a != 0) {
                                            ((il2c_oh0*)v_l936_a)->m.s0();
                                        }
                                        v_l940_19 = 0;
                                        v_l932_c = v_l940_19;
                                        ((C_004c6150*)&v_l928)->FUN_004c6150((int)&v_l936_a);
                                        ((C_004c5fc0*)&this->f_48)->FUN_004c5fc0((int)&v_l932_c);
                                        ((C_004c5d50*)&v_l928)->FUN_004c5d50();
                                        if (v_l936_a != 0) {
                                            ((il2c_oh1*)v_l936_a)->m.s1();
                                        }
                                        v_l908 = (S21_004c38e0*)(this->f_4c - 4);
                                        v_l944_13 = (C_004cc190*)FUN_00f473a0(304, g_013eb430, 0, 0, 0, 0);
                                        v_l908->FUN_004c5d80(v_l944_13 != 0 ? v_l944_13->FUN_004cc190() : 0);
                                        v_l1040_a = (S4_004c38e0*)v_l908->f_0;
                                        v_l1040_a->FUN_004cd020(this->f_60);
                                        v_l1044_d = (S5_004c38e0*)v_l908->f_0;
                                        v_l1044_d->FUN_004cc470(v_l608_a - 1879181160, -269778708, 1);
                                        v_l1048_m = (S6_004c38e0*)v_l908->f_0;
                                        v_l1048_m->FUN_004cc7d0(this->f_14);
                                        v_l1052 = (S7_004c38e0*)v_l908->f_0;
                                        v_l1052->FUN_004cca40(0);
                                    }
                                    *(int*)((char*)this->f_48 + v_l608_a * 8) = v_l600_27;
                                    v_l1056_31 = (S8_004c38e0*)(this->f_48 + (v_l608_a << 3));
                                    v_l1060_m = v_l1056_31->f_4;
                                    v_l1060_m->FUN_004cca40(1);
                                    v_l612 = v_l608_a;
                                }
                                *(unsigned char*)(v_l584_b + v_l612) = 1;
                                ((C_00540470*)&v_l896_c)->FUN_00540470((int)&v_l1061_w);
                                ((C_004c5e70*)&v_l896_c)->FUN_004c5e70();
                                ((C_00454860*)&v_l896_c)->FUN_00454860((int)&v_l600_27);
                                v_l613_27 = FUN_0048ccf0(v_l600_27, &v_l896_c);
                                if ((int)v_l613_27 != 0 || (v_l1076_g = (int)(int)((int)*(int*)((char*)(int)this + 72) + (v_l612 << 3)), v_l1080_n = (int)(int)*(int*)((char*)v_l1076_g + 4), !((int)(unsigned char)((C_004cc760*)v_l1080_n)->FUN_004cc760() == 0))) {
                                    v_l1084_41 = (S10_004c38e0*)(this->f_48 + (v_l612 << 3));
                                    v_l1088_p = v_l1084_41->f_4;
                                    v_l1088_p->FUN_004cc540((int)&v_l896_c, 0);
                                }
                                ((C_004e1bf0*)&v_l896_c)->FUN_004e1bf0();
                            }
                        }
                    }
                }
            }
        }
        if (v_l589 != 0) {
            v_l1092_9 = (S12_004c38e0*)this->f_1c;
            v_l1092_9->FUN_004cc6f0();
        }
        v_l1096 = this->f_1c;
        if (!((int)(unsigned char)((C_004cc760*)v_l1096)->FUN_004cc760() == 0) || (v_l1097 = (unsigned char)(unsigned char)*(unsigned char*)((char*)(int)*(int*)((char*)(int)this + 16) + 80), (int)v_l1097 != 0) || (int)(unsigned char)a8 != 0) {
            v_l589 = 1;
        }
        if (v_l589 != 0) {
            v_l1104_e = (S11_004c38e0*)this->f_1c;
            v_l1104_e->FUN_004cc540((int)&v_l544, (unsigned char)a8);
            v_l1108 = (S6_004c38e0*)this->f_1c;
            v_l1108->FUN_004cc7d0(this->f_14);
            v_l1112_i = this->f_10->f_58;
            v_l1116_k = (S15_004c38e0*)this->f_1c;
            v_l1120_k = v_l1116_k->f_8;
            v_l1120_k->f_18 = v_l1112_i;
        }
        v_l916_28 = 0;
        v_l1124 = (S2_004c38e0*)&this->f_48;
        v_l912_a = (v_l1124->f_4 - v_l1124->f_0) >> 3;
        for (; v_l916_28 < v_l912_a; ++v_l916_28) {
            if (*(int*)((char*)this->f_48 + v_l916_28 * 8) != 0) {
                if (*(unsigned char*)(v_l584_b + v_l916_28) == 0) {
                    *(int*)((char*)this->f_48 + v_l916_28 * 8) = 0;
                    v_l1128 = (S8_004c38e0*)(this->f_48 + (v_l916_28 << 3));
                    v_l1132_3 = v_l1128->f_4;
                    v_l1132_3->FUN_004cca40(0);
                }
            }
        }
        v_l920_32 = 0;
        for (; v_l920_32 < v_l8; ++v_l920_32) {
            ((C_00435a10*)v_l588_17[v_l920_32])->FUN_00435a10(9, 0);
        }
        v_l1136 = (S20_004c38e0*)this->f_10;
        v_l1136->f_50 = 0;
        v_l1140_40 = v_l584_b;
        for (; (unsigned int)v_l1140_40 < (unsigned int)v_l580_21; ++v_l1140_40) {
        }
        ((C_004c64d0*)&v_l584_b)->FUN_004c64d0();
        v_l1156_b = v_l544;
        for (; (unsigned int)v_l1156_b < (unsigned int)v_l540_10; v_l1156_b += 4) {
        }
        ((C_00425990*)&v_l544)->FUN_00425990();
    }
    this->FUN_004c4290();
}
