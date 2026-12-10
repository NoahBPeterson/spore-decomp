// 0x00b23560: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b230b0/s00b230b0.cpp, src/game/SPGonzago/SPGameNounManager.cpp.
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
struct il2c_vc1 {
    virtual int s0();
};
struct il2c_vc2 {
    virtual void s0();
    virtual int s1();
};

extern "C" int __cdecl FUN_00b1fe40(...);
struct C_00b5f950 { int FUN_00b5f950(unsigned int); };
struct C_00dd85c0 { int FUN_00dd85c0(unsigned int); };
struct C_00e5c780 { void FUN_00e5c780(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00b23560(char* self, int edx_unused, int a4)
{
    int x4;
    int t1003;
    int t1006;
    int t1007;
    int t1008;
    int t1012;
    int t1013;
    int v_l4;
    int t1014;
    int t1015;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1025;
    int t1028;
    int t1029;
    int t1033;
    int t1041;
    int t1042;
    int t1045;
    int t1046;
    int t1049;
    int t1054;
    t1003 = (int)((int)(a4));
    t1006 = (int)((int)(self));
    t1007 = (int)(t1003);
    t1008 = (int)((il2c_vc0*)(t1007))->s19();
    *(int*)&(x4) = (int)(t1008);
    if (t1008 != (int)(-1)) {
        t1012 = (int)((int)&x4);
        t1013 = (int)((int)&v_l4);
        t1014 = (int)(t1006 + (int)208);
        t1015 = (int)(t1014);
        ((C_00e5c780*)(t1015))->FUN_00e5c780((unsigned int)(t1013), (unsigned int)(t1012));
        t1019 = (int)(v_l4);
        t1020 = (int)(t1006 + (int)212);
        if (t1019 != t1020) {
            t1021 = (int)(*(int*)((char*)(t1019) + 20));
            t1022 = (int)FUN_00b1fe40((unsigned int)(t1021));
            t1025 = (int)(t1022);
            t1008 = (int)FUN_00b1fe40((unsigned int)(t1003));
            if (t1008 <= t1025) {
                return;
            }
            t1028 = (int)((int)&x4);
            t1029 = (int)(t1014);
            ((C_00b5f950*)(((int)((int)((C_00dd85c0*)(t1029))->FUN_00dd85c0((unsigned int)(t1028))))))->FUN_00b5f950((unsigned int)(t1003));
            return;
        }
        t1041 = (int)((int)&x4);
        t1042 = (int)(t1014);
        t1008 = (int)((C_00dd85c0*)(t1042))->FUN_00dd85c0((unsigned int)(t1041));
        t1045 = (int)(t1008);
        t1046 = (int)(*(int*)((char*)(t1045)));
        if (t1003 != t1046) {
            t1049 = (int)(t1003);
            t1008 = (int)((il2c_vc1*)(t1049))->s0();
            *(int*)((char*)(t1045)) = (int)(t1003);
            if (t1046 != (int)0) {
                t1054 = (int)(t1046);
                t1008 = (int)((il2c_vc2*)(t1054))->s1();
            }
        }
    }
    return;
}
