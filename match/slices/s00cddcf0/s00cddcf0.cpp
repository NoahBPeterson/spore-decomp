// 0x00cddcf0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00cdd500/s00cdd500.cpp, src/game/SPGonzago/SPTribeModeStrategy.cpp.
extern "C" void __cdecl FUN_00ace070(...);
extern "C" void __cdecl FUN_00b1e500(...);
extern "C" void __cdecl FUN_00cd7d10(...);
extern "C" void __cdecl FUN_00d3d420(...);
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
    virtual int s11();
};

extern "C" unsigned char g_0158125c[];
struct C_00b21340 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b88770 { int FUN_00b88770(unsigned int, float, unsigned int, float, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00c9afb0(...);

extern "C" int __cdecl FUN_00cddcf0(void)
{
    float t1000;
    float v_l16;
    int t1004;
    int t1007;
    int t1008;
    int t1013;
    int t1011;
    int t1012;
    int t1016;
    int v_l12[3];
    int t1018;
    int t1027;
    t1000 = (float)((float)(*(float*)g_0158125c));
    v_l16 = (float)(t1000);
    t1004 = (int)FUN_00b3d300();
    t1007 = (int)(t1004);
    t1008 = (int)((C_00b21340*)(t1007))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00ace070), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)57401982));
    t1013 = (int)(t1008 + (int)4);
    t1011 = (int)(*(int*)((char*)(t1013)));
    t1012 = (int)(*(int*)((char*)(t1013) + 4));
    if (t1011 != t1012) {
        do {
            t1013 = (int)(*(int*)((char*)(t1011)));
            if ((int)*(int*)((char*)(t1013) + 264) == (int)1475386974) {
                t1016 = (int)((int)&v_l12);
                t1013 = (int)((C_00b88770*)((int)FUN_00b3d350()))->FUN_00b88770((unsigned int)(((il2c_vc0*)((t1013 + (int)(52))))->s11()), (float)(v_l16), (unsigned int)(t1016), (float)((float)1), (unsigned int)((int)1), (unsigned int)((int)5));
                if ((unsigned char)(t1013) != (unsigned char)0) {
                    t1027 = (int)((int)&v_l12);
                    t1013 = (int)FUN_00c9afb0((unsigned int)(t1027), (unsigned int)((int)1));
                }
            }
            t1011 = (int)(t1011 + (int)4);
        } while (t1011 != t1012);
    }
    return (int)(t1013);
}
