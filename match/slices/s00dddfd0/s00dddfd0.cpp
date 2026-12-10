// 0x00dddfd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dddd20/s00dddd20.cpp, src/game/SPGonzago/SPGalaxyGameEntry.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void __cdecl FUN_00ddfec0(...);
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
    virtual int s20();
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
    virtual void s8(int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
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
    virtual int s11(int, int, int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7(int, int, int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int, int, int);
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_013f09b4[];
extern "C" unsigned char g_0147d2e4[];
extern "C" unsigned char g_0147d434[];
extern "C" unsigned char g_015a2df8[];
extern "C" unsigned char g_015a2ff8[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
extern "C" unsigned char g_016a0c80[];
extern "C" unsigned char g_016a0cf8[];
extern "C" unsigned char g_016a0d08[];
extern "C" unsigned char g_016a0d24[];
extern "C" unsigned char g_016a0d44[];
extern "C" unsigned char g_016a109c[];
extern "C" unsigned char g_016a10ac[];
extern "C" unsigned char g_016a1344[];
struct C_00423650 { void FUN_00423650(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067dd10(...);
extern "C" int __cdecl FUN_0067de20(...);
extern "C" int __cdecl FUN_0067de30(...);
extern "C" int __cdecl FUN_00685520(...);
extern "C" int __cdecl FUN_006895b0(...);
extern "C" int __cdecl FUN_006a1400(...);
struct C_00c2e4e0 { void FUN_00c2e4e0(); };
struct C_00ddddf0 { void FUN_00ddddf0(unsigned int, unsigned int); };
struct C_00dddf30 { int FUN_00dddf30(unsigned int); };
struct C_00de6be0 { int FUN_00de6be0(); };
struct C_00de76b0 { void FUN_00de76b0(); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" bool __fastcall FUN_00dddfd0(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    int t1011;
    int t1012;
    int t1013;
    int t1016;
    int t1020;
    int t1022;
    int t1026;
    int t1032;
    int v_l20;
    int t1036;
    int t1039;
    int t1040;
    int t1050;
    int t1051;
    int t1054;
    int t1055;
    int v_l16[4];
    int t1056;
    int t1057;
    int t1062;
    int t1068;
    int t1073;
    int t1079;
    int t1084;
    int t1090;
    int t1095;
    int t1101;
    int t1106;
    int t1112;
    int t1117;
    int t1121;
    int t1122;
    int t1123;
    int t1124;
    int t1128;
    int t1132;
    int t1133;
    int t1137;
    int t1142;
    int t1146;
    int t1149;
    int t1150;
    int t1153;
    int t1154;
    int t1159;
    int t1163;
    bool t1171;
    t1003 = (int)((int)(self));
    t1004 = (int)FUN_00f473a0((unsigned int)((int)628), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1004 != (int)0) {
        t1007 = (int)(t1004);
        t1008 = (int)((C_00de6be0*)(t1007))->FUN_00de6be0();
    } else {
        t1008 = (int)((int)0);
    }
    *(int*)g_016a1344 = (int)(t1008);
    *(unsigned char*)((char*)(t1008) + 256) = (unsigned char)((int)0);
    t1011 = (int)(*(int*)((char*)(t1003) + 12));
    t1012 = (int)((int)(*(int*)g_016a1344));
    *(int*)((char*)(t1012) + 240) = (int)(t1011);
    t1013 = (int)FUN_00685520((unsigned int)((int)2));
    if ((unsigned char)(t1013) != (unsigned char)0) {
        *(int*)g_015a2df8 = (int)((int)1224202859);
    }
    t1016 = (int)FUN_0067dd10();
    t1020 = (int)(t1016);
    t1022 = (int)((il2c_vc0*)(t1020))->s20();
    t1026 = (int)(t1022);
    ((il2c_vc1*)(t1026))->s8((int)((int)71069190), (int)((int)&FUN_00ddfec0));
    t1032 = (int)((int)g_015a2ff8);
    ((C_00ddddf0*)(t1032))->FUN_00ddddf0((unsigned int)((int)((int)(*(int*)g_015a2df8))), (unsigned int)((int)0));
    v_l20 = (int)((int)0);
    t1036 = (int)FUN_0067de30();
    t1039 = (int)(v_l20);
    t1040 = (int)(t1036);
    if (t1039 != (int)0) {
        il2c_vc2* __restrict rq1 = (il2c_vc2*)(t1039);
        v_l20 = (int)((int)0);
        _ReadWriteBarrier();
        rq1->s1();
    }
    t1050 = (int)(t1040);
    t1051 = (int)((il2c_vc3*)(t1050))->s11((int)((int)((int)(*(int*)g_015a2df8))), (int)((int)0), (int)((int)((int)&v_l20)));
    if ((unsigned char)(t1051) != (unsigned char)0) {
        t1054 = (int)(v_l20);
        t1055 = (int)((int)g_01667bac);
        (*(int*)&v_l16[0]) = (int)(t1055);
        (*(int*)&v_l16[1]) = (int)(t1055);
        t1056 = (int)((int)&v_l16);
        (*(int*)&v_l16[2]) = (int)((int)g_01667bae);
        t1057 = (int)FUN_006a1400((unsigned int)(t1054), (unsigned int)((int)567907525), (unsigned int)(t1056));
        if ((unsigned char)(t1057) != (unsigned char)0) {
            t1062 = (int)((int)g_016a0cf8);
            ((C_00423650*)(t1062))->FUN_00423650((unsigned int)((int)((*(int*)&v_l16[0]))), (unsigned int)((int)((*(int*)&v_l16[1]))));
        }
        t1068 = (int)FUN_006a1400((unsigned int)((int)(v_l20)), (unsigned int)((int)(-1866563522)), (unsigned int)((int)((int)&v_l16)));
        if ((unsigned char)(t1068) != (unsigned char)0) {
            t1073 = (int)((int)g_016a0d08);
            ((C_00423650*)(t1073))->FUN_00423650((unsigned int)((int)((*(int*)&v_l16[0]))), (unsigned int)((int)((*(int*)&v_l16[1]))));
        }
        t1079 = (int)FUN_006a1400((unsigned int)((int)(v_l20)), (unsigned int)((int)(-1349111496)), (unsigned int)((int)((int)&v_l16)));
        if ((unsigned char)(t1079) != (unsigned char)0) {
            t1084 = (int)((int)g_016a0d24);
            ((C_00423650*)(t1084))->FUN_00423650((unsigned int)((int)((*(int*)&v_l16[0]))), (unsigned int)((int)((*(int*)&v_l16[1]))));
        }
        t1090 = (int)FUN_006a1400((unsigned int)((int)(v_l20)), (unsigned int)((int)(-688327516)), (unsigned int)((int)((int)&v_l16)));
        if ((unsigned char)(t1090) != (unsigned char)0) {
            t1095 = (int)((int)g_016a0d44);
            ((C_00423650*)(t1095))->FUN_00423650((unsigned int)((int)((*(int*)&v_l16[0]))), (unsigned int)((int)((*(int*)&v_l16[1]))));
        }
        t1101 = (int)FUN_006a1400((unsigned int)((int)(v_l20)), (unsigned int)((int)(-1637571230)), (unsigned int)((int)((int)&v_l16)));
        if ((unsigned char)(t1101) != (unsigned char)0) {
            t1106 = (int)((int)g_016a109c);
            ((C_00423650*)(t1106))->FUN_00423650((unsigned int)((int)((*(int*)&v_l16[0]))), (unsigned int)((int)((*(int*)&v_l16[1]))));
        }
        t1112 = (int)FUN_006a1400((unsigned int)((int)(v_l20)), (unsigned int)((int)(-1421589408)), (unsigned int)((int)((int)&v_l16)));
        if ((unsigned char)(t1112) != (unsigned char)0) {
            t1117 = (int)((int)g_016a10ac);
            ((C_00423650*)(t1117))->FUN_00423650((unsigned int)((int)((*(int*)&v_l16[0]))), (unsigned int)((int)((*(int*)&v_l16[1]))));
        }
        t1121 = (int)((*(int*)&v_l16[2]));
        t1122 = (int)((*(int*)&v_l16[0]));
        t1123 = (int)(t1121 - t1122);
        t1124 = (int)(t1123 & (int)(-2));
        if (t1124 > (int)2) {
            if (t1122 != (int)0) {
                FUN_00f47380((unsigned int)(t1122));
            }
        }
    }
    t1128 = (int)((int)(*(int*)g_016a1344));
    ((C_00de76b0*)(t1128))->FUN_00de76b0();
    t1132 = (int)((int)(*(int*)g_016a1344));
    *(int*)((char*)(t1132) + 492) = (int)((int)1);
    t1133 = (int)FUN_006895b0();
    t1137 = (int)(t1133);
    ((il2c_vc4*)(t1137))->s7((int)((int)72548482), (int)((int)g_0147d434), (int)((int)0));
    t1142 = (int)(*(int*)((char*)(t1003) + 12));
    ((C_00c2e4e0*)(t1142))->FUN_00c2e4e0();
    t1146 = (int)FUN_0067de20();
    t1149 = (int)(t1146);
    if (t1149 != (int)0) {
        if ((unsigned char)(*(unsigned char*)g_016a0c80) == (unsigned char)0) {
            t1150 = (int)FUN_00f473a0((unsigned int)((int)220), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
            if (t1150 != (int)0) {
                t1153 = (int)(t1150);
                t1154 = (int)((C_00dddf30*)(t1153))->FUN_00dddf30((unsigned int)(t1003));
            } else {
                t1154 = (int)((int)0);
            }
            t1159 = (int)(t1149);
            ((il2c_vc5*)(t1159))->s6((int)((int)g_0147d2e4), (int)(t1154), (int)((int)1));
            *(unsigned char*)g_016a0c80 = (unsigned char)((int)1);
        }
    }
    t1163 = (int)(v_l20);
    if (t1163 != (int)0) {
        ((il2c_vc6*)(t1163))->s1();
    }
    t1171 = true;
    return (bool)(t1171);
}
