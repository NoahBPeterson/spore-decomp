// 0x00de2f80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00de23a0/s00de23a0.cpp, src/game/SPGonzago/SPGalaxyGameEntry.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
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
    virtual int s11(int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_015a2df8[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
extern "C" int __cdecl FUN_0067de30(...);
extern "C" int __cdecl FUN_006a1400(...);
extern "C" int __cdecl FUN_00932f30(...);
struct C_0093a1a0 { void FUN_0093a1a0(unsigned int); };
struct C_00de28f0 { void FUN_00de28f0(unsigned int, unsigned int); };
struct C_00de2e20 { void FUN_00de2e20(unsigned int, unsigned int); };
struct C_00de2ed0 { void FUN_00de2ed0(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00de2f80(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1005;
    int t1009;
    int t1013;
    int t1017;
    int v_l20;
    int t1021;
    int t1024;
    int t1025;
    int t1035;
    int t1036;
    int t1039;
    int t1040;
    int v_l16[4];
    int t1041;
    int t1042;
    int t1046;
    int t1051;
    int t1055;
    int t1060;
    int t1064;
    int t1069;
    int t1073;
    int t1076;
    int t1077;
    int t1078;
    int t1079;
    int t1083;
    t1003 = (int)((int)(self));
    t1004 = (int)(t1003 + (int)64);
    t1005 = (int)(t1004);
    ((C_00de2ed0*)(t1005))->FUN_00de2ed0((unsigned int)((int)(-1287838501)), (unsigned int)((int)157202157));
    t1009 = (int)(t1004);
    ((C_00de2e20*)(t1009))->FUN_00de2e20((unsigned int)((int)(-1287838501)), (unsigned int)((int)876714788));
    t1013 = (int)(t1004);
    ((C_00de28f0*)(t1013))->FUN_00de28f0((unsigned int)((int)(-1287838501)), (unsigned int)((int)2103386237));
    t1017 = (int)(t1003 + (int)184);
    ((C_0093a1a0*)(t1017))->FUN_0093a1a0((unsigned int)((int)4));
    v_l20 = (int)((int)0);
    t1021 = (int)FUN_0067de30();
    t1024 = (int)(v_l20);
    t1025 = (int)(t1021);
    if (t1024 != (int)0) {
        il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1024);
        v_l20 = (int)((int)0);
        _ReadWriteBarrier();
        rq1->s1();
    }
    t1035 = (int)(t1025);
    t1036 = (int)((il2c_vc1*)(t1035))->s11((int)((int)((int)(*(int*)g_015a2df8))), (int)((int)0), (int)((int)((int)&v_l20)));
    if ((unsigned char)(t1036) != (unsigned char)0) {
        t1039 = (int)(v_l20);
        t1040 = (int)((int)&v_l16);
        t1041 = (int)((int)g_01667bac);
        (*(int*)&v_l16[0]) = (int)(t1041);
        (*(int*)&v_l16[1]) = (int)(t1041);
        (*(int*)&v_l16[2]) = (int)((int)g_01667bae);
        t1042 = (int)FUN_006a1400((unsigned int)(t1039), (unsigned int)((int)(-1332836262)), (unsigned int)(t1040));
        if ((unsigned char)(t1042) != (unsigned char)0) {
            t1046 = (int)FUN_00932f30((unsigned int)((int)((*(int*)&v_l16[0]))), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
            *(int*)((char*)(t1003) + 212) = (int)(t1046);
        }
        t1051 = (int)FUN_006a1400((unsigned int)((int)(v_l20)), (unsigned int)((int)(-1019639480)), (unsigned int)((int)((int)&v_l16)));
        if ((unsigned char)(t1051) != (unsigned char)0) {
            t1055 = (int)FUN_00932f30((unsigned int)((int)((*(int*)&v_l16[0]))), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
            *(int*)((char*)(t1003) + 216) = (int)(t1055);
        }
        t1060 = (int)FUN_006a1400((unsigned int)((int)(v_l20)), (unsigned int)((int)1523980472), (unsigned int)((int)((int)&v_l16)));
        if ((unsigned char)(t1060) != (unsigned char)0) {
            t1064 = (int)FUN_00932f30((unsigned int)((int)((*(int*)&v_l16[0]))), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
            *(int*)((char*)(t1003) + 220) = (int)(t1064);
        }
        t1069 = (int)FUN_006a1400((unsigned int)((int)(v_l20)), (unsigned int)((int)(-682664378)), (unsigned int)((int)((int)&v_l16)));
        if ((unsigned char)(t1069) != (unsigned char)0) {
            t1073 = (int)FUN_00932f30((unsigned int)((int)((*(int*)&v_l16[0]))), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
            *(int*)((char*)(t1003) + 224) = (int)(t1073);
        }
        t1076 = (int)((*(int*)&v_l16[2]));
        t1077 = (int)((*(int*)&v_l16[0]));
        t1078 = (int)(t1076 - t1077);
        t1079 = (int)(t1078 & (int)(-2));
        if (t1079 > (int)2) {
            if (t1077 != (int)0) {
                FUN_00f47380((unsigned int)(t1077));
            }
        }
    }
    t1083 = (int)(v_l20);
    if (t1083 != (int)0) {
        ((il2c_vc2*)(t1083))->s1();
    }
    return;
}
