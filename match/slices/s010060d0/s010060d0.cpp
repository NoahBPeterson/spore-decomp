// 0x010060d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01005800/s01005800.cpp, src/game/SPGonzago/SPSimulatorSpaceGame.cpp.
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
struct il2c_vc5 {
    virtual void s0();
    virtual int s1();
};

struct C_0041ea70 { int FUN_0041ea70(); };
extern "C" int __cdecl FUN_0067de30(...);

extern "C" void __fastcall FUN_010060d0(char* self, int edx_unused)
{
    int t1003;
    int v_l8;
    int t1004;
    int t1007;
    int t1008;
    int t1016;
    int t1017;
    int t1018;
    int t1021;
    int t1024;
    int v_l4;
    int t1027;
    int t1028;
    int t1031;
    int t1034;
    int t1037;
    float t1040;
    int t1043;
    int t1046;
    float t1049;
    float t1050;
    t1003 = (int)((int)(self));
    v_l8 = (int)((int)0);
    t1004 = (int)FUN_0067de30();
    t1007 = (int)(v_l8);
    t1008 = (int)(t1004);
    if (t1007 != (int)0) {
        il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1007);
        v_l8 = (int)((int)0);
        _ReadWriteBarrier();
        rq1->s1();
    }
    t1016 = (int)((int)&v_l8);
    t1017 = (int)(t1008);
    t1018 = (int)((il2c_vc1*)(t1017))->s11((int)((int)1377632628), (int)((int)44960894), (int)(t1016));
    t1021 = (int)(v_l8);
    if (t1021 != (int)0) {
        t1024 = (int)((int)&v_l4);
        t1018 = (int)((il2c_vc2*)(t1021))->s9((int)((int)92408670), (int)(t1024));
        t1027 = (int)((int)13);
        if ((unsigned char)(t1018) != (unsigned char)0) {
            t1028 = (int)(v_l4);
            if ((unsigned short)*(unsigned short*)((char*)(t1028) + 18) == (unsigned short)(t1027)) {
                t1018 = (int)((C_0041ea70*)(t1028))->FUN_0041ea70();
                *(float*)((char*)(t1003) + 52) = (float)(*(float*)((char*)(t1018)));
            }
        }
        t1031 = (int)(v_l8);
        if (t1031 != (int)0) {
            t1034 = (int)((int)&v_l4);
            t1018 = (int)((il2c_vc3*)(t1031))->s9((int)((int)92408677), (int)(t1034));
            if ((unsigned char)(t1018) != (unsigned char)0) {
                t1037 = (int)(v_l4);
                if ((unsigned short)*(unsigned short*)((char*)(t1037) + 18) == (unsigned short)(t1027)) {
                    t1018 = (int)((C_0041ea70*)(t1037))->FUN_0041ea70();
                    *(float*)((char*)(t1003) + 56) = (float)(*(float*)((char*)(t1018)));
                }
            }
            t1031 = (int)(v_l8);
        }
        t1040 = (float)((float)(1.0f));
        *(float*)((char*)(t1003) + 60) = (float)(t1040);
        if (t1031 != (int)0) {
            t1043 = (int)((int)&v_l4);
            t1018 = (int)((il2c_vc4*)(t1031))->s9((int)((int)26583141), (int)(t1043));
            if ((unsigned char)(t1018) != (unsigned char)0) {
                t1046 = (int)(v_l4);
                if ((unsigned short)*(unsigned short*)((char*)(t1046) + 18) == (unsigned short)(t1027)) {
                    t1018 = (int)((C_0041ea70*)(t1046))->FUN_0041ea70();
                    *(float*)((char*)(t1003) + 60) = (float)(*(float*)((char*)(t1018)));
                }
            }
            t1031 = (int)(v_l8);
        }
        t1049 = (float)(*(float*)((char*)(t1003) + 60));
        t1050 = (float)(t1049 * (float)(0.017453292f));
        *(float*)((char*)(t1003) + 60) = (float)(t1050);
        if (t1031 != (int)0) {
            t1018 = (int)((il2c_vc5*)(t1031))->s1();
        }
    }
    return;
}
