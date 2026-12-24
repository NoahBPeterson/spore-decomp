// 0x00c19e30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c19b60/s00c19b60.cpp, src/game/SPGonzago/SPCreatureBase.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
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
    virtual void s8(int);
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
    virtual float s29();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int);
};

extern "C" unsigned char g_015716d0[];
struct C_00434040 { void FUN_00434040(); };
struct C_00c17c80 { int FUN_00c17c80(unsigned int, unsigned int, unsigned int); };

extern "C" bool __cdecl FUN_00c19e30(int a4)
{
    int t1002;
    bool t1004;
    int t1008;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1017;
    int t1018;
    int t1024;
    int t1025;
    float t16;
    int t1037;
    int t1038;
    bool t1044;
    bool t1052;
    t1002 = (int)((int)(a4));
    char* il2c_so = (char*)(t1002) + 60;
    t1004 = false;
    if (((int)(*(int*)((il2c_so)))) != (int)0) {
        t1008 = (int)((il2c_vc0*)(((int)(*(int*)((il2c_so))))))->s3((int)((int)(-828414407)));
        t1011 = (int)(t1008);
        if (t1011 != (int)0) {
            if (t1002 != (int)0) {
                if ((int)*(int*)((char*)(t1011) + 3756) >= (int)2) {
                    t1012 = (int)((int)(*(int*)g_015716d0));
                    t1013 = (int)(t1012 + t1002);
                    t1014 = (int)(t1011);
                    t1008 = (int)((C_00c17c80*)(t1014))->FUN_00c17c80((unsigned int)((int)0), (unsigned int)(t1012), (unsigned int)(t1013));
                    t1017 = (int)(t1008);
                    if (t1017 != (int)0) {
                        int v_l56[14];
                        t1018 = (int)((int)&v_l56);
                        ((C_00434040*)(t1018))->FUN_00434040();
                        t1024 = (int)((int)&v_l56);
                        t1025 = (int)(t1017);
                        ((il2c_vc1*)(t1025))->s8((int)(t1024));
                        t16 = (float)((il2c_vc2*)((t1011 + (int)(192))))->s29();
                        (*(float*)&v_l56[4]) = t16;
                        *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)((*(unsigned short*)((char*)&v_l56 + 2)) + (unsigned short)1);
                        t1037 = (int)((int)&v_l56);
                        t1038 = (int)(t1017);
                        ((il2c_vc3*)(t1038))->s6((int)(t1037));
                        t1044 = true;
                        t1004 = (bool)(t1044);
                    }
                }
            }
        }
    }
    return t1004;
}
