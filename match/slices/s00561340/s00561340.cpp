// 0x00561340: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s005609a0/s005609a0.cpp, src/game/SPEditors/SPObjectTemplateDB.cpp.
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8(int, int);
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int, int, int, int, int, int);
};
struct il2c_vc3 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
    virtual int s7(int, int, int);
};
struct il2c_vc4 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0(); virtual void s1();
};
struct il2c_w4 { il2c_vc4* p; __forceinline void c() { p->s1(); } };
struct il2c_vc5 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};

extern "C" int __cdecl FUN_00421eb0(...);
struct C_00422c50 { void FUN_00422c50(); };
struct C_00429360 { void FUN_00429360(unsigned int); };
struct C_004e1bf0 { void FUN_004e1bf0(); };
struct C_005156b0 { void FUN_005156b0(); };
struct C_00554020 { void FUN_00554020(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0055c6f0(...);
struct C_00564d20 { void FUN_00564d20(unsigned int, unsigned int); };
struct C_00564f50 { int FUN_00564f50(); };
extern "C" void __cdecl FUN_0056a5f0(...);
struct C_0056f3e0 { void FUN_0056f3e0(unsigned int, unsigned int); };
struct C_005708d0 { void FUN_005708d0(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00571530(...);
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_0067dcd0(...);
#pragma pack(push, 1)
struct Fr0_00561340 {
    int dead0[3];
    int v_l280;
    int dead1[12];
    int v_l228;
    int v_l224;
    int v_l220;
    int v_l216;
    int v_l212;
    int v_l208;
    int v_l204;
    int dead2[1];
    int v_l196;
    int v_l192;
    int dead3[4];
    int v_l172;
    int dead4[4];
    int v_l152;
    int dead5[1];
    char dead6;
    unsigned char v_l143;
    char v_l142;
    char v_l141;
    int v_l140;
    int v_l136;
    int v_l132;
    int v_l128;
    int v_l124;
    int dead7[2];
    int v_l112;
    int v_l108;
    int v_l104;
    int v_l100;
    int v_l96;
    char dead8;
    char dead9;
    char dead10;
    unsigned char v_l89;
    int v_l88;
    int v_l84;
    int v_l80;
    int v_l76[2];
    int v_l68;
    int v_l64;
    int v_l60;
    int v_l56;
    int v_l52;
    int v_l48;
    int v_l44;
    int v_l40;
    char dead11;
    char dead12;
    char dead13;
    unsigned char v_l33;
    int v_l32;
    int v_l28;
    int v_l24;
    int v_l20[2];
    int v_l12;
    int v_l8;
};
#pragma pack(pop)
struct S3 { int m0; int m1; int m2; };
__forceinline bool il2c_cc_ne(int a, int b) { return a != b; }

struct S1_00561340 {
};
struct D_00561340 {
    bool FUN_00561340(S1_00561340* a4);
    bool FUN_0055d230(unsigned int, unsigned int);
    int FUN_00560c30(S1_00561340*);
    void FUN_00561850(unsigned int);
    char pad_0[20];
    int f_14;
    char pad_18[200];
    int f_e0;
};
bool D_00561340::FUN_00561340(S1_00561340* arg1)
{
    Fr0_00561340 fb;
    ((C_00564d20*)((int)this + 492))->FUN_00564d20((int)&fb.v_l12, (int)arg1 + 4);
    if ((unsigned char)il2c_cc_ne(fb.v_l12, fb.v_l8) != 0) {
        fb.v_l32 = 0;
        fb.v_l28 = 0;
        fb.v_l24 = 0;
        ((C_00429360*)(int)&fb.v_l20)->FUN_00429360((int)&fb.v_l141);
        fb.v_l33 = (unsigned char)1;
        for (; (int)fb.v_l33 != 0 && (unsigned char)il2c_cc_ne(fb.v_l12, fb.v_l8) != 0; ((C_00422c50*)(int)&fb.v_l12)->FUN_00422c50()) {
            fb.v_l172 = ((C_00564f50*)(int)&fb.v_l12)->FUN_00564f50() + 4;
            fb.v_l40 = *(int*)fb.v_l172;
            fb.v_l33 = (unsigned char)((int)fb.v_l33 != 0 && (unsigned char)((il2c_vc0*)fb.v_l40)->s8((int)arg1, (int)&fb.v_l32) != 0 ? 1 : 0);
        }
        if ((int)fb.v_l33 != 0) {
            fb.v_l56 = this->FUN_00560c30(arg1);
            fb.v_l44 = (int)(this->f_14 + fb.v_l56 * 80) + 16;
            ((C_00564d20*)((int)this + 520))->FUN_00564d20((int)&fb.v_l52, (int)arg1 + 4);
            if ((unsigned char)il2c_cc_ne(fb.v_l52, fb.v_l48) != 0) {
                fb.v_l64 = FUN_0067dcd0();
                fb.v_l60 = 0;
                if (fb.v_l64 != 0) {
                    if (fb.v_l60 != 0) {
                        fb.v_l192 = fb.v_l60;
                        fb.v_l60 = 0;
                        ((il2c_vc1*)fb.v_l192)->s1();
                    }
                    if ((unsigned char)((il2c_vc2*)fb.v_l64)->s3((int)arg1, (int)&fb.v_l60, 0, 0, 0, 0) != 0) {
                        fb.v_l68 = FUN_00421eb0((int)&fb.v_l60);
                        if (fb.v_l68 != 0) {
                            fb.v_l88 = 0;
                            fb.v_l84 = 0;
                            fb.v_l80 = 0;
                            ((C_00429360*)(int)&fb.v_l76)->FUN_00429360((int)&fb.v_l142);
                            FUN_0056a5f0((unsigned int)fb.v_l68, (int)&fb.v_l88);
                            for (; (int)fb.v_l33 != 0 && (unsigned char)il2c_cc_ne(fb.v_l52, fb.v_l48) != 0; ((C_00422c50*)(int)&fb.v_l52)->FUN_00422c50()) {
                                fb.v_l196 = ((C_00564f50*)(int)&fb.v_l52)->FUN_00564f50() + 4;
                                fb.v_l96 = *(int*)fb.v_l196;
                                fb.v_l33 = (unsigned char)((int)fb.v_l33 != 0 && (unsigned char)((il2c_vc3*)fb.v_l96)->s7(fb.v_l68, (int)&fb.v_l88, fb.v_l44) != 0 ? 1 : 0);
                            }
                            fb.v_l89 = FUN_00571530((unsigned int)fb.v_l44, (int)this + 576);
                            ((C_004e1bf0*)(int)&fb.v_l88)->FUN_004e1bf0();
                        }
                    }
                }
                if (fb.v_l60 != 0) {
                    ((il2c_w4*)&fb.v_l60)->c();
                }
            }
            if ((int)fb.v_l33 != 0 && ((unsigned char)FUN_0055c6f0(arg1, (int)&fb.v_l32, (unsigned int)fb.v_l44) != 0 && this->FUN_0055d230((unsigned int)fb.v_l56, (int)&fb.v_l32))) {
                this->FUN_00561850((unsigned int)fb.v_l56);
                fb.v_l108 = 0;
                fb.v_l216 = (int)this + 220;
                ((C_0056f3e0*)fb.v_l216)->FUN_0056f3e0((int)&fb.v_l208, (int)arg1 + 4);
                if (fb.v_l208 != fb.v_l204) {
                    fb.v_l100 = fb.v_l208;
                } else {
                    fb.v_l212 = *(int*)((char*)fb.v_l216 + 4);
                    fb.v_l100 = fb.v_l212;
                }
                fb.v_l220 = this->f_e0;
                if (fb.v_l100 != fb.v_l220) {
                    fb.v_l108 = *(int*)((char*)fb.v_l100 + 4);
                }
                ((C_005708d0*)((int)this + 372))->FUN_005708d0(1, (unsigned int)fb.v_l44, (unsigned int)fb.v_l108);
                fb.v_l136 = FUN_0067dcc0();
                fb.v_l224 = (int)&fb.v_l124;
                *(int*)fb.v_l224 = 0;
                *(int*)((char*)fb.v_l224 + 4) = 0;
                *(int*)((char*)fb.v_l224 + 8) = 0;
                fb.v_l128 = 1;
                *(S3*)&fb.v_l124 = *(S3*)arg1;
                fb.v_l112 = fb.v_l32;
                fb.v_l104 = fb.v_l28;
                for (; fb.v_l112 != fb.v_l104; fb.v_l112 = fb.v_l112 + 12) {
                    fb.v_l140 = fb.v_l112;
                    if (*(int*)fb.v_l140 == 63736241) {
                        fb.v_l132 = *(int*)((char*)fb.v_l140 + 8);
                        ((il2c_vc5*)fb.v_l136)->s5(105798618, (int)&fb.v_l132, 0);
                    }
                }
                fb.v_l143 = (unsigned char)1;
                fb.v_l228 = fb.v_l32;
                for (; (unsigned int)fb.v_l228 < (unsigned int)fb.v_l28; fb.v_l228 = fb.v_l228 + 12) {
                }
                ((C_005156b0*)(int)&fb.v_l32)->FUN_005156b0();
                return *(bool*)&fb.v_l143;
            }
            ((C_00554020*)((int)this + 40))->FUN_00554020((int)&fb.v_l152, (int)&fb.v_l56);
        }
        fb.v_l280 = fb.v_l32;
        for (; (unsigned int)fb.v_l280 < (unsigned int)fb.v_l28; fb.v_l280 = fb.v_l280 + 12) {
        }
        ((C_005156b0*)(int)&fb.v_l32)->FUN_005156b0();
    }
    return (bool)(unsigned char)0;
}
