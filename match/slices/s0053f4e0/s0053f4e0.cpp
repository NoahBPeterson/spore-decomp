// 0x0053f4e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0053eda0/s0053eda0.cpp, src/game/SPBake/_at_00530000.cpp.
extern "C" void __cdecl FUN_0041dba0(...);
extern "C" int __cdecl FUN_00422020(...);
extern "C" int __cdecl FUN_00436ce0(...);
struct C_00473810 { void FUN_00473810(unsigned int); };
struct C_004cd3c0 { void FUN_004cd3c0(unsigned int); };
extern "C" void __cdecl FUN_00541420(...);
struct S3 { int m0; int m1; int m2; };

struct S1_0053f4e0 {
};
struct S2_0053f4e0 {
    void FUN_004098a0(unsigned int);
    float f_0;
    float f_4;
    float f_8;
};
struct D_0053f4e0 {
    void FUN_0053f4e0();
    char pad_0[20];
    float f_14;
    char pad_18[56];
    int f_50;
    char pad_54[60];
    int f_90;
    int f_94;
};
struct S5_0053f4e0 {
    int f_0;
    int f_4;
};
struct S8_0053f4e0 {
    char pad_0[108];
    int f_6c;
};
struct S9_0053f4e0 {
    char pad_0[92];
    int f_5c;
};
struct S10_0053f4e0 {
    char pad_0[88];
    int f_58;
};
struct S11_0053f4e0 {
    char pad_0[8];
    int f_8;
};
struct S12_0053f4e0 {
    char pad_0[28];
    int f_1c;
};
struct S13_0053f4e0 {
    char pad_0[440];
    int f_1b8;
};
struct S14_0053f4e0 {
    int FUN_004f9250(S1_0053f4e0*, S2_0053f4e0*);
};
struct S16_0053f4e0 {
    S1_0053f4e0* FUN_004fc100(unsigned int, unsigned int, S1_0053f4e0*, unsigned int);
};
struct S17_0053f4e0 {
    bool FUN_004fbcc0(float, unsigned int, unsigned int, unsigned int);
};
void D_0053f4e0::FUN_0053f4e0()
{
    int v_l44_f;
    int v_l40_h;
    int v_l36_c;
    int v_l32_p;
    int v_l28_g;
    int v_l24;
    S5_0053f4e0* v_l20_q;
    S2_0053f4e0* v_l16_i;
    S1_0053f4e0* v_l12_40;
    int v_l8;
    int v_l124_10[3];
    int v_l112_15[3];
    int v_l100_12[3];
    int v_l88_12[3];
    float v_l76_107;
    int v_l72_l[3];
    int v_l60_f[3];
    int v_l48;
    int v_l172;
    S5_0053f4e0* v_l168_17;
    int v_l164_21;
    int v_l160_d[3];
    int v_l148_13[3];
    int v_l136[3];
    S5_0053f4e0* obj1;
    int n1;
    int dead_0[5];
    S8_0053f4e0* v_l228_30;
    int dead_1_10[3];
    int v_l212;
    S17_0053f4e0* v_l312_34;
    S16_0053f4e0* v_l308_35;
    S11_0053f4e0* v_l304;
    int v_l300_10;
    int dead_2_26[5];
    S14_0053f4e0* v_l276_97;
    S13_0053f4e0* v_l272_18;
    S12_0053f4e0* v_l268_d;
    S11_0053f4e0* v_l264_16;
    int v_l260;
    int v_l256;
    unsigned char v_l251_d;
    unsigned char v_l250_55;
    unsigned char v_l249_12;
    int v_l248_d;
    S10_0053f4e0* v_l244_34;
    int v_l240_63;
    S9_0053f4e0* v_l236_18;
    int dead_4_35[5];
    S14_0053f4e0* v_l340_a;
    int v_l336_10;
    int dead_3[5];
    v_l164_21 = this->f_94;
    v_l168_17 = (S5_0053f4e0*)(v_l164_21 + 8);
    v_l172 = (v_l168_17->f_4 - v_l168_17->f_0) / 12;
    int v_l176 = this->f_94;
    ((C_00473810*)(v_l176 + 28))->FUN_00473810(v_l172);
    n1 = this->f_94;
    obj1 = (S5_0053f4e0*)(n1 + 88);
    int v_l208 = (obj1->f_4 - obj1->f_0) >> 2;
    v_l212 = this->f_94;
    ((C_004cd3c0*)(v_l212 + 108))->FUN_004cd3c0(v_l208);
    v_l228_30 = (S8_0053f4e0*)this->f_94;
    int v_l232 = v_l228_30->f_6c;
    v_l236_18 = (S9_0053f4e0*)this->f_94;
    v_l240_63 = v_l236_18->f_5c;
    v_l244_34 = (S10_0053f4e0*)this->f_94;
    v_l248_d = v_l244_34->f_58;
    v_l250_55 = 0;
    v_l249_12 = 0;
    v_l251_d = 1;
    FUN_00541420(v_l248_d, v_l240_63, v_l232);
    v_l8 = 0;
    for (; (v_l256 = (int)(int)*(int*)((char*)(int)this + 148), v_l260 = v_l256 + 8, (unsigned int)v_l8 < (unsigned int)(int)((int)((int)*(int*)((char*)v_l260 + 4) - (int)*(int*)(char*)v_l260) / 12)); v_l8 = v_l8 + 1) {
        v_l264_16 = (S11_0053f4e0*)this->f_94;
        v_l12_40 = (S1_0053f4e0*)(v_l8 * 12 + v_l264_16->f_8);
        v_l268_d = (S12_0053f4e0*)this->f_94;
        v_l16_i = (S2_0053f4e0*)(v_l8 * 12 + v_l268_d->f_1c);
        v_l272_18 = (S13_0053f4e0*)this->f_94;
        v_l20_q = (S5_0053f4e0*)(v_l272_18->f_1b8 + (v_l8 << 3));
        v_l76_107 = (double)1 / (double)(unsigned int)v_l20_q->f_4;
        FUN_0041dba0(v_l12_40, &v_l76_107);
        v_l276_97 = (S14_0053f4e0*)this->f_90;
        if ((unsigned char)v_l276_97->FUN_004f9250(v_l12_40, v_l16_i) != 0) {
            v_l300_10 = FUN_00422020(&v_l100_12, FUN_00436ce0(&v_l88_12, v_l16_i));
            v_l16_i->f_0 = *(float*)v_l300_10;
            v_l16_i->f_4 = *(float*)((char*)v_l300_10 + 4);
            v_l16_i->f_8 = *(float*)((char*)v_l300_10 + 8);
        } else {
            v_l304 = (S11_0053f4e0*)(v_l20_q->f_0 * 24 + this->f_50);
            v_l24 = this->f_50 + v_l304->f_8 * 24 + 12;
            v_l308_35 = (S16_0053f4e0*)this->f_90;
            *(S3*)&v_l48 = *(S3*)v_l308_35->FUN_004fc100((int)&v_l112_15, v_l24, v_l12_40, 0);
            v_l36_c = v_l48;
            v_l32_p = v_l44_f;
            v_l28_g = v_l40_h;
            v_l312_34 = (S17_0053f4e0*)this->f_90;
            if (v_l312_34->FUN_004fbcc0(this->f_14, (int)&v_l36_c, v_l24, (int)&v_l60_f)) {
                *(S3*)v_l12_40 = *(S3*)&v_l36_c;
                v_l336_10 = FUN_00422020(&v_l136, FUN_00436ce0(&v_l124_10, &v_l60_f));
                v_l16_i->f_0 = *(float*)v_l336_10;
                v_l16_i->f_4 = *(float*)((char*)v_l336_10 + 4);
                v_l16_i->f_8 = *(float*)((char*)v_l336_10 + 8);
            } else {
                *(S3*)v_l12_40 = *(S3*)&v_l48;
                v_l340_a = (S14_0053f4e0*)this->f_90;
                v_l340_a->FUN_004f9250(v_l12_40, (S2_0053f4e0*)&v_l72_l);
                v_l16_i->FUN_004098a0(FUN_00422020(&v_l160_d, FUN_00436ce0(&v_l148_13, &v_l72_l)));
            }
        }
    }
}
