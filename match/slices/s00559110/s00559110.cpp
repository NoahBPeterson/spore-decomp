// 0x00559110: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00559050/s00559050.cpp, src/game/SPEditors/SPObjectTemplateDB.cpp.
#pragma optimize("y", off)
struct S28_00559110;
struct il2c_vc0 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0(); virtual void s1();
};
struct il2c_vc1 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0(); virtual void s1();
};

extern "C" unsigned char g_013eb384[];
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_013f446c[];
extern "C" unsigned char g_013f4470[];
extern "C" unsigned char g_013f4480[];
extern "C" unsigned char g_013f44b8[];
extern "C" unsigned char g_013f4544[];
extern "C" unsigned char g_013f4578[];
struct C_0056dec0 { void FUN_0056dec0(); };
struct C_00570870 { void FUN_00570870(); };

struct S18_00559110 {
    void FUN_00540470(unsigned int);
};
struct S20_00559110 {
    S28_00559110* f_0;
};
struct S21_00559110 {
    void FUN_004b5980(unsigned int);
};
struct S7_00559110 {
    void FUN_00936090(unsigned int);
};
struct S10_00559110 {
    int f_0;
};
struct D_00559110 {
    int FUN_00559110();
    void FUN_005594e0();
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    char pad_10[4];
    S18_00559110 f_14;
    char pad_15[19];
    S18_00559110 f_28;
    char pad_29[23];
    unsigned char f_40;
    char pad_41[3];
    S20_00559110 f_44;
    S21_00559110 f_48;
    char pad_49[27];
    S18_00559110 f_64;
    char pad_65[23];
    S18_00559110 f_7c;
    char pad_7d[23];
    S18_00559110 f_94;
    char pad_95[23];
    S18_00559110 f_ac;
    char pad_ad[23];
    S18_00559110 f_c4;
    char pad_c5[23];
    S18_00559110 f_dc;
    char pad_dd[23];
    S21_00559110 f_f4;
    char pad_f5[27];
    S21_00559110 f_110;
    char pad_111[27];
    S18_00559110 f_12c;
    char pad_12d[23];
    S18_00559110 f_144;
    char pad_145[23];
    S18_00559110 f_15c;
    char pad_15d[111];
    S7_00559110 f_1cc;
    char pad_1cd[3];
    unsigned char f_1d0;
    char pad_1d1[27];
    S21_00559110 f_1ec;
    char pad_1ed[27];
    S21_00559110 f_208;
    char pad_209[27];
    S10_00559110 f_224;
    S18_00559110 f_228;
    char pad_229[23];
    S18_00559110 f_240;
    char pad_241[23];
    S18_00559110 f_258;
    char pad_259[19];
    S10_00559110 f_26c;
};
struct S15_00559110 {
    void FUN_005594e0();
    int f_0;
};
struct S17_00559110 {
    int f_0;
    int f_4;
};
struct S28_00559110 {
    void FUN_0068f950();
};
int D_00559110::FUN_00559110()
{
    S18_00559110* v_l56_j;
    int dead_1_a;
    S21_00559110* v_l48_c;
    S20_00559110* v_l44_f;
    S18_00559110* v_l40_h;
    int dead_0_15;
    S18_00559110* v_l32_p;
    S17_00559110* v_l28_g;
    S10_00559110* v_l24;
    S15_00559110* v_l20_q;
    char v_l16_i;
    char v_l15_q;
    char v_l14_12;
    char v_l13_l;
    char v_l12_40;
    char v_l11_a;
    char v_l10_r;
    char v_l9_f;
    char v_l8;
    char v_l7_4;
    char v_l6_a;
    char v_l5_c;
    char v_l89_g;
    S18_00559110* v_l88_g;
    char v_l81;
    S18_00559110* v_l80_n;
    char v_l73_m;
    S18_00559110* v_l72_w;
    char v_l65_2;
    S18_00559110* v_l64_b;
    char v_l57;
    S18_00559110* v_l120_c;
    int dead_3_d;
    S18_00559110* v_l112_d;
    int dead_2_16;
    S21_00559110* v_l104_a;
    S21_00559110* v_l100_34;
    S18_00559110* v_l128;
    int dead_4;
    S21_00559110* v_l140_11;
    S21_00559110* v_l136_13;
    S10_00559110* v_l168_a;
    S18_00559110* v_l164;
    S18_00559110* v_l160_10;
    char v_l153_28;
    S18_00559110* v_l152_14;
    char v_l145;
    this->FUN_005594e0();
    this->f_0 = (int)g_013f4578;
    v_l20_q = (S15_00559110*)&this->f_4;
    v_l20_q->FUN_005594e0();
    v_l20_q->f_0 = (int)g_013f4544;
    v_l24 = (S10_00559110*)&this->f_8;
    v_l24->f_0 = (int)g_013eb394;
    v_l24->f_0 = (int)g_013eb384;
    v_l28_g = (S17_00559110*)&this->f_c;
    v_l28_g->f_0 = (int)g_013ef094;
    v_l28_g->f_4 = 0;
    this->f_0 = (int)g_013f44b8;
    this->f_4 = (int)g_013f4480;
    this->f_8 = (int)g_013f4470;
    this->f_c = (int)g_013f446c;
    v_l32_p = &this->f_14;
    v_l32_p->FUN_00540470((int)&v_l5_c);
    v_l40_h = &this->f_28;
    v_l40_h->FUN_00540470((int)&v_l6_a);
    this->f_40 = 0;
    v_l44_f = &this->f_44;
    v_l44_f->f_0 = 0;
    if (v_l44_f->f_0 != 0) {
        v_l44_f->f_0->FUN_0068f950();
    }
    v_l48_c = &this->f_48;
    v_l48_c->FUN_004b5980((int)&v_l7_4);
    v_l56_j = &this->f_64;
    v_l56_j->FUN_00540470((int)&v_l8);
    v_l64_b = &this->f_7c;
    v_l64_b->FUN_00540470((int)&v_l57);
    v_l72_w = &this->f_94;
    v_l72_w->FUN_00540470((int)&v_l65_2);
    v_l80_n = &this->f_ac;
    v_l80_n->FUN_00540470((int)&v_l73_m);
    v_l88_g = &this->f_c4;
    v_l88_g->FUN_00540470((int)&v_l81);
    S18_00559110* v_l96 = &this->f_dc;
    v_l96->FUN_00540470((int)&v_l89_g);
    v_l100_34 = &this->f_f4;
    v_l100_34->FUN_004b5980((int)&v_l9_f);
    v_l104_a = &this->f_110;
    v_l104_a->FUN_004b5980((int)&v_l10_r);
    v_l112_d = &this->f_12c;
    v_l112_d->FUN_00540470((int)&v_l11_a);
    v_l120_c = &this->f_144;
    v_l120_c->FUN_00540470((int)&v_l12_40);
    v_l128 = &this->f_15c;
    v_l128->FUN_00540470((int)&v_l13_l);
    ((C_00570870*)((int)this + 372))->FUN_00570870();
    S7_00559110* v_l132 = &this->f_1cc;
    v_l132->FUN_00936090(-1);
    this->f_1d0 = 0;
    ((C_0056dec0*)((int)this + 468))->FUN_0056dec0();
    v_l136_13 = &this->f_1ec;
    v_l136_13->FUN_004b5980((int)&v_l14_12);
    v_l140_11 = &this->f_208;
    v_l140_11->FUN_004b5980((int)&v_l15_q);
    S10_00559110* obj1 = &this->f_224;
    obj1->f_0 = 0;
    if (obj1->f_0 != 0) {
        (*(il2c_vc0**)&obj1->f_0)->s1();
    }
    v_l152_14 = &this->f_228;
    v_l152_14->FUN_00540470((int)&v_l145);
    v_l160_10 = &this->f_240;
    v_l160_10->FUN_00540470((int)&v_l153_28);
    v_l164 = &this->f_258;
    v_l164->FUN_00540470((int)&v_l16_i);
    v_l168_a = &this->f_26c;
    v_l168_a->f_0 = 0;
    if (v_l168_a->f_0 != 0) {
        (*(il2c_vc1**)&v_l168_a->f_0)->s1();
    }
    return (int)this;
}
