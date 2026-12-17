// 0x00d934f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d93230/s00d93230.cpp, src/game/SPGonzago/SPCitizenBehaviorTree.cpp.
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


extern "C" bool __cdecl FUN_00d934f0(int a4)
{
    int t1001;
    int t1004;
    int t1005;
    int t1006;
    int t1008;
    int t1010;
    int t1012;
    int t1013;
    bool t1017;
    int t1021;
    int t1022;
    int t1025;
    int t6;
    int t7;
    t1001 = (int)((int)(a4));
    t1004 = (int)(*(int*)((char*)(t1001) + 4024));
    t1004 = (int)(t1004 + (int)2964);
    t1005 = (int)(*(int*)((char*)(t1004)));
    t1006 = (int)(*(int*)((char*)(t1004) + 4));
    t1008 = (int)(t1006 - ((int)(*(int*)((char*)(t1004)))));
    t7 = (int)(t1008 >> (int)3);
    t1010 = (int)((int)0);
    if (t7 <= (int)0) {
        return false;
    }
    t1012 = (int)(*(int*)((char*)(t1001) + 4080));
    t1013 = (int)(((int)(*(int*)((char*)(t1004)))));
    while (t1012 != (int)*(int*)((char*)(t1013))) {
        t1010 = (int)(t1010 + (int)1);
        t1013 = (int)(t1013 + (int)8);
        if (t1010 < t7) {
            continue;
        }
        t1017 = false;
        return (bool)(t1017);
    }
    if ((unsigned int)*(int*)((char*)(t1005) + (t1010)*8 + 4) <= (unsigned int)0) {
        return false;
    }
    t1021 = (int)(t1001);
    t1022 = (int)((il2c_vc0*)(t1021))->s19();
    *(int*)((char*)(t1001) + 4080) = (int)(t1022);
    t1025 = (int)(*(int*)((char*)(t1004)));
    *(int*)((char*)(((int)(*(int*)((char*)(t1004))))) + (t1010)*8 + 4) -= (int)1;
    t6 = (int)(t1010 << (int)3);
    t7 = (int)(t1025 + t6);
    t7 = (int)(t7 + (int)4);
    return false;
}
