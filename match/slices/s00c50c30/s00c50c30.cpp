// 0x00c50c30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c4fe60/s00c4fe60.cpp, src/game/SPGonzago/SPMissionExplore.cpp.
struct il2c_fr0 {
    int v_l36[5];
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
    virtual int s11();
};
struct il2c_vc1 {
    virtual void s0();
    virtual int s1();
};

struct C_00b5f950 { void FUN_00b5f950(unsigned int); };
struct C_00e0f9c0 { void FUN_00e0f9c0(unsigned int, unsigned int, unsigned int); };
struct C_00e10580 { int FUN_00e10580(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_010666a0(...);
struct C_01067e60 { int FUN_01067e60(); };

extern "C" void __stdcall FUN_00c50c30(int a4)
{
    int t1001;
    int t1003;
    int t1005;
    int t1008;
    int t1011;
    float t1015;
    float t1017;
    int t1020;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1041;
    int t1052;
    il2c_fr0 fr0;
    t1001 = (int)((int)(a4));
    t1003 = (int)((int)0);
    if (t1001 != t1003) {
        t1005 = (int)FUN_010666a0();
        if (t1005 != (int)0) {
            t1008 = (int)FUN_010666a0();
            t1011 = (int)(t1008);
            t1005 = (int)((C_01067e60*)(t1011))->FUN_01067e60();
            if (t1005 != (int)0) {
                t1015 = (float)((float)0);
                t1017 = (float)((float)(-1.0f));
                (*(int*)&fr0.v_l36[0]) = (int)(t1003);
                (*(float*)&fr0.v_l36[1]) = (float)(t1015);
                (*(float*)&fr0.v_l36[2]) = (float)(t1015);
                (*(float*)&fr0.v_l36[3]) = (float)(t1017);
                (*(int*)&fr0.v_l16[0]) = (int)(t1003);
                (*(float*)&fr0.v_l16[1]) = (float)(t1015);
                (*(int*)&fr0.v_l16[2]) = (int)(t1003);
                (*(int*)&fr0.v_l16[3]) = (int)(t1003);
                (*(int*)&fr0.v_l36[4]) = (int)((int)131072);
                t1020 = (int)((il2c_vc0*)((t1001 + (int)(288))))->s11();
                t1023 = (int)(*(int*)((char*)(t1020)));
                *(int*)&fr0.v_l36[1] = (int)(t1023);
                t1024 = (int)(*(int*)((char*)(t1020) + 4));
                *(int*)&fr0.v_l36[2] = (int)(t1024);
                t1025 = (int)(*(int*)((char*)(t1020) + 8));
                t1026 = (int)((int)&fr0.v_l16);
                *(int*)&fr0.v_l36[3] = (int)(t1025);
                (*(int*)&fr0.v_l36[0]) = (int)((int)(-16777216));
                ((C_00b5f950*)(t1026))->FUN_00b5f950((unsigned int)(t1001));
                ((C_00e0f9c0*)((int)((C_01067e60*)((int)FUN_010666a0()))->FUN_01067e60()))->FUN_00e0f9c0((unsigned int)(t1001), (unsigned int)((int)1), (unsigned int)(t1003));
                t1041 = (int)((int)&fr0.v_l36);
                t1005 = (int)((C_00e10580*)((int)((C_01067e60*)((int)FUN_010666a0()))->FUN_01067e60()))->FUN_00e10580((unsigned int)(t1001), (unsigned int)(t1041), (unsigned int)(t1003), (unsigned int)(t1003));
                t1052 = (int)((*(int*)&fr0.v_l16[0]));
                if (t1052 != t1003) {
                    t1005 = (int)((il2c_vc1*)(t1052))->s1();
                }
            }
        }
    }
    return;
}
