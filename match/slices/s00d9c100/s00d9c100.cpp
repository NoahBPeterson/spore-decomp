// 0x00d9c100: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d9bee0/s00d9bee0.cpp, src/game/SPGonzago/SPCreatureBehaviorTrees.cpp.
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
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual int s45(int);
};

extern "C" unsigned char g_01582f18[];
struct C_004d4750 { int FUN_004d4750(unsigned int); };
struct C_00b1f9c0 { int FUN_00b1f9c0(); };
extern "C" int __cdecl FUN_00b3d300(...);

extern "C" float __stdcall FUN_00d9c100(float a4, int a8)
{
    int t1000;
    int t1001;
    int t1002;
    unsigned char t1;
    float t1005;
    int t1008;
    int t1011;
    int t1012;
    int t1015;
    int t1016;
    int t1018;
    int t1020;
    int t1021;
    int t1026;
    int t1027;
    float t1030;
    float t1031;
    float t1032;
    t1000 = (int)((int)(*(int*)&a4));
    t1001 = (int)(*(int*)((char*)(t1000) + 2904));
    t1002 = (int)((unsigned int)(t1001) >> (int)9);
    t1 = (unsigned char)((unsigned char)(t1002) & (unsigned char)1);
    if (t1 != (unsigned char)0) {
        t1005 = (float)(*(float*)((char*)((int)(a8)) + 60));
        *(float*)&(a4) = (float)(t1005);
        t1008 = (int)FUN_00b3d300();
        t1011 = (int)(t1008);
        t1012 = (int)((C_00b1f9c0*)(t1011))->FUN_00b1f9c0();
        t1015 = (int)(*(int*)((char*)(t1012)));
        t1016 = (int)(*(int*)((char*)(t1012) + 4));
        if (t1015 != t1016) {
            do {
                t1018 = (int)(*(int*)((char*)(t1015)));
                t1020 = (int)(*(int*)((char*)(t1018) + 2848));
                t1021 = (int)((C_004d4750*)(t1020))->FUN_004d4750((unsigned int)((int)(*(int*)((char*)((int)(a8)) + 16))));
                if (t1021 != (int)(-1)) {
                    t1026 = (int)(t1018);
                    t1027 = (int)((il2c_vc0*)(t1026))->s45((int)(t1021));
                    if (t1027 != (int)0) {
                        t1030 = (float)(*(float*)((char*)((int)(a8)) + 60));
                        t1031 = (float)(t1030 * (float)(*(float*)g_01582f18));
                        t1032 = (float)(t1031 + (float)(a4));
                        *(float*)&(a4) = (float)(t1032);
                    }
                }
                t1015 = (int)(t1015 + (int)4);
            } while (t1015 != t1016);
        }
        return (float)((float)(a4));
    }
    return (float)((float)0);
}
