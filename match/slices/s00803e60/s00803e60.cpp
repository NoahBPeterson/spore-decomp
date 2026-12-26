// 0x00803e60: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
extern "C" void __cdecl FUN_00803730(...);
extern "C" void __cdecl FUN_00803750(...);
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
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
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
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual int s17(int);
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
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4(int, int, int, int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};

struct C_00803790 { void FUN_00803790(unsigned int, unsigned int); };
struct C_00803b70 { void FUN_00803b70(unsigned int); };
extern "C" int __cdecl FUN_00883860(...);
extern "C" int __cdecl FUN_00957f30(...);

// @ 0x00803e60
extern "C" void __fastcall FUN_00803e60(char* self, int edx_unused)
{
    int t1004;
    int t1006;
    int t1007;
    int t1008;
    float t1009;
    int v_l84[5];
    int t1011;
    int v_l32[8];
    int t1013;
    int t1016;
    int t1027;
    int t1032;
    int t1039;
    int v_l64[8];
    int t1049;
    int t1050;
    int t1051;
    int t1052;
    int t1062;
    int t1068;
    int t1069;
    int t1071;
    int t1073;
    int t1074;
    float t1075;
    int t1088;
    int t39;
    int t1089;
    int t1094;
    int t1095;
    float t1096;
    int t1110;
    t1004 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1004) + 60));
    t1007 = (int)(*(int*)((char*)(t1004) + 52));
    t1008 = (int)((int)0);
    (*(float*)&v_l32[1]) = *(float*)((char*)(t1004) + 44);
    t1009 = *(float*)((char*)(t1004) + 48);
    t1011 = (int)(t1004 + (int)4);
    (*(int*)&v_l84[0]) = (int)(t1008);
    (*(int*)&v_l84[1]) = (int)(t1008);
    (*(int*)&v_l84[2]) = (int)(t1008);
    (*(int*)&v_l84[3]) = (int)(t1008);
    (*(unsigned char*)&v_l84[4]) = (unsigned char)((int)1);
    (*(unsigned char*)((char*)&v_l84[0] + 17)) = (unsigned char)((unsigned char)(t1008));
    (*(int*)&v_l32[0]) = (int)((int)129901634);
    (*(int*)&v_l32[6]) = (int)(t1008);
    (*(int*)&v_l32[7]) = (int)(t1006);
    (*(int*)&v_l32[4]) = (int)(t1011);
    (*(int*)&v_l32[3]) = (int)(t1007);
    (*(float*)&v_l32[2]) = t1009;
    (*(int*)&v_l32[5]) = (int)(((int)((int)&v_l84)));
    t1013 = (int)FUN_00957f30();
    t1016 = (int)(t1013);
    if (t1016 != t1008) {
        ((il2c_vc0*)(((int)(*(int*)((char*)(t1004) + 56)))))->s31((int)((int)16), (int)((int)1));
        t1027 = (int)((il2c_vc1*)(((int)(t1016))))->s17((int)(((int)(t1004 + (int)44))));
        t1032 = (int)(t1027);
        ((il2c_vc2*)(((int)(*(int*)((char*)(t1004) + 56)))))->s31((int)((int)16), (int)(t1008));
        if (t1032 != t1008) {
            (*(int*)&v_l64[2]) = (int)(((int)((*(int*)&v_l32[0]))));
            (*(int*)&v_l64[6]) = (int)(((int)((int)&v_l32)));
            t1039 = (int)FUN_00957f30();
            ((il2c_vc3*)(((int)(t1039))))->s4((int)(t1008), (int)(t1032), (int)(((int)((int)&v_l64))), (int)(t1008));
        }
    }
    if ((*(int*)&v_l84[2]) == t1008) {
        t1049 = (int)((*(int*)&v_l84[1]));
        t1050 = (int)((int)&FUN_00803750);
        do {
            if (t1049 != t1008) {
                (*(int*)&v_l84[3]) = (int)(t1049);
                (*(int*)&v_l84[2]) = (int)(t1050);
            } else {
                t1051 = (int)((*(int*)&v_l84[0]));
                if (t1051 != t1008) {
                    (*(int*)&v_l84[3]) = (int)(t1051);
                    (*(int*)&v_l84[2]) = (int)((int)&FUN_00803730);
                    break;
                }
                t1052 = (int)FUN_00883860();
                ((il2c_vc4*)(((int)(t1052))))->s5((int)((int)129901634), (int)(((int)((int)&v_l32))), (int)(t1008));
            }
            t1051 = (int)((*(int*)&v_l84[0]));
        } while (0);
        if ((*(int*)&v_l84[2]) == t1008) {
            t1062 = (int)((*(int*)&v_l84[1]));
            if (t1062 != t1008) {
                (*(int*)&v_l84[3]) = (int)(t1062);
                (*(int*)&v_l84[2]) = (int)(t1050);
            } else if (t1051 != t1008) {
                (*(int*)&v_l84[3]) = (int)(t1051);
                (*(int*)&v_l84[2]) = (int)((int)&FUN_00803730);
            } else {
                ((C_00803b70*)(((int)((int)&v_l84))))->FUN_00803b70((unsigned int)(t1011));
            }
        }
    }
    t1068 = (int)(t1004 + (int)24);
    if ((int)*(int*)((char*)(t1004) + 32) != ((int)((*(int*)&v_l84[2]))) || (t1069 = (int)((*(int*)&v_l84[3])), (int)*(int*)((char*)(t1068) + 12) != t1069)) {
        if (((int)(*(int*)((char*)(t1068) + 8))) != (int)*(int*)((char*)(t1011) + 8) || (t1071 = (int)(*(int*)((char*)(t1068) + 12)), t1071 != (int)*(int*)((char*)(t1011) + 12))) {
            t1073 = (int)(*(int*)((char*)(t1004) + 60));
            t1074 = (int)(*(int*)((char*)(t1004) + 52));
            (*(float*)&v_l64[1]) = *(float*)((char*)(t1004) + 44);
            t1075 = *(float*)((char*)(t1004) + 48);
            (*(int*)&v_l64[0]) = (int)((int)129901638);
            (*(int*)&v_l64[5]) = (int)(t1008);
            (*(int*)&v_l64[6]) = (int)(t1008);
            (*(int*)&v_l64[7]) = (int)(t1073);
            (*(int*)&v_l64[4]) = (int)(t1011);
            *(float*)&v_l64[2] = t1075;
            (*(int*)&v_l64[3]) = (int)(t1074);
            if ((unsigned char)*(unsigned char*)((char*)(t1068) + 17) != (unsigned char)(t1008)) {
                ((void (__cdecl*)(int, int))(((int)(*(volatile int*)((char*)(t1068) + 8)))))((int)(((int)(*(int*)((char*)(t1068) + 12)))), (int)(((int)((int)&v_l64))));
                *(unsigned char*)((char*)(t1068) + 17) = (unsigned char)((unsigned char)(t1008));
            }
        }
        ((C_00803b70*)(((int)(t1068))))->FUN_00803b70((unsigned int)(((int)((int)&v_l84))));
        if (((int)(*(int*)((char*)(t1011) + 8))) == (int)*(int*)((char*)(t1068) + 8) && (t1088 = (int)(*(int*)((char*)(t1011) + 12)), t1088 == (int)*(int*)((char*)(t1068) + 12))) {
            t39 = (int)(t1011);
            ((C_00803790*)(((int)(t1004))))->FUN_00803790((unsigned int)((int)129901636), (unsigned int)(t39));
        } else {
            t1089 = (int)(t1004);
            if ((unsigned char)*(unsigned char*)((char*)(t1004) + 40) != (unsigned char)(t1008)) {
                ((C_00803790*)(t1089))->FUN_00803790((unsigned int)((int)129901636), (unsigned int)(t1068));
                t1094 = (int)(*(int*)((char*)(t1004) + 60));
                t1095 = (int)(*(int*)((char*)(t1004) + 52));
                (*(float*)&v_l64[1]) = *(float*)((char*)(t1004) + 44);
                t1096 = *(float*)((char*)(t1004) + 48);
                (*(int*)&v_l64[0]) = (int)((int)129901638);
                (*(int*)&v_l64[5]) = (int)(t1008);
                (*(int*)&v_l64[6]) = (int)(t1008);
                (*(int*)&v_l64[7]) = (int)(t1094);
                (*(int*)&v_l64[4]) = (int)(t1011);
                *(float*)&v_l64[2] = t1096;
                (*(int*)&v_l64[3]) = (int)(t1095);
                if ((unsigned char)*(unsigned char*)((char*)(t1011) + 17) != (unsigned char)(t1008)) {
                    ((void (__cdecl*)(int, int))(((int)(*(int*)((char*)(t1011) + 8)))))((int)(((int)(*(int*)((char*)(t1011) + 12)))), (int)(((int)((int)&v_l64))));
                    *(unsigned char*)((char*)(t1011) + 17) = (unsigned char)((unsigned char)(t1008));
                }
            } else {
                ((C_00803790*)(t1089))->FUN_00803790((unsigned int)((int)129901636), (unsigned int)(t1011));
                t39 = (int)(t1068);
                ((C_00803790*)(((int)(t1004))))->FUN_00803790((unsigned int)((int)129901636), (unsigned int)(t39));
            }
        }
    }
    t1110 = (int)((*(int*)&v_l84[1]));
    if (t1110 != t1008) {
        ((il2c_vc5*)(t1110))->s1();
    }
    return;
}
