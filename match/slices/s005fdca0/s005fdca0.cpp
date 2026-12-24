// 0x005fdca0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s005fd260/s005fd260.cpp, src/game/SPEditors/_at_005f0000.cpp.
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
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
    virtual void s11(int, int, int);
};
struct il2c_gm2 { void m(unsigned int); };
typedef void (il2c_gm2::*il2c_gp2)(unsigned int);
struct il2c_gm3 { void m(unsigned int); };
typedef void (il2c_gm3::*il2c_gp3)(unsigned int);
struct il2c_bv12 { int d[3]; };
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7(il2c_bv12, int);
};
struct il2c_vc6 {
    virtual void s0();
    virtual int s1();
};

extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)
struct C_00576650 { void FUN_00576650(unsigned int); };
extern "C" int __cdecl FUN_0067dd60(...);
extern "C" int __cdecl FUN_0067de30(...);
extern "C" int __cdecl FUN_006a1250(...);
extern "C" void __cdecl FUN_006a1360(...);
struct C_006b5060 { void FUN_006b5060(); };
struct C_006b5240 { int FUN_006b5240(); };
struct C_006b55c0 { int FUN_006b55c0(); };

extern "C" void __fastcall FUN_005fdca0(char* self, int edx_unused, int a4)
{
    int v_l52[13];
    int t1005;
    int t1007;
    int v_l56;
    int t1011;
    int t1015;
    int t1018;
    int t1019;
    int t1028;
    int t1029;
    int t1033;
    int t1034;
    int t1038;
    int t1039;
    int t1043;
    int t1044;
    int t1045;
    int t1047;
    int t1051;
    int t1055;
    int t1056;
    int t1057;
    int t1059;
    int t1063;
    int t1067;
    int t1068;
    int t1069;
    int t1072;
    int t1081;
    int t27;
    int t1082;
    int t1085;
    int t1089;
    int t1090;
    int t1091;
    int t1092;
    int t1094;
    int t1095;
    int t1098;
    int t1099;
    int t1100;
    int t1104;
    int t1108;
    int t1112;
    t1005 = (int)((int)(self));
    t1007 = (int)((int)&v_l52[8]);
    v_l56 = (int)((int)0);
    (*(int*)&v_l52[0]) = (int)((int)0);
    (*(int*)&v_l52[1]) = (int)((int)0);
    (*(int*)&v_l52[2]) = (int)((int)0);
    ((C_006b5060*)(t1007))->FUN_006b5060();
    t1011 = (int)((int)&v_l52[3]);
    ((C_006b5060*)(t1011))->FUN_006b5060();
    t1015 = (int)FUN_0067de30();
    t1018 = *(volatile int*)&v_l56;
    t1019 = (int)(t1015);
    if (t1018 != (int)0) {
        v_l56 = (int)((int)0);
        ((il2c_vc0*)(t1018))->s1();
    }
    t1028 = (int)((int)&v_l56);
    t1029 = (int)(t1019);
    ((il2c_vc1*)(t1029))->s11((int)((int)(a4)), (int)((int)96402727), (int)(t1028));
    t1033 = (int)(v_l56);
    t1034 = (int)((int)&v_l52[8]);
    FUN_006a1360((unsigned int)(t1033), (unsigned int)((int)99491756), (unsigned int)(t1034));
    t1038 = (int)(v_l56);
    t1039 = (int)((int)&v_l52[3]);
    FUN_006a1360((unsigned int)(t1038), (unsigned int)((int)99491770), (unsigned int)(t1039));
    t1043 = (int)(*(int*)((char*)(t1005) + 92));
    if (t1043 != (int)0) {
        t1044 = (int)(*(int*)((char*)(t1043)));
        t1045 = (int)((int)&v_l52[8]);
        t1044 = (int)(t1044 - (int)(-128));
        t1047 = (int)((C_006b55c0*)(t1045))->FUN_006b55c0();
        t1051 = (int)(t1043);
        (((il2c_gm2*)(t1051))->*(*(il2c_gp2*)&(*(int*)((char*)(t1044)))))((unsigned int)(t1047));
    }
    t1055 = (int)(*(int*)((char*)(t1005) + 96));
    if (t1055 != (int)0) {
        t1056 = (int)(*(int*)((char*)(t1055)));
        t1057 = (int)((int)&v_l52[3]);
        t1056 = (int)(t1056 - (int)(-128));
        t1059 = (int)((C_006b55c0*)(t1057))->FUN_006b55c0();
        t1063 = (int)(t1055);
        (((il2c_gm3*)(t1063))->*(*(il2c_gp3*)&(*(int*)((char*)(t1056)))))((unsigned int)(t1059));
    }
    t1067 = (int)(v_l56);
    t1068 = (int)((int)&v_l52);
    t1069 = (int)FUN_006a1250((unsigned int)(t1067), (unsigned int)((int)99491771), (unsigned int)(t1068));
    if ((unsigned char)(t1069) != (unsigned char)0) {
        (*(int*)&v_l52[1]) = (int)((int)796721156);
        t1072 = (int)FUN_0067dd60();
        t1081 = (int)(t1072);
        t27 = (int)((int)&v_l52);
        t1082 = (int)((il2c_vc5*)(t1081))->s7(*(il2c_bv12*)(t27), (int)((int)0));
        t1085 = (int)(t1005 + (int)72);
        ((C_00576650*)(t1085))->FUN_00576650((unsigned int)(t1082));
        t1089 = (int)((*(int*)&v_l52[0]));
        t1090 = (int)((*(int*)&v_l52[1]));
        t1091 = (int)((*(int*)&v_l52[2]));
        *(int*)((char*)(t1005) + 76) = (int)(t1089);
        *(int*)((char*)(t1005) + 80) = (int)(t1090);
        *(int*)((char*)(t1005) + 84) = (int)(t1091);
    } else {
        t1092 = (int)(*(int*)((char*)(t1005) + 72));
        if (t1092 != (int)0) {
            t1092 = (int)(t1092 + (int)8);
            *(int*)((char*)(t1005) + 72) = (int)((int)0);
            t1094 = (int)(t1092);
            t1095 = (int)((int)(-1));
            _InterlockedDecrement((long volatile*)(t1094));
            t1098 = (int)(t1092);
            t1099 = (int)_InterlockedExchangeAdd((long volatile*)(t1098), (long)((int)0));
            if (t1099 < (int)1) {
                t1100 = (int)((int)1);
                _InterlockedIncrement((long volatile*)(t1092));
            } else {
                _InterlockedExchangeAdd((long volatile*)(t1092), (long)((int)0));
            }
        }
    }
    t1104 = (int)((int)&v_l52[3]);
    ((C_006b5240*)(t1104))->FUN_006b5240();
    t1108 = (int)((int)&v_l52[8]);
    ((C_006b5240*)(t1108))->FUN_006b5240();
    t1112 = (int)(v_l56);
    if (t1112 != (int)0) {
        ((il2c_vc6*)(t1112))->s1();
    }
    return;
}
