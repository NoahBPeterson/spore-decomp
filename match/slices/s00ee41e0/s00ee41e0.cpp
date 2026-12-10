// 0x00ee41e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ee3800/s00ee3800.cpp.
extern "C" unsigned char g_016c7aa4[];
struct C_0067c830 { void FUN_0067c830(unsigned int); };
struct C_0067c8c0 { void FUN_0067c8c0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067cac0(...);
struct C_006b5060 { void FUN_006b5060(); };
struct C_006b5240 { void FUN_006b5240(); };
struct C_00dfd020 { void FUN_00dfd020(unsigned int); };
extern "C" void __cdecl FUN_00ee2860(...);
struct C_00ef72a0 { int FUN_00ef72a0(); };
extern "C" int __cdecl FUN_00efc520(...);
extern "C" int __cdecl FUN_00efc8f0(...);
extern "C" int __cdecl FUN_00efe5b0(...);
struct C_00f280f0 { void FUN_00f280f0(); };
struct C_00f3c750 { int FUN_00f3c750(unsigned int, unsigned int); };
struct C_00f3e6d0 { int FUN_00f3e6d0(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00f40500 { int FUN_00f40500(unsigned int, unsigned int, unsigned int); };
struct C_00f420d0 { int FUN_00f420d0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" bool __cdecl FUN_00ee41e0(int a4, int a8, int a12, int a16, int a20)
{
    int t1005;
    int v_l392[98];
    bool t1006;
    int t1010;
    int t1013;
    int t1014;
    int t1015;
    unsigned char t4;
    int t1016;
    int t1017;
    unsigned char t6;
    int t1018;
    unsigned char t8;
    int t1021;
    int t1022;
    int t1023;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1032;
    int t1035;
    int t1036;
    int t1040;
    int t1041;
    int t1042;
    int t1045;
    int t1050;
    int t1053;
    int t1054;
    int t1055;
    int t1061;
    int t1065;
    int v_l412[5];
    int t1069;
    int t1070;
    int t1077;
    int t1081;
    int t1085;
    int t1086;
    int t1087;
    bool t1097;
    int il2c_f1;
    int il2c_f2;
    int il2c_f3;
    t1005 = (int)((int)&v_l392);
    t1006 = false;
    ((C_00dfd020*)(t1005))->FUN_00dfd020((unsigned int)((int)(a4)));
    t1010 = (int)FUN_00efc8f0();
    il2c_f1 = 0;
    il2c_f2 = 0;
    il2c_f3 = 0;
    do {
        if (t1010 != (int)0) {
            t1013 = (int)(*(int*)((char*)(t1010) + 548));
            t1014 = (int)(t1013);
            t1015 = (int)((unsigned int)(t1014) >> (int)4);
            t4 = (unsigned char)((unsigned char)(t1015) & (unsigned char)1);
            if (t4 != (unsigned char)0 || (t1016 = (int)(t1013), t1017 = (int)((unsigned int)(t1016) >> (int)1), t6 = (unsigned char)((unsigned char)(t1017) & (unsigned char)1), !(t6 == (unsigned char)0 && (t1018 = (int)((unsigned int)(t1013) >> (int)2), t8 = (unsigned char)((unsigned char)(t1018) & (unsigned char)1), t8 == (unsigned char)0)))) {
                (*(int*)&v_l392[97]) = (int)((int)13);
                break;
            }
        }
        if ((int)(a12) == (int)121193504) {
            (*(int*)&v_l392[1]) = (int)((int)(a8));
        } else {
            (*(int*)&v_l392[2]) = (int)((int)(a8));
        }
        t1021 = (int)((int)(*(int*)g_016c7aa4));
        t1022 = (int)(*(int*)((char*)(t1021) + 116));
        t1023 = (int)FUN_00efc520();
        t1026 = (int)(t1023);
        t1027 = (int)((int)&v_l392);
        t1028 = (int)(t1022);
        t1029 = (int)((C_00f40500*)(t1028))->FUN_00f40500((unsigned int)(t1027), (unsigned int)(t1026), (unsigned int)((int)0));
        if ((unsigned char)(t1029) == (unsigned char)0 || (t1032 = (int)FUN_00efe5b0(), t1035 = (int)(t1022), t1036 = (int)((C_00f3e6d0*)(t1035))->FUN_00f3e6d0((unsigned int)(t1032), (unsigned int)((int)(a4)), (unsigned int)(t1026), (unsigned int)((int)0)), (unsigned char)(t1036) == (unsigned char)0)) {
            il2c_f1 = 1;
            break;
        }
        t1040 = (int)((int)&v_l392);
        t1041 = (int)(t1022);
        t1042 = (int)((C_00f3c750*)(t1041))->FUN_00f3c750((unsigned int)(t1040), (unsigned int)((int)(a16)));
        t1006 = ((int)((unsigned char)(t1042)) == (int)((int)0));
        if (t1006 == (unsigned char)0) {
            (*(int*)&v_l392[97]) = (int)((int)23);
            il2c_f2 = 1;
            break;
        }
        t1045 = (int)((int)&v_l392);
        t1050 = (int)((C_00f420d0*)((int)(t1022)))->FUN_00f420d0((unsigned int)((int)FUN_00efc520()), (unsigned int)(t1045), (unsigned int)((int)(a16)), (unsigned int)((int)0), (unsigned int)((int)0));
        if ((unsigned char)(t1050) == (unsigned char)0) {
            il2c_f3 = 1;
            break;
        }
        (*(int*)&v_l392[97]) = (int)((int)24);
    } while (0);
    if (il2c_f3 == 0) {
        if (il2c_f2 == 0) {
            if (il2c_f1 == 0) {
                t1006 = false;
            }
        }
        t1053 = (int)((int)(*(int*)g_016c7aa4));
        t1054 = (int)(*(int*)((char*)(t1053) + 212));
        t1055 = (int)((C_00ef72a0*)(t1054))->FUN_00ef72a0();
        if ((unsigned char)(t1055) == (unsigned char)0) {
            if ((unsigned char)(a20) != (unsigned char)(t1055)) {
                ((C_0067c8c0*)(((int)FUN_0067cac0())))->FUN_0067c8c0((unsigned int)((int)2124054336), (unsigned int)((int)0));
                t1065 = (int)((int)&v_l412);
                ((C_006b5060*)(t1065))->FUN_006b5060();
                t1069 = (int)((int)&v_l412);
                t1070 = (int)((int)&v_l392);
                FUN_00ee2860((unsigned int)(t1070), (unsigned int)((int)0), (unsigned int)(t1069));
                ((C_0067c830*)(((int)FUN_0067cac0())))->FUN_0067c830((unsigned int)((int)2124054336));
                t1081 = (int)((int)&v_l412);
                ((C_006b5240*)(t1081))->FUN_006b5240();
            }
        }
    }
    t1085 = (int)((*(int*)&v_l392[7]));
    t1086 = (int)((*(int*)&v_l392[6]));
    if ((unsigned int)(t1086) < (unsigned int)(t1085)) {
        do {
            t1087 = (int)(t1086 + (int)4);
            ((C_00f280f0*)(t1087))->FUN_00f280f0();
            t1086 = (int)(t1086 + (int)68);
        } while ((unsigned int)(t1086) < (unsigned int)(t1085));
        t1086 = (int)((*(int*)&v_l392[6]));
    }
    if (t1086 != (int)0) {
        if ((int)*(int*)((char*)(t1086) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1086));
        }
    }
    t1097 = t1006;
    return t1097;
}

