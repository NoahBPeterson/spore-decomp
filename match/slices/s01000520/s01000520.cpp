// 0x01000520: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fff8e0/s00fff8e0.cpp, src/game/SPGonzago/SPSimulatorPlayerUFO.cpp.
struct il2c_vc0 {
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
    virtual int s11();
};
struct il2c_vc1 {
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
    virtual int s12();
};
struct il2c_vc2 {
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
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual float s28();
};
struct il2c_vc3 {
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
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual float s29();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6(int, int, int, int);
};

extern "C" unsigned char g_01495170[];
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00ad79d0 { void FUN_00ad79d0(unsigned int, unsigned int); };
struct C_00ad7ad0 { void FUN_00ad7ad0(); };
struct C_00ae09b0 { void FUN_00ae09b0(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d4d0(...);
struct C_00bba100 { int FUN_00bba100(); };
extern "C" int __cdecl FUN_00fd9c60(...);
struct C_00fdc490 { void FUN_00fdc490(); };
struct C_01000000 { void FUN_01000000(unsigned int); };
extern "C" int __cdecl FUN_01002bd0(...);
struct C_01004c00 { int FUN_01004c00(); };
extern "C" int __cdecl FUN_01021260(...);
extern "C" int __cdecl FUN_010212a0(...);
extern "C" void __cdecl FUN_01041c50(...);

extern "C" void __fastcall FUN_01000520(char* self, int edx_unused)
{
    int t1005;
    int t1009;
    int t1013;
    int t1024;
    int t1028;
    int t1032;
    int t1038;
    float t1041;
    int v_l76[3];
    float t1042;
    float t1043;
    int t1047;
    float t1050;
    int v_l64[4];
    float t1051;
    float t1052;
    float t1053;
    int t1054;
    int t1055;
    int t1056;
    int v_l48[12];
    float t16;
    float t18;
    int t1072;
    int t1083;
    int t1087;
    t1005 = (int)FUN_01021260();
    t1009 = (int)FUN_010212a0();
    if (t1005 != 0) {
        if (t1009 != 0) {
            ((C_00fdc490*)(int)FUN_00fd9c60())->FUN_00fdc490();
            ((C_01000000*)(int)self)->FUN_01000000((unsigned int)t1005);
            if ((int)((C_01004c00*)(int)FUN_01002bd0())->FUN_01004c00() == 0) {
                if ((unsigned char)(int)((C_00bba100*)t1009)->FUN_00bba100() != (unsigned char)0) {
                    t1038 = (int)((il2c_vc0*)t1005)->s11();
                    t1041 = *(float*)(char*)t1038;
                    il2c_vc1* __restrict rq1 = (il2c_vc1*)t1005;
                    *(float*)&v_l76[0] = t1041;
                    *(float*)&v_l76[1] = *(float*)((char*)t1038 + 4);
                    *(float*)&v_l76[2] = *(float*)((char*)t1038 + 8);
                    t1047 = (int)rq1->s12();
                    *(float*)&v_l64[0] = *(float*)(char*)t1047;
                    *(float*)&v_l64[1] = *(float*)((char*)t1047 + 4);
                    *(float*)&v_l64[2] = *(float*)((char*)t1047 + 8);
                    *(float*)&v_l64[3] = *(float*)((char*)t1047 + 12);
                    ((C_00ad79d0*)(int)&v_l48)->FUN_00ad79d0((unsigned int)(int)&v_l76, (unsigned int)(int)&v_l64);
                    t16 = (float)((il2c_vc2*)t1005)->s28();
                    il2c_vc3* __restrict rq2 = (il2c_vc3*)t1005;
                    *(float*)&v_l48[8] = t16;
                    t18 = (float)rq2->s29();
                    *(float*)&v_l48[7] = t18;
                    ((C_00ae09b0*)(int)FUN_00b3d4d0())->FUN_00ae09b0((unsigned int)1602519891, (unsigned int)(int)&v_l48, (unsigned int)0);
                    FUN_01041c50((unsigned int)(int)g_01495170, (unsigned int)95537301, (unsigned int)0);
                    ((C_00ad7ad0*)(int)&v_l48)->FUN_00ad7ad0();
                }
            }
        }
    }
    ((il2c_vc4*)(int)FUN_0067dcc0())->s6(76600361, 0, 0, 0);
    return;
}
