// 0x00889c80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008894a0/s008894a0.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int);
};

extern "C" unsigned char g_0154df28[];
extern "C" unsigned char g_01651994[];
extern "C" unsigned char g_016519a8[];
extern "C" int __cdecl FUN_008859d0(...);
struct C_00888940 { void FUN_00888940(unsigned int, unsigned int); };
struct C_00889380 { void FUN_00889380(unsigned int, unsigned int); };
struct C_00889880 { void FUN_00889880(unsigned int); };
struct C_00889b40 { void FUN_00889b40(unsigned int); };
extern "C" int __cdecl FUN_00925cb0(...);

extern "C" void __cdecl FUN_00889c80(void)
{
    int t1003;
    int t1007;
    int v_l56[5];
    int t1012;
    int t1015;
    int v_l36[9];
    int t1029;
    int t1043;
    int t1044;
    int t1048;
    int t1060;
    t1003 = (int)FUN_00925cb0();
    t1007 = (int)((int)0);
    (*(float*)&v_l36[4]) = (float)(((float)((float)(1.0f))));
    (*(float*)&v_l36[5]) = (float)(((float)((float)(2.0f))));
    (*(int*)&v_l36[7]) = (int)(t1003);
    (*(int*)&v_l36[8]) = (int)(t1007);
    (*(int*)&v_l36[2]) = (int)((int)1);
    (*(int*)&v_l36[1]) = (int)((int)g_0154df28);
    (*(int*)&v_l36[3]) = (int)(t1007);
    (*(int*)&v_l36[6]) = (int)(t1007);
    FUN_00925cb0();
    (*(int*)&v_l56[0]) = (int)(t1007);
    (*(int*)&v_l56[1]) = (int)(t1007);
    (*(int*)&v_l56[2]) = (int)(t1007);
    (*(int*)&v_l56[4]) = (int)(t1007);
    t1012 = (int)FUN_008859d0();
    (*(int*)&v_l36[7]) = (int)(t1012);
    t1015 = (int)FUN_008859d0();
    (*(int*)&v_l56[3]) = (int)(t1015);
    ((C_00889b40*)(((int)((int)g_016519a8))))->FUN_00889b40((unsigned int)(((int)((int)&v_l36))));
    ((C_00889880*)(((int)((int)g_01651994))))->FUN_00889880((unsigned int)(((int)((int)&v_l56))));
    t1029 = (int)((*(int*)&v_l56[0]));
    ((C_00888940*)(((int)((int)&v_l56))))->FUN_00888940((unsigned int)(t1029), (unsigned int)(((int)((*(int*)&v_l56[1])))));
    if (t1029 != t1007) {
        t1043 = (int)(((int)(((int)((*(int*)&v_l56[2]))) - t1029)) / (int)20);
        t1044 = (int)(t1043 + ((int)(t1043 << (int)2)));
        t1048 = (int)(t1044 + t1044);
        ((il2c_vc0*)(((int)((*(int*)&v_l56[3])))))->s3((int)(t1029), (int)(((int)(t1048 + t1048))));
    }
    ((C_00889380*)(((int)((int)&v_l36))))->FUN_00889380((unsigned int)(((int)((*(int*)&v_l36[1])))), (unsigned int)(((int)((*(int*)&v_l36[2])))));
    t1060 = (int)((*(int*)&v_l36[2]));
    (*(int*)&v_l36[3]) = (int)(t1007);
    if ((unsigned int)(t1060) > (unsigned int)1) {
        ((il2c_vc1*)(((int)((*(int*)&v_l36[7])))))->s3((int)(((int)((*(int*)&v_l36[1])))), (int)(((int)(((int)(t1060 << (int)2)) + (int)4))));
    }
    return;
}
