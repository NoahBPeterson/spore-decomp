// 0x00e3b1f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e3a990/s00e3a990.cpp, src/game/SPGonzago/SPUITimeline.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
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
struct il2c_gm1 { void m(unsigned int); };
typedef void (il2c_gm1::*il2c_gp1)(unsigned int);

extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)
extern "C" unsigned char g_013cc2b8[];
struct C_007f8f00 { void FUN_007f8f00(); };
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };
struct C_00e39300 { void FUN_00e39300(unsigned int); };
struct C_00e39350 { void FUN_00e39350(unsigned int); };

extern "C" void __fastcall FUN_00e3b1f0(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    int t1008;
    int t1012;
    int t1013;
    int t1017;
    int t1022;
    unsigned __int64 t13;
    unsigned int t1026;
    unsigned __int64 t14;
    unsigned int t1027;
    int t1030;
    int v_l8[2];
    int t1034;
    int t1035;
    t1002 = (int)((int)0);
    t1004 = (int)((int)(self));
    ((C_00e39300*)((int)(self)))->FUN_00e39300((unsigned int)(t1002));
    t1008 = (int)(*(int*)((char*)(t1004) + 1112));
    ((C_007f8f00*)(t1008))->FUN_007f8f00();
    t1012 = (int)(*(int*)((char*)(t1004) + 840));
    *(int*)((char*)(t1004) + 1008) = (int)((int)12);
    t1013 = (int)((C_008105b0*)(t1012))->FUN_008105b0((unsigned int)((int)105720256), (unsigned int)((int)1));
    t1017 = (int)(t1013);
    ((il2c_vc0*)(t1017))->s31((int)((int)1), (int)((int)1));
    t1022 = (int)(t1004);
    ((C_00e39350*)(t1022))->FUN_00e39350((unsigned int)(t1002));
    *(unsigned char*)((char*)(t1004) + 1320) = (unsigned char)((unsigned char)(t1002));
    _ReadWriteBarrier();
    if ((int)*(int*)((char*)(t1004) + 1312) == (int)1) {
        t13 = (unsigned __int64)__rdtsc();
        t1026 = (unsigned int)((unsigned int)(t13));
        t14 = (unsigned __int64)(t13 >> (int)32);
        t1027 = (unsigned int)((unsigned int)(t14));
        *(int*)((char*)(t1004) + 1308) = (int)(t1002);
        *(int*)((char*)(t1004) + 1304) = (int)(t1002);
        *(int*)((char*)(t1004) + 1296) = (int)((int)(t1026));
        *(int*)((char*)(t1004) + 1300) = (int)((int)(t1027));
        return;
    }
    t1030 = (int)((int)&v_l8);
    (((il2c_gm1*)(t1030))->*(*(il2c_gp1*)g_013cc2b8))((unsigned int)(t1030));
    t1034 = (int)((*(int*)&v_l8[0]));
    t1035 = (int)((*(int*)&v_l8[1]));
    *(int*)((char*)(t1004) + 1308) = (int)(t1002);
    int* hs_p1 = (int*)((char*)(t1004) + 1304);
    *hs_p1 = (int)(t1002);
    *(int*)((char*)(t1004) + 1296) = (int)(t1034);
    *(int*)((char*)(t1004) + 1300) = (int)(t1035);
    return;
}
