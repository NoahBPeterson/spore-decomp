// 0x0062ce00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEditors/SPPlayMode_Creature.cpp.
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
    virtual void s22(int, int, int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

struct C_005c8480 { void FUN_005c8480(unsigned int, unsigned int); };
struct C_00628960 { void FUN_00628960(unsigned int, unsigned int); };
struct C_0062cb90 { void FUN_0062cb90(); };
struct C_0062cc20 { void FUN_0062cc20(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_0062ce00(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1008;
    int t1009;
    int t1011;
    int t3;
    int t1012;
    int t1016;
    int t1020;
    int t1021;
    int t1022;
    int t1026;
    int t1027;
    int t1028;
    int t1032;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    int t1043;
    int t1047;
    int t1048;
    int t1051;
    int t1055;
    int t1056;
    int t1062;
    t1004 = (int)((int)(self));
    if ((unsigned char)(a8) != (unsigned char)0) {
        ((C_0062cb90*)((int)(self)))->FUN_0062cb90();
    }
    t1008 = (int)(*(int*)((char*)(t1004) + 64));
    t1009 = (int)(t1008 - (int)*(int*)((char*)(t1004) + 60));
    t1011 = (int)(t1004 + (int)60);
    t3 = (int)(t1009 & (int)(-4));
    if (t3 == (int)0) {
        t1012 = (int)(*(int*)((char*)(t1004) + 8));
        t1016 = (int)((int)&a8);
        ((il2c_vc0*)(t1012))->s22((int)(t1016), (int)((int)0), (int)((int)0), (int)((int)0));
        t1020 = (int)((int)(a8));
        do {
            if (t1020 != (int)72529460) {
                if (t1020 != (int)72529482) {
                    t1021 = (int)(a4 + (int)8);
                    t1022 = (int)(t1004);
                    ((C_0062cc20*)(t1022))->FUN_0062cc20((unsigned int)(t1021), (unsigned int)((int)0));
                    t1026 = (int)(*(int*)((char*)(t1004) + 28));
                    t1027 = (int)(*(int*)((char*)(t1004) + 8));
                    t1028 = (int)(*(int*)((char*)(t1004) + 20));
                    ((C_00628960*)(t1028))->FUN_00628960((unsigned int)(t1027), (unsigned int)(t1026));
                    break;
                }
            }
            t1021 = (int)(a4 + (int)8);
            t1032 = (int)(t1004);
            ((C_0062cc20*)(t1032))->FUN_0062cc20((unsigned int)(t1021), (unsigned int)((int)0));
        } while (0);
        t1036 = (int)(*(int*)((char*)(t1004) + 16));
        t1037 = (int)(*(int*)((char*)(t1036) + 44));
        *(int*)((char*)(t1021)) = (int)(t1037);
        t1038 = (int)(*(int*)((char*)(t1036) + 48));
        *(int*)((char*)(t1021) + 4) = (int)(t1038);
        t1039 = (int)(*(int*)((char*)(t1036) + 52));
        *(int*)((char*)(t1021) + 8) = (int)(t1039);
    }
    *(int*)&(a8) = (int)(a4);
    if (a4 != (int)0) {
        t1043 = (int)(a4);
        ((il2c_vc1*)(t1043))->s1();
    }
    t1047 = (int)(*(int*)((char*)(t1011) + 4));
    if ((unsigned int)(t1047) < (unsigned int)*(int*)((char*)(t1011) + 8)) {
        t1048 = (int)(t1047 + (int)4);
        *(int*)((char*)(t1011) + 4) = (int)(t1048);
        if (t1047 != (int)0) {
            *(int*)((char*)(t1047)) = (int)(a4);
            if (a4 == (int)0) {
                return;
            }
            t1051 = (int)(a4);
            ((il2c_vc2*)(t1051))->s1();
        }
    } else {
        t1055 = (int)((int)&a8);
        t1056 = (int)(t1011);
        ((C_005c8480*)(t1056))->FUN_005c8480((unsigned int)(t1047), (unsigned int)(t1055));
        a4 = (int)((int)(a8));
    }
    if (a4 != (int)0) {
        t1062 = (int)(a4);
        ((il2c_vc3*)(t1062))->s2();
    }
    return;
}

