// 0x00ee1140: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ee0d70/s00ee0d70.cpp, src/game/SPEditors/_at_00ee0000.cpp.
extern "C" void __cdecl FUN_01186577(...);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_016c7aa4[];
struct C_00f40d00 { void FUN_00f40d00(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __cdecl FUN_00ee1140(int a4, int a8)
{
    int t1001;
    int t1004;
    int v_l20[5];
    int t1005;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1016;
    unsigned char t1019;
    int t1020;
    int t1021;
    int t1022;
    t1001 = (int)((int)(*(int*)g_016c7aa4));
    t1004 = (int)((int)&v_l20);
    (*(int*)&v_l20[0]) = (int)((int)0);
    (*(int*)&v_l20[1]) = (int)((int)0);
    (*(int*)&v_l20[2]) = (int)((int)0);
    t1005 = (int)(*(int*)((char*)(t1001) + 116));
    ((C_00f40d00*)(t1005))->FUN_00f40d00((unsigned int)((int)(a4)), (unsigned int)(t1004));
    t1009 = (int)((*(int*)&v_l20[0]));
    t1010 = (int)((*(int*)&v_l20[1]));
    t1011 = (int)(t1009);
    t1012 = (int)(t1010);
    if (t1009 != t1010) {
        do {
            t1013 = (int)(*(int*)((char*)(t1011)));
            if (t1013 != (int)0) {
                t1016 = (int)((il2c_vc0*)(t1013))->s3((int)((int)&FUN_01186577));
                if (t1016 != (int)0) {
                    t1019 = (unsigned char)((int)((unsigned char)(a8)) == (int)((int)0));
                    *(unsigned char*)((char*)(t1016) + 120) = (unsigned char)(t1019);
                }
            }
            t1011 = (int)(t1011 + (int)4);
        } while (t1011 != t1012);
        t1010 = (int)((*(int*)&v_l20[1]));
        t1009 = (int)((*(int*)&v_l20[0]));
    }
    t1020 = (int)(t1010);
    t1021 = (int)(t1009);
    if ((unsigned int)(t1009) < (unsigned int)(t1010)) {
        do {
            t1022 = (int)(*(int*)((char*)(t1021)));
            if (t1022 != (int)0) {
                ((il2c_vc1*)(t1022))->s1();
            }
            t1021 = (int)(t1021 + (int)4);
        } while ((unsigned int)(t1021) < (unsigned int)(t1020));
        t1009 = (int)((*(int*)&v_l20[0]));
    }
    if (t1009 != (int)0) {
        if ((int)*(int*)((char*)(t1009) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1009));
        }
    }
    return;
}

