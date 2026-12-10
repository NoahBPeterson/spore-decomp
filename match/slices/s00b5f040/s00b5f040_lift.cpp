// 0x00b5f040: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b5f040/s00b5f040.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int);
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int);
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
};

extern "C" unsigned char g_01654c08[];
extern "C" unsigned char g_01686af0[];
extern "C" int __cdecl FUN_0067caa0(...);
extern "C" int __cdecl FUN_0067cab0(...);
struct C_008017f0 { int FUN_008017f0(unsigned int); };
extern "C" int __cdecl FUN_00805070(...);
struct C_00810660 { void FUN_00810660(unsigned int, unsigned int); };
struct C_00810760 { int FUN_00810760(unsigned int); };
struct C_00812d60 { void FUN_00812d60(unsigned int); };
struct C_008153e0 { void FUN_008153e0(); };
extern "C" void __cdecl FUN_00b2fbe0(...);
struct C_00b31a90 { void FUN_00b31a90(); };
extern "C" void __cdecl FUN_00b33970(...);
extern "C" int __cdecl FUN_00b3d320(...);
extern "C" int __cdecl FUN_00b3d380(...);
struct C_00b5e3f0 { void FUN_00b5e3f0(unsigned int); };
extern "C" int __cdecl FUN_00cd40b0(...);
extern "C" int __cdecl FUN_00cf74c0(...);
extern "C" int __cdecl FUN_00d1bf00(...);
extern "C" int __cdecl FUN_00d38840(...);
extern "C" int __cdecl FUN_00fd9c60(...);

extern "C" void __fastcall FUN_00b5f040(char* self, int edx_unused, int a4, int a8)
{
    int t1006;
    int t1012;
    int t1026;
    int t1031;
    int t1041;
    int t1047;
    int t1050;
    int t1061;
    int t1073;
    int t1082;
    int t1091;
    int t1100;
    int t1109;
    t1006 = (int)FUN_00b3d320();
    *(int*)((char*)t1006 + 36) = a4;
    *(int*)((char*)t1006 + 32) = a8;
    *(unsigned char*)((char*)t1006 + 40) = (unsigned char)0;
    *(unsigned char*)g_01686af0 = (unsigned char)0;
    if (a4 == 46977490) {
        *(unsigned char*)((char*)(int)self + 12) = (unsigned char)(unsigned char)(a8 != 14408609);
    }
    ((C_00b31a90*)(int)FUN_00b3d380())->FUN_00b31a90();
    if (a8 == 46977490 || !(a8 != -1 && a8 != (int)g_01654c08)) {
        FUN_00b2fbe0();
    }
    ((C_00b5e3f0*)(int)self)->FUN_00b5e3f0((unsigned int)a8);
    t1026 = (int)FUN_00805070();
    if ((unsigned char)(int)((C_00810760*)t1026)->FUN_00810760((unsigned int)95787254) == (unsigned char)0) {
        ((C_00810660*)t1026)->FUN_00810660((unsigned int)95787254, (unsigned int)1);
    }
    FUN_00b33970((unsigned int)a4, (unsigned int)a8);
    t1047 = (int)((il2c_vc0*)(int)FUN_0067caa0())->s1();
    if (t1047 != 0) {
        t1050 = t1047 + -4;
    } else {
        t1050 = 0;
    }
    ((C_008153e0*)t1050)->FUN_008153e0();
    ((C_00812d60*)t1050)->FUN_00812d60((unsigned int)0);
    t1061 = 0;
    if ((unsigned int)(*(int*)((char*)(int)self + 96) - *(int*)((char*)(int)self + 92) >> 2) > (unsigned int)0) {
        do {
            ((il2c_vc1*)(((int)(*(int*)((char*)(((int)(*(volatile int*)((char*)((int)(self)) + 92)))) + (t1061)*4)))))->s5((int)((int)(a4)), (int)((int)(a8)));
            t1061 = t1061 + 1;
        } while ((unsigned int)t1061 < (unsigned int)(*(int*)((char*)(int)self + 96) - *(int*)((char*)(int)self + 92) >> 2));
    }
    ((il2c_vc2*)((int)FUN_00d38840() + 8))->s5(a4, a8);
    ((il2c_vc3*)((int)FUN_00cd40b0() + 12))->s5(a4, a8);
    ((il2c_vc4*)((int)FUN_00cf74c0() + 4))->s5(a4, a8);
    ((il2c_vc5*)((int)FUN_00fd9c60() + 8))->s5(a4, a8);
    ((il2c_vc6*)((int)FUN_00d1bf00() + 8))->s5(a4, a8);
    ((il2c_vc7*)(int)self)->s17();
    ((C_008017f0*)(int)FUN_0067cab0())->FUN_008017f0((unsigned int)0);
    return;
}
