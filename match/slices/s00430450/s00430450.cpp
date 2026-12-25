// 0x00430450: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00430320/s00430320.cpp, src/game/SPEngine/SPGraphicsModelUtilities.cpp.
#pragma optimize("y", off)
struct S1_00430450;
struct S2_00430450;
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8(int, int, int);
};
struct il2c_vc3 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8(int, int, int);
};
struct il2c_vc4 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8(int, int, int);
};
struct il2c_vc5 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8(int, int, int);
};
struct il2c_vc6 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0();
    virtual int s1();
};
struct il2c_w6 { il2c_vc6* p; __forceinline int c() { return p->s1(); } };

extern "C" unsigned char g_013eb8a4[];
extern "C" int g_015fd918;
struct C_0040d010 { S1_00430450* FUN_0040d010(); };
extern "C" int __cdecl FUN_00410370(...);
struct C_00432cf0 { S2_00430450* FUN_00432cf0(); };
struct C_00454860 { int FUN_00454860(unsigned int); };
struct C_004cd3c0 { void FUN_004cd3c0(unsigned int); };
extern "C" int __cdecl FUN_0067dd40(...);
extern "C" int __cdecl FUN_0067dd60(...);
extern "C" int __cdecl FUN_0067dda0(...);
extern "C" int __cdecl FUN_0067de30(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_bfs_8_8 { unsigned int pad : 8; unsigned int f : 8; };
__forceinline void il2c_bf_8_8(void* p, unsigned int x) { ((il2c_bfs_8_8*)p)->f = x; }
template<class T> __forceinline T il2c_k(T v) { return v; }

struct il2c_bfs_0_8 { unsigned int f : 8; };
__forceinline void il2c_bf_0_8(void* p, unsigned int x) { ((il2c_bfs_0_8*)p)->f = x; }
struct S1_00430450 {
    void FUN_00777a60(unsigned int, unsigned int);
    void FUN_00777a80(unsigned int, unsigned int);
    void FUN_00777aa0(unsigned int, unsigned int);
    void FUN_0077cb10(unsigned int, unsigned int);
};
struct S2_00430450 {
    char pad_0[12];
    unsigned char f_c;
    char pad_d[3];
    float f_10;
    float f_14;
    float f_18;
};
struct S3_00430450 {
    char pad_0[8];
    int f_8;
};
struct S4_00430450 {
    virtual void v0();
    virtual void v1();
};
extern "C" void __cdecl FUN_00430450(S3_00430450* arg1, int arg2, int arg3)
{
    int n1;
    int r1;
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int r2;
    S1_00430450* v_l44;
    int v_l40_w;
    int v_l116_32;
    int v_l112_12;
    int dead_0_12[3];
    S4_00430450* v_l96_30;
    S4_00430450* v_l92_c;
    int v_l88;
    C_00432cf0* v_l84_i;
    C_00432cf0* v_l80_d;
    C_0040d010* v_l76;
    int v_l72_c;
    int v_l68_y;
    S2_00430450* v_l64_n;
    int v_l60;
    S2_00430450* v_l56_92;
    unsigned char v_l49;
    S2_00430450* v_l200;
    S1_00430450* v_l196_62;
    il2c_vc1* v_l192_29;
    int dead_2_17[2];
    int dead_1[15];
    S2_00430450* v_l204;
    int v_l36 = g_015fd918;
    v_l20_q = 0;
    n1 = 0;
    v_l192_29 = (il2c_vc1*)FUN_0067de30();
    if (n1 != 0) {
        v_l92_c = (S4_00430450*)n1;
        n1 = 0;
        v_l92_c->v1();
    }
    if ((unsigned char)v_l192_29->s11(arg2, arg3, (int)&n1) != 0) {
        v_l96_30 = (S4_00430450*)n1;
        v_l49 = FUN_00410370(v_l96_30, 80132668, &v_l20_q);
    }
    v_l112_12 = arg3;
    il2c_bf_8_8(&v_l112_12, 41);
    il2c_bf_0_8(&v_l112_12, il2c_k(0));
    v_l24 = v_l112_12;
    v_l116_32 = arg3;
    il2c_bf_8_8(&v_l116_32, 41);
    il2c_bf_0_8(&v_l116_32, il2c_k(1));
    int v_l8 = v_l116_32;
    int n2 = arg3;
    il2c_bf_8_8(&n2, 41);
    il2c_bf_0_8(&n2, il2c_k(2));
    v_l40_w = n2;
    v_l16_i = FUN_0067dd60();
    r2 = FUN_0067dda0();
    r1 = FUN_0067dd40();
    v_l76 = (C_0040d010*)FUN_00f473a0(112, g_013eb8a4, 0, 0, 0, 0);
    if (v_l76 != 0) {
        v_l196_62 = v_l76->FUN_0040d010();
    } else {
        v_l196_62 = 0;
    }
    v_l44 = v_l196_62;
    v_l12_40 = ((il2c_vc2*)v_l16_i)->s8(arg2, v_l24, 0);
    v_l44->FUN_0077cb10(0, v_l12_40);
    v_l44->FUN_00777a60(0, 1);
    v_l44->FUN_00777a60(0, 1);
    v_l44->FUN_00777a80(0, 2);
    v_l44->FUN_00777aa0(0, 2);
    if (v_l20_q == 1) {
        v_l60 = ((il2c_vc3*)v_l16_i)->s8(arg2, v_l8, 0);
        v_l44->FUN_0077cb10(1, v_l60);
        v_l44->FUN_00777a60(1, 1);
        v_l44->FUN_00777a60(1, 1);
        v_l44->FUN_00777a80(1, 2);
        v_l44->FUN_00777aa0(1, 2);
        v_l80_d = (C_00432cf0*)FUN_00f473a0(32, g_013eb8a4, 0, 0, 0, 0);
        if (v_l80_d != 0) {
            v_l200 = v_l80_d->FUN_00432cf0();
        } else {
            v_l200 = 0;
        }
        v_l56_92 = v_l200;
        v_l56_92->f_c = 0;
        v_l56_92->f_10 = 60.0f;
        v_l56_92->f_14 = 1.0f;
        v_l56_92->f_18 = 1.0f;
        ((C_004cd3c0*)&arg1->f_8)->FUN_004cd3c0(2);
        *(int*)((char*)(il2c_k(0) << 2) + arg1->f_8) = (int)v_l44;
        *(int*)((char*)(il2c_k(1) << 2) + arg1->f_8) = (int)v_l56_92;
    } else {
        if (v_l20_q == 2) {
            v_l72_c = ((il2c_vc4*)v_l16_i)->s8(arg2, v_l8, 0);
            v_l68_y = ((il2c_vc5*)v_l16_i)->s8(arg2, v_l40_w, 0);
            v_l44->FUN_0077cb10(1, v_l72_c);
            v_l44->FUN_0077cb10(2, v_l68_y);
            v_l44->FUN_00777a60(1, 1);
            v_l44->FUN_00777a60(1, 1);
            v_l44->FUN_00777a80(1, 2);
            v_l44->FUN_00777aa0(1, 2);
            v_l44->FUN_00777a60(2, 1);
            v_l44->FUN_00777a60(2, 1);
            v_l44->FUN_00777a80(2, 2);
            v_l44->FUN_00777aa0(2, 2);
            v_l84_i = (C_00432cf0*)FUN_00f473a0(32, g_013eb8a4, 0, 0, 0, 0);
            if (v_l84_i != 0) {
                v_l204 = v_l84_i->FUN_00432cf0();
            } else {
                v_l204 = 0;
            }
            v_l64_n = v_l204;
            v_l64_n->f_c = 1;
            v_l64_n->f_10 = 60.0f;
            v_l64_n->f_14 = 1.0f;
            v_l64_n->f_18 = 1.0f;
            ((C_004cd3c0*)&arg1->f_8)->FUN_004cd3c0(2);
            *(int*)((char*)(il2c_k(0) << 2) + arg1->f_8) = (int)v_l44;
            *(int*)((char*)(il2c_k(1) << 2) + arg1->f_8) = (int)v_l64_n;
        } else {
            v_l88 = (int)v_l44;
            ((C_00454860*)&arg1->f_8)->FUN_00454860((int)&v_l88);
        }
    }
    if (n1 != 0) {
        ((il2c_w6*)&n1)->c();
    }
    return;
}
