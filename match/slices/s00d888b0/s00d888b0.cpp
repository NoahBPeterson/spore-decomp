// 0x00d888b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d885a0/s00d885a0.cpp, src/game/SPGonzago/SPAnimalBehaviorTrees.cpp.
struct il2c_s12 { int d[3]; };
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
    virtual int s23(int);
};
struct il2c_vc1 {
    virtual void s0();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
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
struct il2c_vc4 {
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
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
};


extern "C" bool __cdecl FUN_00d888b0(int a4, int a8, int a12, int a16, int a20, int a24, int a28)
{
    int t1001;
    int t1003;
    int t1004;
    int t1007;
    int t1010;
    int t1012;
    int t1015;
    int t1021;
    int t1028;
    int t1031;
    float t1032;
    int t1033;
    int t1034;
    int t1035;
    float t1036;
    int t1037;
    bool t1045;
    bool t1048;
    t1001 = (int)((int)(a24));
    if (t1001 != (int)0) {
        *(int*)((char*)(t1001) + 20) = (int)((int)0);
    }
    t1003 = (int)((int)(a28));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)0) {
        t1007 = (int)((il2c_vc0*)(t1004))->s23((int)((int)(-828414407)));
        t1010 = (int)(t1007);
        if (t1010 != (int)0) {
            t1012 = (int)(*(int*)((char*)(t1001) + 20));
            if (t1010 != t1012) {
                t1015 = (int)(t1010);
                ((il2c_vc1*)(t1015))->s0();
                *(int*)((char*)(t1001) + 20) = (int)(t1010);
                if (t1012 != (int)0) {
                    t1021 = (int)(t1012);
                    ((il2c_vc2*)(t1021))->s1();
                }
            }
            t1028 = (int)((il2c_vc3*)((t1010 + (int)(192))))->s11();
            t1032 = (float)((float)(3.0f));
            *(il2c_s12*)((char*)(t1001) + 8) = *(il2c_s12*)((char*)(t1028));
            t1034 = (int)((int)(a4));
            *(float*)((char*)(t1001)) = (float)(t1032);
            t1036 = (float)((float)(5.0f));
            t1037 = (int)(t1034 + (int)192);
            *(float*)((char*)(t1001) + 4) = (float)(t1036);
            *(int*)((char*)(t1001) + 24) = (int)((int)0);
            ((il2c_vc4*)(t1037))->s59();
            t1045 = true;
            return (bool)(t1045);
        }
    }
    t1048 = false;
    return (bool)(t1048);
}

