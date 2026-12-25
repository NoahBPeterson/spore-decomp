// 0x00eb0ea0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00eb0ea0/s00eb0ea0.cpp, src/game/SPGonzago/SPAudioPlayerCityMusic.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int, int);
};

extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_0148842c[];
extern "C" unsigned char g_0148843c[];
extern "C" unsigned char g_01488444[];
extern "C" unsigned char g_0149c618[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00936090 { void FUN_00936090(unsigned int); };
struct C_00eaed40 { void FUN_00eaed40(unsigned int, unsigned int, unsigned int); };
struct C_00eb0d60 { void FUN_00eb0d60(unsigned int); };
struct C_00eb19e0 { void FUN_00eb19e0(); };

struct il2c_m1_00eb0ea0 {
    __forceinline void f(int t1004, int t1006) {
        int t1017;
        *(int*)((char*)((int)this)) = (int)(t1006);
        *(int*)((char*)((int)this) + 4) = (int)(t1006);
        *(int*)((char*)((int)this) + 8) = (int)(t1006);
        ((C_00eb0d60*)((int)this))->FUN_00eb0d60((unsigned int)((int)1));
        t1017 = (int)(*(int*)((char*)((int)this)));
        *(int*)((char*)((int)this) + 20) = (int)(t1017);
        *(int*)((char*)((int)this) + 24) = (int)(t1017);
        *(int*)((char*)((int)this) + 28) = (int)(t1006);
        *(int*)((char*)(t1004) + 248) = (int)((int)this);
        *(int*)((char*)(t1004) + 252) = (int)(((int)(*(int*)((char*)((int)this) + 24))));
    }
};
struct il2c_m2_00eb0ea0 {
    __forceinline void f(int t1004, float t1029, int t1030, int& v_l4) {
        int t1033;
        *(int*)((char*)(t1004) + 392) = (int)(t1030);
        *(int*)((char*)(t1004) + 396) = (int)(t1030);
        t1033 = (int)((int)this + (int)20);
        *(int*)((char*)((int)this) + 8) = (int)(((int)(t1033 + (int)12)));
        *(float*)&(v_l4) = t1029;
        *(int*)((char*)((int)this) + 4) = (int)(t1033);
        *(int*)((char*)((int)this)) = (int)(t1033);
        ((C_00eaed40*)((int)this))->FUN_00eaed40((unsigned int)(t1033), (unsigned int)((int)3), (unsigned int)(((int)((int)&v_l4))));
    }
};
struct il2c_m3_00eb0ea0 {
    __forceinline void f() {
        *(int*)((char*)((int)this)) = (int)((int)this);
        *(int*)((char*)((int)this) + 4) = (int)((int)this);
    }
};

struct S1_00eb0ea0 {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    int f_14;
};
struct S2_00eb0ea0 {
    int f_0;
    int f_4;
    int f_8;
};
struct S4_00eb0ea0 {
    float f_0;
    int f_4;
    int f_8;
    int f_c;
};
struct S5_00eb0ea0 {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
};
struct S6_00eb0ea0 {
    int f_0;
};
struct S8_00eb0ea0 {
    int FUN_00eb0ea0();
    void FUN_00eb0460();
    int f_0;
    int f_4;
    int f_8;
    char pad_c[244];
    unsigned char f_100;
    unsigned char f_101;
    char pad_102[118];
    int f_178;
    char pad_17c[4];
    int f_180;
    char pad_184[12];
    int f_190;
    char pad_194[48];
    int f_1c4;
    int f_1c8;
    int f_1cc;
    int f_1d0;
    int f_1d4;
    char pad_1d8[8];
    int f_1e0;
    int f_1e4;
    int f_1e8;
    char pad_1ec[8];
    int f_1f4;
    int f_1f8;
    int f_1fc;
    int f_200;
    int f_204;
    int f_208;
    int f_20c;
    int f_210;
    int f_214;
    int f_218;
};
struct S9_00eb0ea0 {
    void FUN_0093a560(unsigned int, unsigned int);
};
int S8_00eb0ea0::FUN_00eb0ea0()
{
    int n1;
    S6_00eb0ea0* op1 = (S6_00eb0ea0*)((char*)this + 4);
    op1->f_0 = (int)g_013eb394;
    *(volatile int*)((char*)this + 8) = (int)g_013ec458;
    int n2 = 0;
    int * hs_p1 = (int*)((char*)this + 0xc);
    *hs_p1 = n2;
    this->f_0 = (int)g_01488444;
    this->f_4 = (int)g_0148843c;
    this->f_8 = (int)g_0148842c;
    ((C_00eb19e0*)((int)this + 16))->FUN_00eb19e0();
    ((il2c_m1_00eb0ea0*)((int)this + 216))->f((int)this, n2);
    _ReadWriteBarrier();
    this->f_100 = n2;
    this->f_101 = n2;
    ((C_00936090*)((int)this + 260))->FUN_00936090(-1);
    float f1 = 0.0f;
    S1_00eb0ea0* il2c_mp2 = (S1_00eb0ea0*)((char*)this + 0x108);
    il2c_mp2->f_0 = 1385421105;
    il2c_mp2->f_4 = n2;
    il2c_mp2->f_8 = n2;
    il2c_mp2->f_c = n2;
    il2c_mp2->f_10 = n2;
    il2c_mp2->f_14 = n2;
    S2_00eb0ea0* il2c_mp3 = (S2_00eb0ea0*)((char*)this + 0x128);
    il2c_mp3->f_0 = n2;
    il2c_mp3->f_4 = n2;
    il2c_mp3->f_8 = n2;
    S2_00eb0ea0* il2c_mp4 = (S2_00eb0ea0*)((char*)this + 0x13c);
    il2c_mp4->f_0 = n2;
    il2c_mp4->f_4 = n2;
    il2c_mp4->f_8 = n2;
    S9_00eb0ea0* obj1 = (S9_00eb0ea0*)((int)this + 352);
    S4_00eb0ea0* il2c_mp5 = (S4_00eb0ea0*)((char*)this + 0x150);
    il2c_mp5->f_0 = f1;
    il2c_mp5->f_4 = n2;
    il2c_mp5->f_8 = n2;
    il2c_mp5->f_c = n2;
    obj1->FUN_0093a560(1000, n2);
    float f2 = 1.0f;
    int n3 = (int)g_01667bac;
    this->f_178 = n3;
    S6_00eb0ea0* op3 = (S6_00eb0ea0*)((char*)this + 0x17c);
    op3->f_0 = n3;
    int n4 = (int)g_01667bae;
    this->f_180 = n4;
    this->f_190 = n4;
    ((il2c_m2_00eb0ea0*)((int)this + 408))->f((int)this, f2, n3, n1);
    ((il2c_m3_00eb0ea0*)((int)this + 440))->f();
    this->f_1c4 = n2;
    this->f_1c8 = n2;
    this->f_1cc = n2;
    this->f_1d0 = n2;
    this->f_1d4 = n2;
    this->f_1e0 = n2;
    this->f_1e4 = n2;
    this->f_1e8 = n2;
    this->f_1f4 = n2;
    this->f_1f8 = n2;
    this->f_1fc = n2;
    this->f_200 = n2;
    this->f_204 = n2;
    this->f_208 = n2;
    this->f_20c = n2;
    this->f_210 = n2;
    this->f_214 = n2;
    this->f_218 = n2;
    int r1 = FUN_0067dcc0();
    S5_00eb0ea0* il2c_r0 = (S5_00eb0ea0*)((char*)this + 0x1f4);
    il2c_r0->f_0 = r1;
    il2c_r0->f_4 = (int)this + 4;
    il2c_r0->f_8 = (int)g_0149c618;
    il2c_r0->f_c = 1;
    il2c_r0->f_10 = n2;
    if (il2c_r0->f_0 != n2) {
        if (il2c_r0->f_4 != n2) {
            ((il2c_vc0*)r1)->s9((int)this + 4, 16133615);
        }
    }
    this->FUN_00eb0460();
    return (int)this;
}
