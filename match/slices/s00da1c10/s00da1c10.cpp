// 0x00da1c10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00da1330/s00da1330.cpp, src/game/SPGonzago/SPCreatureBehaviorTrees.cpp.
extern "C" void __cdecl FUN_00d9f0a0(...);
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

extern "C" unsigned char g_015935a8[];
struct C_00bc96a0 { int FUN_00bc96a0(unsigned int, unsigned int); };
struct C_00bc97f0 { void FUN_00bc97f0(unsigned int, unsigned int, float, unsigned int); };
extern "C" int __cdecl FUN_00bc9b00(...);
struct C_00bca620 { int FUN_00bca620(unsigned int, unsigned int, unsigned int); };
struct C_00bcb480 { void FUN_00bcb480(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00c14750 { void FUN_00c14750(unsigned int); };
struct C_00c22f50 { int FUN_00c22f50(); };
extern "C" int __cdecl FUN_00d994c0(...);
extern "C" int __cdecl FUN_00d999d0(...);
struct C_00d9d100 { void FUN_00d9d100(unsigned int, unsigned int); };
struct C_00d9eb70 { int FUN_00d9eb70(unsigned int); };
struct C_00da1b90 { void FUN_00da1b90(unsigned int); };

extern "C" bool __cdecl FUN_00da1c10(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1007;
    int t1010;
    int t1013;
    int t1017;
    int v_l20[5];
    int t1021;
    int t1027;
    int t1032;
    int t1038;
    int t1041;
    int t1048;
    int t1051;
    if ((int)(a24) != (int)0) {
        *(int*)((char*)((int)(a24)) + 4) = (int)((int)5);
        *(int*)((char*)((int)(a24)) + 8) = (int)((int)0);
        *(int*)((char*)((int)(a24)) + 12) = (int)((int)0);
    }
    t1007 = (int)((C_00bc96a0*)(((int)(((int)(*(int*)((char*)((int)(a4)) + 2892))) + (int)8))))->FUN_00bc96a0((unsigned int)((int)0), (unsigned int)((int)2097152));
    if (t1007 != (int)0) {
        t1010 = (int)FUN_00d999d0((unsigned int)(t1007));
        t1013 = (int)FUN_00d994c0((unsigned int)(t1010));
        if (t1013 != (int)0) {
            t1017 = (int)((C_00c22f50*)(((int)(t1013))))->FUN_00c22f50();
            (*(int*)&v_l20[0]) = (int)(t1017);
            t1021 = (int)((C_00c22f50*)(((int)((int)(a4)))))->FUN_00c22f50();
            (*(int*)&v_l20[1]) = (int)(t1021);
            t1027 = (int)((il2c_vc0*)(((int)((int)(a4) + (int)192))))->s11();
            (*(int*)&v_l20[2]) = (int)(((int)(*(int*)((char*)(t1027)))));
            t1032 = (int)((int)&v_l20);
            (*(int*)&v_l20[3]) = (int)(((int)(*(int*)((char*)(t1027) + 4))));
            (*(int*)&v_l20[4]) = (int)(((int)(*(int*)((char*)(t1027) + 8))));
            t1038 = (int)((C_00bca620*)((int)FUN_00bc9b00()))->FUN_00bca620((unsigned int)((int)(-196750900)), (unsigned int)((int)&FUN_00d9f0a0), (unsigned int)(t1032));
            t1041 = (int)(t1038);
            if (t1041 != (int)0) {
                ((C_00bcb480*)(((int)(*(int*)((char*)((int)(a4)) + 2892)))))->FUN_00bcb480((unsigned int)(t1041), (unsigned int)((int)(a4)), (unsigned int)((int)(a24)), (unsigned int)((int)&FUN_00d9f0a0));
                t1048 = (int)((C_00d9eb70*)(((int)((int)g_015935a8))))->FUN_00d9eb70((unsigned int)(((int)(*(int*)((char*)(t1041) + 424)))));
                t1051 = (int)(t1048);
                ((C_00da1b90*)(((int)(t1051))))->FUN_00da1b90((unsigned int)((int)(a4)));
                ((C_00bc97f0*)(((int)(((int)(*(int*)((char*)((int)(a4)) + 2892))) + (int)8))))->FUN_00bc97f0((unsigned int)((int)0), (unsigned int)((int)33554432), (float)((float)(3.402823466e38f)), (unsigned int)((int)0));
                ((C_00d9d100*)(((int)((int)(a24)))))->FUN_00d9d100((unsigned int)((int)(a4)), (unsigned int)(t1051));
                ((C_00c14750*)(((int)((int)(a4)))))->FUN_00c14750((unsigned int)((int)1));
                *(int*)((char*)((int)(a24))) = (int)((int)0);
                return (bool)((true));
            }
        }
    }
    return (bool)((false));
}
