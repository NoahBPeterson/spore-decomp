// 0x00bd15a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bd0510/s00bd0510.cpp.
struct il2c_fr0 {
    int v_l20;
    int v_l16[4];
};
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
    virtual int s19();
};
struct il2c_vc1 {
    virtual void s0();
    virtual int s1();
};

extern "C" unsigned char g_01654c05[];
struct C_0075e620 { int FUN_0075e620(); };
extern "C" int __cdecl FUN_00b3d2a0(...);
extern "C" int __cdecl FUN_00b5b800(...);
struct C_00ba9370 { int FUN_00ba9370(unsigned int); };
struct C_00bd0ce0 { int FUN_00bd0ce0(unsigned int, unsigned int, float); };
extern "C" void __cdecl FUN_00c3a220(...);
extern "C" int __cdecl FUN_01029940(...);
struct C_0102a780 { float FUN_0102a780(unsigned int); };

extern "C" void __fastcall FUN_00bd15a0(char* self, int edx_unused, float a4)
{
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    int t1011;
    int t1015;
    int t1019;
    int t1022;
    int t1025;
    int t1032;
    float t17;
    float t1041;
    int t1042;
    int t1043;
    int t1046;
    int t1047;
    unsigned char t23;
    int t1053;
    il2c_fr0 fr0;
    t1003 = (int)((int)(self));
    t1005 = (int)((int)(*(int*)&a4));
    t1006 = (int)(t1003 + (int)1688);
    t1007 = (int)((int)0);
    fr0.v_l20 = (int)(t1007);
    *(int*)((char*)(t1003) + 1704) = (int)(t1005);
    FUN_00c3a220((unsigned int)((int)92154142), (unsigned int)(t1005), (unsigned int)(t1006));
    t1011 = (int)(t1003 + (int)1692);
    FUN_00c3a220((unsigned int)((int)92154163), (unsigned int)(t1005), (unsigned int)(t1011));
    t1015 = (int)(t1003 + (int)1684);
    FUN_00c3a220((unsigned int)((int)92154173), (unsigned int)(t1005), (unsigned int)(t1015));
    t1019 = (int)FUN_00b5b800();
    do {
        if (t1019 == (int)g_01654c05) {
            t1022 = (int)(*(int*)((char*)(t1003) + 1672));
            t1032 = (int)((C_00ba9370*)((int)FUN_00b3d2a0()))->FUN_00ba9370((unsigned int)(((il2c_vc0*)(t1022))->s19()));
            if (t1032 != (int)0) {
                t17 = (float)((C_0102a780*)((int)FUN_01029940()))->FUN_0102a780((unsigned int)(t1005));
                *(float*)&(a4) = (float)(t17);
                t1041 = (float)((float)(a4));
                break;
            }
        }
        t1042 = (int)((int)&fr0.v_l16);
        t1007 = (int)((int)1);
        t1043 = (int)((C_00bd0ce0*)(t1042))->FUN_00bd0ce0((unsigned int)((int)(-1530726723)), (unsigned int)((int)(-987160594)), (float)((float)(1000.0f)));
        t1046 = (int)(t1043);
        t1047 = (int)(t1046);
        ((C_0075e620*)(t1047))->FUN_0075e620();
        t1041 = (float)(*(float*)((char*)(t1046)));
    } while (0);
    *(float*)((char*)(t1003) + 1460) = (float)(t1041);
    *(float*)((char*)(t1003) + 1472) = (float)(t1041);
    t23 = (unsigned char)((unsigned char)(t1007) & (unsigned char)1);
    if (t23 != (unsigned char)0) {
        t1053 = (int)((*(int*)&fr0.v_l16[1]));
        if (t1053 != (int)0) {
            ((il2c_vc1*)(t1053))->s1();
        }
    }
    return;
}
