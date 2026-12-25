// 0x00546c20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00546160/s00546160.cpp, src/game/SPBake/_at_00540000.cpp.
#pragma optimize("y", off)
extern "C" unsigned char g_01667bac[];
struct C_00429360 { void FUN_00429360(unsigned int); };
struct C_0056dec0 { void FUN_0056dec0(); };
#pragma pack(push, 1)
struct il2c_pi_4_int_8919c3cc { char pad[4]; int x; __forceinline int f() { return (int)((int)x++ + 1); } };
#pragma pack(pop)

struct S2_00546c20 {
    int f_0;
    int f_4;
    int f_8;
};
struct S6_00546c20 {
    void FUN_00540470(unsigned int);
};
struct S7_00546c20 {
    il2c_pi_4_int_8919c3cc* f_0;
};
struct D_00546c20 {
    int FUN_00546c20();
    int f_0;
    int f_4;
    int f_8;
    char pad_c[12];
    S2_00546c20 f_18;
    char pad_24[36];
    S2_00546c20 f_48;
    char pad_54[20];
    S2_00546c20 f_68;
    char pad_74[4];
    S2_00546c20 f_78;
    char pad_84[8];
    S6_00546c20 f_8c;
    char pad_8d[23];
    S7_00546c20 f_a4;
    S2_00546c20 f_a8;
    char pad_b4[4];
    S2_00546c20 f_b8;
    char pad_c4[4];
    int f_c8;
    int f_cc;
    S2_00546c20 f_d0;
    char pad_dc[4];
    S6_00546c20 f_e0;
    char pad_e1[47];
    unsigned char f_110;
};
int D_00546c20::FUN_00546c20()
{
    S2_00546c20* v_l28_g;
    S2_00546c20* v_l24;
    S2_00546c20* v_l20_q;
    S2_00546c20* v_l16_i;
    char v_l9_f;
    int dead_0_15;
    char n1;
    char v_l57_2;
    S2_00546c20* v_l56_d;
    S2_00546c20* v_l52_i;
    S2_00546c20* v_l48_i;
    S7_00546c20* v_l44;
    il2c_pi_4_int_8919c3cc* v_l40_w;
    this->f_0 = 0;
    this->f_4 = 0;
    this->f_8 = 0;
    this->f_0 = (int)g_01667bac;
    this->f_4 = this->f_0;
    this->f_8 = this->f_0 + 1;
    *(__int64*)((char*)(int)this + 16) = 0xffffffffffffffffi64;
    v_l16_i = &this->f_18;
    v_l16_i->f_0 = 0;
    v_l16_i->f_4 = 0;
    v_l16_i->f_8 = 0;
    v_l16_i->f_0 = (int)g_01667bac;
    v_l16_i->f_4 = v_l16_i->f_0;
    v_l16_i->f_8 = v_l16_i->f_0 + 2;
    *(__int64*)((char*)(int)this + 40) = 0x0i64;
    *(__int64*)((char*)(int)this + 48) = 0x7fffffffffffffffi64;
    *(__int64*)((char*)(int)this + 56) = 0xffffffffffffffffi64;
    *(__int64*)((char*)(int)this + 64) = 0xffffffffffffffffi64;
    v_l20_q = &this->f_48;
    v_l20_q->f_0 = 0;
    v_l20_q->f_4 = 0;
    v_l20_q->f_8 = 0;
    v_l20_q->f_0 = (int)g_01667bac;
    v_l20_q->f_4 = v_l20_q->f_0;
    v_l20_q->f_8 = v_l20_q->f_0 + 2;
    *(__int64*)((char*)(int)this + 88) = 0xffffffffffffffffi64;
    *(__int64*)((char*)(int)this + 96) = 0xffffffffffffffffi64;
    v_l24 = &this->f_68;
    v_l24->f_0 = 0;
    v_l24->f_4 = 0;
    v_l24->f_8 = 0;
    v_l24->f_0 = (int)g_01667bac;
    v_l24->f_4 = v_l24->f_0;
    v_l24->f_8 = v_l24->f_0 + 2;
    v_l28_g = &this->f_78;
    v_l28_g->f_0 = 0;
    v_l28_g->f_4 = 0;
    v_l28_g->f_8 = 0;
    ((C_00429360*)((int)v_l28_g + 12))->FUN_00429360((int)&v_l9_f);
    S6_00546c20* obj1 = &this->f_8c;
    obj1->FUN_00540470((int)&n1);
    v_l44 = &this->f_a4;
    v_l44->f_0 = 0;
    if (v_l44->f_0 != 0) {
        v_l40_w = v_l44->f_0;
        v_l40_w->f();
    }
    v_l48_i = &this->f_a8;
    v_l48_i->f_0 = 0;
    v_l48_i->f_4 = 0;
    v_l48_i->f_8 = 0;
    v_l48_i->f_0 = (int)g_01667bac;
    v_l48_i->f_4 = v_l48_i->f_0;
    v_l48_i->f_8 = v_l48_i->f_0 + 1;
    v_l52_i = &this->f_b8;
    v_l52_i->f_0 = 0;
    v_l52_i->f_4 = 0;
    v_l52_i->f_8 = 0;
    v_l52_i->f_0 = (int)g_01667bac;
    v_l52_i->f_4 = v_l52_i->f_0;
    v_l52_i->f_8 = v_l52_i->f_0 + 1;
    this->f_c8 = 0;
    this->f_cc = 0;
    v_l56_d = &this->f_d0;
    v_l56_d->f_0 = 0;
    v_l56_d->f_4 = 0;
    v_l56_d->f_8 = 0;
    v_l56_d->f_0 = (int)g_01667bac;
    v_l56_d->f_4 = v_l56_d->f_0;
    v_l56_d->f_8 = v_l56_d->f_0 + 2;
    S6_00546c20* v_l64 = &this->f_e0;
    v_l64->FUN_00540470((int)&v_l57_2);
    ((C_0056dec0*)((int)this + 248))->FUN_0056dec0();
    this->f_110 = 0;
    return (int)this;
}
