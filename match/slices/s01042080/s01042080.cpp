// 0x01042080: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010414c0/s010414c0.cpp, src/game/SPGonzago/SPSpaceUtilities.cpp.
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
struct il2c_vc2 {
    virtual void s0();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual int s1();
};

extern "C" int __cdecl FUN_004580c0(...);
extern "C" int __cdecl FUN_00b3d2a0(...);
struct C_00ba9370 { int FUN_00ba9370(unsigned int); };
struct C_00c32cd0 { int FUN_00c32cd0(unsigned int); };
struct C_00e0f9c0 { void FUN_00e0f9c0(unsigned int, unsigned int, unsigned int); };
struct C_00e10580 { int FUN_00e10580(unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" void __cdecl FUN_01042080(int a4, int a8)
{
    int t1002;
    int t1003;
    int t1005;
    float t1007;
    float t1009;
    int v_l36[9];
    int t1012;
    int t1015;
    int t1016;
    int t1017;
    int t1020;
    int t1021;
    int t1027;
    int t1028;
    int t1031;
    int v_l64[3];
    int t1032;
    int t1033;
    float t1036;
    int v_l52[4];
    float t1037;
    float t1038;
    int t1039;
    float t1040;
    int t1041;
    int t1045;
    int t1048;
    int t1054;
    int t1058;
    int t1062;
    int t1063;
    int t1067;
    t1002 = (int)((int)(a4));
    t1003 = (int)((int)0);
    if (t1002 != t1003) {
        t1005 = (int)((int)(a8));
        if (t1005 != t1003) {
            t1007 = (float)((float)0);
            t1009 = (float)((float)(-1.0f));
            (*(int*)&v_l36[0]) = (int)(t1003);
            (*(float*)&v_l36[1]) = (float)(t1007);
            (*(float*)&v_l36[2]) = (float)(t1007);
            (*(float*)&v_l36[3]) = (float)(t1009);
            (*(int*)&v_l36[5]) = (int)(t1003);
            (*(float*)&v_l36[6]) = (float)(t1007);
            (*(int*)&v_l36[7]) = (int)(t1003);
            (*(int*)&v_l36[8]) = (int)(t1003);
            (*(int*)&v_l36[4]) = (int)((int)16);
            t1012 = (int)((il2c_vc0*)((t1002 + (int)(52))))->s11();
            t1015 = (int)(*(int*)((char*)(t1012)));
            *(int*)&v_l36[1] = (int)(t1015);
            t1016 = (int)(*(int*)((char*)(t1012) + 4));
            *(int*)&v_l36[2] = (int)(t1016);
            t1017 = (int)(*(int*)((char*)(t1012) + 8));
            *(int*)&v_l36[3] = (int)(t1017);
            t1020 = (int)(t1002);
            t1028 = (int)((C_00ba9370*)(((int)FUN_00b3d2a0())))->FUN_00ba9370((unsigned int)(((il2c_vc1*)(t1020))->s19()));
            if (t1028 != t1003) {
                t1031 = (int)((int)&v_l64);
                t1032 = (int)(t1028);
                t1033 = (int)((C_00c32cd0*)(t1032))->FUN_00c32cd0((unsigned int)(t1031));
                t1036 = (float)(*(float*)((char*)(t1033)));
                (*(float*)&v_l52[0]) = (float)(t1036);
                t1037 = (float)(*(float*)((char*)(t1033) + 4));
                (*(float*)&v_l52[1]) = (float)(t1037);
                t1038 = (float)(*(float*)((char*)(t1033) + 8));
                t1039 = (int)((int)&v_l52);
                (*(float*)&v_l52[2]) = (float)(t1038);
                t1040 = (float)((float)(1.0f));
                (*(float*)&v_l52[3]) = (float)(t1040);
                t1041 = (int)FUN_004580c0((unsigned int)(t1039));
                (*(int*)&v_l36[0]) = (int)(t1041);
            } else {
                (*(int*)&v_l36[0]) = (int)((int)(-3223858));
            }
            t1045 = (int)((*(int*)&v_l36[5]));
            if (t1002 != t1045) {
                t1048 = (int)(t1002);
                ((il2c_vc2*)(t1048))->s0();
                (*(int*)&v_l36[5]) = (int)(t1002);
                if (t1045 != t1003) {
                    t1054 = (int)(t1045);
                    ((il2c_vc3*)(t1054))->s1();
                }
            }
            t1058 = (int)(t1005);
            ((C_00e0f9c0*)(t1058))->FUN_00e0f9c0((unsigned int)(t1002), (unsigned int)((int)1), (unsigned int)(t1003));
            t1062 = (int)((int)&v_l36);
            t1063 = (int)(t1005);
            ((C_00e10580*)(t1063))->FUN_00e10580((unsigned int)(t1002), (unsigned int)(t1062), (unsigned int)(t1003), (unsigned int)(t1003));
            t1067 = (int)((*(int*)&v_l36[5]));
            if (t1067 != t1003) {
                ((il2c_vc4*)(t1067))->s1();
            }
        }
    }
    return;
}

