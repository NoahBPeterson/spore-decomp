// 0x01044c60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01044360/s01044360.cpp, src/game/SPGonzago/SPStarmap.cpp.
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
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9(int, int);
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
    virtual int s9(int, int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual int s1();
};

extern "C" unsigned char g_016e0688[];
struct C_0041e990 { int FUN_0041e990(); };
struct C_0041ea70 { int FUN_0041ea70(); };
extern "C" int __cdecl FUN_0067de30(...);
struct C_00feb060 { void FUN_00feb060(); };

extern "C" void __fastcall FUN_01044c60(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int v_l8;
    int t1008;
    int t1011;
    int t1012;
    int t1020;
    int t1021;
    int t1022;
    int t1025;
    int t1028;
    int v_l4;
    int t1031;
    int t1034;
    int t1035;
    int t1038;
    int t1041;
    int t1044;
    t1003 = (int)((int)(self));
    t1004 = (int)((int)g_016e0688);
    *(int*)((char*)(t1003) + 116) = (int)((int)0);
    ((C_00feb060*)(t1004))->FUN_00feb060();
    v_l8 = (int)((int)0);
    t1008 = (int)FUN_0067de30();
    t1011 = (int)(v_l8);
    t1012 = (int)(t1008);
    if (t1011 != (int)0) {
        il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1011);
        v_l8 = (int)((int)0);
        _ReadWriteBarrier();
        rq1->s1();
    }
    t1020 = (int)((int)&v_l8);
    t1021 = (int)(t1012);
    t1022 = (int)((il2c_vc1*)(t1021))->s11((int)((int)(-575259053)), (int)((int)44960894), (int)(t1020));
    t1025 = (int)(v_l8);
    if (t1025 != (int)0) {
        t1028 = (int)((int)&v_l4);
        t1022 = (int)((il2c_vc2*)(t1025))->s9((int)((int)45768766), (int)(t1028));
        if ((unsigned char)(t1022) != (unsigned char)0) {
            t1031 = (int)(v_l4);
            if ((unsigned short)*(unsigned short*)((char*)(t1031) + 18) == (unsigned short)9) {
                t1022 = (int)((C_0041e990*)(t1031))->FUN_0041e990();
                t1034 = (int)(*(int*)((char*)(t1022)));
                *(int*)((char*)(t1003) + 80) = (int)(t1034);
            }
        }
        t1035 = (int)(v_l8);
        if (t1035 != (int)0) {
            t1038 = (int)((int)&v_l4);
            t1022 = (int)((il2c_vc3*)(t1035))->s9((int)((int)88092910), (int)(t1038));
            if ((unsigned char)(t1022) != (unsigned char)0) {
                t1041 = (int)(v_l4);
                if ((unsigned short)*(unsigned short*)((char*)(t1041) + 18) == (unsigned short)13) {
                    t1022 = (int)((C_0041ea70*)(t1041))->FUN_0041ea70();
                    *(float*)((char*)(t1003) + 76) = (float)(*(float*)((char*)(t1022)));
                }
            }
            t1044 = (int)(v_l8);
            if (t1044 != (int)0) {
                t1022 = (int)((il2c_vc4*)(t1044))->s1();
            }
        }
    }
    return;
}
