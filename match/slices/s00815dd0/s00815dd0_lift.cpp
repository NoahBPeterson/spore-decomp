// 0x00815dd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00815dd0/s00815dd0.cpp, src/game/Spui/SPUIMainWin.cpp.
struct S4_00815dd0;
struct S5_00815dd0;
struct S6_00815dd0;
struct S1_00815dd0;
struct il2c_ro {
    virtual void s0() throw(); virtual void s1() throw(); virtual void s2() throw(); virtual void s3() throw();
};
struct il2c_rp0 {
    int p;
    __forceinline il2c_rp0() : p(0) {}
    __forceinline il2c_rp0(int q) : p(q) { if (p) ((il2c_ro*)p)->s0(); }
    __forceinline il2c_rp0(const il2c_rp0& o) : p(o.p) { if (p) ((il2c_ro*)p)->s0(); }
    __forceinline ~il2c_rp0() { if (p) ((il2c_ro*)p)->s1(); }
    __forceinline il2c_rp0& operator=(int q) { if (q != p) { int old = p; if (q) ((il2c_ro*)q)->s0(); p = q; if (old) ((il2c_ro*)old)->s1(); } return *this; }
    __forceinline il2c_rp0& operator=(const il2c_rp0& o) { if (o.p != p) { int old = p; int q = o.p; if (q) ((il2c_ro*)q)->s0(); p = q; if (old) ((il2c_ro*)old)->s1(); } return *this; }
};
struct il2c_rp1 {
    int p;
    __forceinline il2c_rp1() : p(0) {}
    __forceinline il2c_rp1(int q) : p(q) { if (p) ((il2c_ro*)p)->s1(); }
    __forceinline il2c_rp1(const il2c_rp1& o) : p(o.p) { if (p) ((il2c_ro*)p)->s1(); }
    __forceinline ~il2c_rp1() { if (p) ((il2c_ro*)p)->s2(); }
    __forceinline il2c_rp1& operator=(int q) { if (q != p) { int old = p; if (q) ((il2c_ro*)q)->s1(); p = q; if (old) ((il2c_ro*)old)->s2(); } return *this; }
    __forceinline il2c_rp1& operator=(const il2c_rp1& o) { if (o.p != p) { int old = p; int q = o.p; if (q) ((il2c_ro*)q)->s1(); p = q; if (old) ((il2c_ro*)old)->s2(); } return *this; }
};
struct il2c_rp2 {
    int p;
    __forceinline il2c_rp2() : p(0) {}
    __forceinline il2c_rp2(int q) : p(q) { if (p) ((il2c_ro*)p)->s2(); }
    __forceinline il2c_rp2(const il2c_rp2& o) : p(o.p) { if (p) ((il2c_ro*)p)->s2(); }
    __forceinline ~il2c_rp2() { if (p) ((il2c_ro*)p)->s3(); }
    __forceinline il2c_rp2& operator=(int q) { if (q != p) { int old = p; if (q) ((il2c_ro*)q)->s2(); p = q; if (old) ((il2c_ro*)old)->s3(); } return *this; }
    __forceinline il2c_rp2& operator=(const il2c_rp2& o) { if (o.p != p) { int old = p; int q = o.p; if (q) ((il2c_ro*)q)->s2(); p = q; if (old) ((il2c_ro*)old)->s3(); } return *this; }
};
extern "C" void __cdecl FUN_00812c90(...);
extern "C" void __cdecl FUN_00812d00(...);
extern "C" void __cdecl FUN_00813c60(...);
#include <string.h>
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6();
    virtual int s7();
};
struct il2c_vc13 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc14 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc15 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc16 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc17 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc18 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc19 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc21 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc22 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc23 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc24 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc25 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc26 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc27 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc28 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16();
    virtual void s17(int, int, int);
};
struct il2c_gm31 { int m(unsigned int, unsigned int, unsigned int); };
typedef int (il2c_gm31::*il2c_gp31)(unsigned int, unsigned int, unsigned int);
struct il2c_vc33 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(int);
};
struct il2c_vc38 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(int);
};
struct il2c_vc39 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(int, int, int);
};
struct il2c_vc40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(int);
};
struct il2c_vc41 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc44 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int s5();
};
struct il2c_vc45 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int, int, int);
};

extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013ebc58[];
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_013effa8[];
extern "C" unsigned char g_013f6b3c[];
extern "C" unsigned char g_01403a04[];
extern "C" unsigned char g_014186c4[];
extern "C" unsigned char g_014188c0[];
extern "C" unsigned char g_014188c4[];
extern "C" unsigned char g_014189c4[];
extern "C" unsigned char g_014189e4[];
extern "C" unsigned char g_01418a44[];
extern "C" unsigned char g_01418a64[];
extern "C" unsigned char g_01418a6c[];
extern "C" unsigned char g_01418a80[];
extern "C" unsigned char g_01418a98[];
extern "C" unsigned char g_01418aac[];
extern "C" unsigned char g_01418abc[];
extern "C" unsigned char g_01418b30[];
extern "C" unsigned char g_01418b4c[];
extern "C" unsigned char g_01418b6c[];
extern "C" unsigned char g_01418b80[];
extern "C" unsigned char g_01418ba0[];
extern "C" unsigned char g_01418bb8[];
extern "C" unsigned char g_01418bcc[];
extern "C" unsigned char g_01418bdc[];
extern "C" unsigned char g_01545188[];
extern "C" unsigned char g_01545198[];
extern "C" int g_0154519c;
extern "C" float g_015451e8;
extern "C" float g_015451ec;
extern "C" int g_015fd920;
extern "C" unsigned char g_0164d211[];
extern "C" int __cdecl FUN_0067caa0(...);
extern "C" int __cdecl FUN_0067cab0(...);
extern "C" void __cdecl FUN_0067cba0(...);
extern "C" void __cdecl FUN_0067cbb0(...);
extern "C" void __cdecl FUN_0067cbd0(...);
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_0067dcd0(...);
extern "C" int __cdecl FUN_0067dce0(...);
extern "C" int __cdecl FUN_0067dd50(...);
extern "C" int __cdecl FUN_0067de20(...);
extern "C" int __cdecl FUN_0067de40(...);
extern "C" int __cdecl FUN_006895b0(...);
extern "C" int __cdecl FUN_006ab760(...);
extern "C" void __cdecl FUN_006b5030(...);
extern "C" void __cdecl FUN_007f4850(...);
extern "C" void __cdecl FUN_008005f0(...);
struct C_00802160 { void FUN_00802160(); };
struct C_008025e0 { int FUN_008025e0(); };
struct C_00802a20 { void FUN_00802a20(unsigned int); };
struct C_00802a30 { void FUN_00802a30(unsigned int); };
struct C_00802cd0 { void FUN_00802cd0(); };
struct C_00803020 { int FUN_00803020(); };
extern "C" void __cdecl FUN_008085d0(...);
extern "C" void __cdecl FUN_0080a700(...);
struct C_0080edb0 { S1_00815dd0* FUN_0080edb0(); };
extern "C" int __cdecl FUN_0080fee0(...);
extern "C" int __cdecl FUN_0080ff20(...);
struct C_00810000 { int FUN_00810000(); };
struct C_00810590 { void FUN_00810590(unsigned int); };
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };
struct C_008115a0 { void FUN_008115a0(); };
struct C_00811f20 { void FUN_00811f20(); };
struct C_00812160 { void FUN_00812160(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_008129c0(...);
extern "C" void __cdecl FUN_00813120(...);
extern "C" void __cdecl FUN_00813b20(...);
struct C_008178b0 { void FUN_008178b0(unsigned int); };
struct C_00817a40 { int FUN_00817a40(); };
struct C_0081e2b0 { int FUN_0081e2b0(); };
struct C_00823a00 { void FUN_00823a00(); };
extern "C" void __cdecl FUN_0082f760(...);
struct C_008320d0 { int FUN_008320d0(); };
struct C_00833790 { int FUN_00833790(); };
struct C_008352d0 { int FUN_008352d0(); };
struct C_00835610 { void FUN_00835610(); };
struct C_0083a9f0 { void FUN_0083a9f0(unsigned int); };
extern "C" void __cdecl FUN_0083bcd0(...);
struct C_0083c800 { void FUN_0083c800(); };
extern "C" int __cdecl FUN_00926020(...);
struct C_0092b300 { int FUN_0092b300(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00956d90(...);
extern "C" void __cdecl FUN_00957f40(...);
struct C_00958cf0 { S4_00815dd0* FUN_00958cf0(); };
extern "C" void __cdecl FUN_0096ef80(...);
extern "C" void __cdecl FUN_00989650(...);
struct C_00997b60 { int FUN_00997b60(); };
struct C_00998df0 { int FUN_00998df0(S4_00815dd0*); };
struct C_00999520 { S5_00815dd0* FUN_00999520(); };
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00815dd0 {
    __forceinline void f() {
        ((C_0083a9f0*)((int)this))->FUN_0083a9f0((unsigned int)((int)1));
        FUN_0083bcd0((unsigned int)((int)this), (unsigned int)((int)g_01418a98), (unsigned int)((int)g_01418a64), (unsigned int)((int)g_01545198), (unsigned int)((int)g_01418aac), (unsigned int)((int)0));
    }
};
struct il2c_m2_00815dd0 {
    __forceinline void f(int t1524) {
        int t1534;
        ((C_0083a9f0*)((int)this))->FUN_0083a9f0((unsigned int)((int)1));
        t1534 = (int)(t1524 + (int)216);
        FUN_0083bcd0((unsigned int)((int)this), (unsigned int)((int)g_01418a44), (unsigned int)((int)g_01418a64), (unsigned int)(t1534), (unsigned int)((int)g_01418a6c), (unsigned int)((int)0));
    }
};

struct S1_00815dd0 {
    virtual void v0();
};
struct S3_00815dd0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(int);
};
struct S2_00815dd0 {
    bool FUN_00815dd0();
    void FUN_008131b0();
    void FUN_00813760();
    void FUN_008137f0();
    void FUN_00813980();
    void FUN_00815ce0();
    char pad_0[4];
    S3_00815dd0 f_4;
    char pad_8[528];
    unsigned char f_218;
    char pad_219[3];
    unsigned char f_21c;
    char pad_21d[67];
    S4_00815dd0* f_260;
    S5_00815dd0* f_264;
    char pad_268[8];
    S6_00815dd0* f_270;
    il2c_rp1 f_274;
    char pad_278[4];
    il2c_rp1 f_27c;
    il2c_rp0 f_280;
    char pad_284[32];
    il2c_rp1 f_2a4;
    char pad_2a8[40];
    il2c_rp2 f_2d0;
    unsigned char f_2d4;
    char pad_2d5[3];
    il2c_rp0 f_2d8;
};
struct S4_00815dd0 {
    virtual void v0(); virtual void v1();
    virtual void v2(int, int);
    virtual void v3(float, float);
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(int);
};
struct S5_00815dd0 {
    virtual void v0();
    virtual void v1(int);
};
struct S6_00815dd0 {
    void FUN_0080f530();
};
bool S2_00815dd0::FUN_00815dd0()
{
    S4_00815dd0* obj1;
    S1_00815dd0* obj2;
    int r1;
    S5_00815dd0* obj3;
    int r2;
    int r3;
    int r4;
    int r5;
    int n1;
    int r6;
    int t1386;
    int t1382;
    int t1388;
    int n2;
    int r7;
    int r8;
    int r9;
    int r10;
    if (this->f_218 == 0) {
        int buf1[8];
        this->f_218 = 1;
        FUN_00813b20();
        FUN_00813120();
        FUN_00956d90();
        FUN_0096ef80();
        FUN_008005f0();
        this->FUN_00815ce0();
        this->FUN_00813760();
        this->FUN_008137f0();
        FUN_0082f760();
        C_00958cf0* obj4 = (C_00958cf0*)FUN_00f473a0(2104, g_01418bdc, 0, 0, 0, 0);
        if (obj4 != 0) {
            obj1 = obj4->FUN_00958cf0();
        } else {
            obj1 = 0;
        }
        this->f_260 = obj1;
        memcpy((void*)&buf1, (void*)((il2c_vc0*)FUN_0067dd50())->s7(), (unsigned int)32);
        this->f_260->v3(*&buf1[0], *&buf1[1]);
        this->f_260->v9();
        S3_00815dd0* obj5 = &this->f_4;
        obj5->v20(-16);
        this->f_260->v2((int)obj5, 1);
        this->FUN_008131b0();
        float f1 = 1.0f;
        if (0.001 > (double)g_015451e8) {
            g_015451e8 = f1;
        }
        if (0.001 > (double)g_015451ec) {
            g_015451ec = f1;
        }
        FUN_00957f40(this->f_260);
        FUN_0067cba0(this->f_260);
        C_0080edb0* obj6 = (C_0080edb0*)FUN_00f473a0(152, g_01418bcc, 0, 0, 0, 0);
        if (obj6 != 0) {
            obj2 = obj6->FUN_0080edb0();
        } else {
            obj2 = 0;
        }
        this->f_270 = (S6_00815dd0*)obj2;
        obj2->v0();
        this->f_270->FUN_0080f530();
        FUN_0067cbd0(this->f_270);
        C_008352d0* obj7 = (C_008352d0*)FUN_00f473a0(48, g_01418bb8, 0, 0, 0, 0);
        if (obj7 != 0) {
            r1 = obj7->FUN_008352d0();
        } else {
            r1 = 0;
        }
        this->f_274 = r1;
        ((C_00835610*)*(int*)&this->f_274)->FUN_00835610();
        C_00999520* obj8 = (C_00999520*)FUN_00f473a0(52, g_01418ba0, 0, 0, 0, 0);
        if (obj8 != 0) {
            obj3 = obj8->FUN_00999520();
        } else {
            obj3 = 0;
        }
        this->f_264 = obj3;
        C_00833790* obj9 = (C_00833790*)FUN_00f473a0(12, g_013f6b3c, 0, 0, 0, 0);
        if (obj9 != 0) {
            r2 = obj9->FUN_00833790();
        } else {
            r2 = 0;
        }
        this->f_264->v1(r2);
        C_008320d0* obj10 = (C_008320d0*)FUN_00f473a0(532, g_013f6b3c, 0, 0, 0, 0);
        if (obj10 != 0) {
            r3 = obj10->FUN_008320d0();
        } else {
            r3 = 0;
        }
        this->f_264->v1(r3);
        C_00997b60* obj11 = (C_00997b60*)FUN_00f473a0(32, g_013f6b3c, 0, 0, 0, 0);
        if (obj11 != 0) {
            r4 = obj11->FUN_00997b60();
        } else {
            r4 = 0;
        }
        this->f_264->v1(r4);
        int r11 = FUN_00f473a0(12, g_013f6b3c, 0, 0, 0, 0);
        if (r11 != 0) {
            *(volatile int*)((char*)r11 + 4) = (int)g_013ef094;
            *(int*)((char*)r11 + 8) = 0;
            *(int*)r11 = (int)g_014188c4;
            int* vp1 = (int*)((char*)r11 + 4);
            *vp1 = (int)g_014188c0;
        } else {
            r11 = 0;
        }
        this->f_264->v1(r11);
        C_00998df0* obj12 = (C_00998df0*)FUN_00f473a0(152, g_013f6b3c, 0, 0, 0, 0);
        if (obj12 != 0) {
            r5 = obj12->FUN_00998df0(this->f_260);
        } else {
            r5 = 0;
        }
        this->f_264->v1(r5);
        int r12 = FUN_0067dcc0();
        int n3 = (int)this + 532;
        ((il2c_vc13*)r12)->s8(n3, 16133615);
        ((il2c_vc14*)r12)->s8(n3, 32378881);
        ((il2c_vc15*)r12)->s8(n3, 32378883);
        ((il2c_vc16*)r12)->s8(n3, 32378893);
        ((il2c_vc17*)r12)->s8(n3, 32378886);
        ((il2c_vc18*)r12)->s8(n3, 32378887);
        ((il2c_vc19*)r12)->s8(n3, 32378896);
        ((il2c_vc20*)r12)->s8(n3, 32378897);
        ((il2c_vc21*)r12)->s8(n3, 32378888);
        ((il2c_vc22*)r12)->s8(n3, 32378882);
        ((il2c_vc23*)r12)->s8(n3, 88521656);
        ((il2c_vc24*)r12)->s8(n3, 101844454);
        ((il2c_vc25*)FUN_006895b0())->s8((int)g_01545188, 1);
        ((il2c_vc26*)r12)->s8(n3, *(int*)g_01545188);
        C_00811f20* obj13 = (C_00811f20*)FUN_00f473a0(68, g_013f6b3c, 0, 0, 0, 0);
        if (obj13 != 0) {
            obj13->FUN_00811f20();
        }
        ((il2c_vc27*)FUN_0080fee0())->s2();
        ((C_008115a0*)FUN_0080fee0())->FUN_008115a0();
        FUN_008129c0();
        int r13 = FUN_00926020(8, g_01418b80, 0, 0, 0, 0);
        if (r13 != 0) {
            *(volatile int*)r13 = (int)g_013effa8;
            _InterlockedExchange((long volatile*)(r13 + 4), 0);
            *(int*)r13 = (int)g_014186c4;
            n1 = r13;
        } else {
            n1 = 0;
        }
        ((il2c_vc28*)FUN_0067dcd0())->s17(1, n1, 0);
        if ((unsigned char)FUN_0080ff20() != 0) {
            FUN_0080a700();
        }
        C_008025e0* obj14 = (C_008025e0*)FUN_00926020(92, g_01418bdc, 0, 0, 0, 0);
        if (obj14 != 0) {
            r6 = obj14->FUN_008025e0();
        } else {
            r6 = 0;
        }
        this->f_2a4 = r6;
        FUN_0067cbb0(*(int*)&this->f_2a4);
        t1386 = FUN_0067dcd0();
        t1382 = *(int*)t1386 + 68;
        t1388 = (int)(((il2c_gm31*)(t1386))->*(*(il2c_gp31*)&(*(int*)((char*)(t1382)))))((unsigned int)((int)1), (unsigned int)(((int)FUN_0067cab0())), (unsigned int)((int)0));
        unsigned char n4 = t1388;
        ((C_00802160*)*(int*)&this->f_2a4)->FUN_00802160();
        if (n4 != 0) {
            int n5 = *(int*)&this->f_2a4;
            if (n5 != 0) {
                n2 = n5 + 8;
            } else {
                n2 = 0;
            }
            this->f_260->v14(n2);
        }
        ((il2c_vc33*)&this->f_4)->s30(4098);
        if (this->f_2d4 == 0) {
            this->f_2d4 = 1;
            C_0081e2b0* obj15 = (C_0081e2b0*)FUN_00f473a0(20, g_01418b6c, 0, 0, 0, 0);
            if (obj15 != 0) {
                r7 = obj15->FUN_0081e2b0();
            } else {
                r7 = 0;
            }
            this->f_2d0 = r7;
            ((C_00823a00*)*(int*)&this->f_2d0)->FUN_00823a00();
        }
        C_00803020* obj16 = (C_00803020*)FUN_00f473a0(80, g_013f6b3c, 0, 0, 0, 0);
        if (obj16 != 0) {
            r8 = obj16->FUN_00803020();
        } else {
            r8 = 0;
        }
        this->f_2d8 = r8;
        ((C_00802cd0*)*(int*)&this->f_2d8)->FUN_00802cd0();
        ((C_00802a20*)*(int*)&this->f_2d8)->FUN_00802a20(50000);
        ((C_00802a30*)*(int*)&this->f_2d8)->FUN_00802a30(0);
        ((il2c_vc38*)FUN_0067de20())->s12(*(int*)&this->f_2d8);
        int r14 = FUN_00f473a0(216, g_013ebc58, 0, 0, 0, 0);
        if (r14 != 0) {
            ((C_0083c800*)r14)->FUN_0083c800();
            *(int*)r14 = (int)g_01418abc;
            il2c_m1_00815dd0* mp1 = (il2c_m1_00815dd0*)(r14 + 16);
            mp1->f();
        }
        FUN_0067de20();
        int r15 = FUN_00f473a0(216, g_013ebc58, 0, 0, 0, 0);
        if (r15 != 0) {
            ((C_0083c800*)r15)->FUN_0083c800();
            C_0083a9f0* __restrict er1 = (C_0083a9f0*)(r15 + 16);
            *(int*)r15 = (int)g_014189e4;
            er1->FUN_0083a9f0(1);
            FUN_0083bcd0(r15 + 16, g_014189c4, 0);
        } else {
            r15 = 0;
        }
        ((il2c_vc39*)FUN_0067de20())->s6(g_0154519c, r15, 0);
        int r16 = FUN_00f473a0(220, g_013ebc58, 0, 0, 0, 0);
        if (r16 != 0) {
            ((C_0083c800*)r16)->FUN_0083c800();
            *(int*)r16 = (int)g_01418a80;
            il2c_m2_00815dd0* mp2 = (il2c_m2_00815dd0*)(r16 + 16);
            mp2->f(r16);
        }
        FUN_0067de20();
        if (g_015fd920 != 0) {
            if (((C_0092b300*)g_015fd920)->FUN_0092b300((int)g_01418b4c, 0, 0, 0) != -1) {
                il2c_vc40* obj17 = (il2c_vc40*)FUN_0067caa0();
                if (obj17 != 0) {
                    obj17->s36(1);
                    FUN_006b5030(1);
                }
            }
        }
        if ((unsigned char)(this->f_21c & 1) != 0) {
            this->FUN_00813980();
            ((il2c_vc41*)r12)->s8(n3, 57063850);
        }
        C_00810000* obj18 = (C_00810000*)FUN_00f473a0(24, g_013f6b3c, 0, 0, 0, 0);
        if (obj18 != 0) {
            r9 = obj18->FUN_00810000();
        } else {
            r9 = 0;
        }
        this->f_27c = r9;
        ((C_00812160*)*(int*)&this->f_27c)->FUN_00812160((int)g_01418b30, 1078345984, 1, -1608891448);
        ((C_00810590*)*(int*)&this->f_27c)->FUN_00810590(0);
        FUN_008085d0(((C_008105b0*)*(int*)&this->f_27c)->FUN_008105b0(59149664, 1), (int)&FUN_00812d00, 1, 0, this);
        FUN_007f4850();
        *g_0164d211 = FUN_006ab760(((il2c_vc44*)FUN_0067de40())->s5(), g_01403a04);
        FUN_00989650((int)&FUN_00813c60);
        ((il2c_vc45*)FUN_0067dce0())->s11(7, (int)&FUN_00812c90, 0);
        if ((unsigned char)(this->f_21c & 2) != 0) {
            C_00817a40* obj19 = (C_00817a40*)FUN_00f473a0(136, g_013f6b3c, 0, 0, 0, 0);
            if (obj19 != 0) {
                r10 = obj19->FUN_00817a40();
            } else {
                r10 = 0;
            }
            this->f_280 = r10;
            ((C_008178b0*)*(int*)&this->f_280)->FUN_008178b0(0);
        }
    }
    return true;
}
