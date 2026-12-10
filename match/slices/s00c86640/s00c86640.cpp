// 0x00c86640: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c85a30/s00c85a30.cpp, src/game/SPGonzago/SPSolarSystem.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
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
    virtual void s11(int, int, int);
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
    virtual void s11(int, int, int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5 {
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
    virtual int s11(int, int, int);
};
struct il2c_vc6 {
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
    virtual int s11(int, int, int);
};

extern "C" unsigned char g_01694c54[];
extern "C" unsigned char g_01694c58[];
extern "C" unsigned char g_01694c68[];
struct C_0042aeb0 { void FUN_0042aeb0(unsigned int, unsigned int, unsigned int); };
struct C_00533500 { void FUN_00533500(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067de30(...);

extern "C" void __cdecl FUN_00c86640(void)
{
    int t1002;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int v_l4;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1018;
    int t1019;
    int t1024;
    int t1026;
    int t1025;
    int t1034;
    int t1038;
    int t1040;
    int t1039;
    int t1048;
    int t1052;
    int t1054;
    int t1053;
    int t1062;
    int t1068;
    t1002 = (int)FUN_0067de30();
    t1005 = (int)((int)(*(int*)g_01694c54));
    t1006 = (int)((int)(*(int*)g_01694c58));
    t1007 = (int)(t1002);
    if (t1005 == t1006) {
        t1008 = (int)(t1006);
        t1009 = (int)(t1008 - t1005);
        t1010 = (int)(t1009 >> (int)2);
        v_l4 = (int)((int)0);
        if ((unsigned int)(t1010) < (unsigned int)13) {
            t1011 = (int)((int)&v_l4);
            t1012 = (int)((int)13);
            t1013 = (int)(t1012 - t1010);
            t1014 = (int)((int)g_01694c54);
            ((C_0042aeb0*)(t1014))->FUN_0042aeb0((unsigned int)(t1006), (unsigned int)(t1013), (unsigned int)(t1011));
        } else {
            t1018 = (int)(t1005 + (int)52);
            t1019 = (int)((int)g_01694c54);
            ((C_00533500*)(t1019))->FUN_00533500((unsigned int)(t1018), (unsigned int)(t1006));
        }
        t1024 = (int)((int)(*(int*)g_01694c54));
        t1026 = (int)(t1024 + (int)16);
        t1025 = (int)(*(int*)((char*)(t1026)));
        if (t1025 != (int)0) {
            *(int*)((char*)(t1026)) = (int)((int)0);
            ((il2c_vc0*)(t1025))->s1();
        }
        t1034 = (int)(t1007);
        ((il2c_vc1*)(t1034))->s11((int)((int)1281810916), (int)((int)1959949147), (int)(t1026));
        t1038 = (int)((int)(*(int*)g_01694c54));
        t1040 = (int)(t1038 + (int)20);
        t1039 = (int)(*(int*)((char*)(t1040)));
        if (t1039 != (int)0) {
            *(int*)((char*)(t1040)) = (int)((int)0);
            ((il2c_vc2*)(t1039))->s1();
        }
        t1048 = (int)(t1007);
        ((il2c_vc3*)(t1048))->s11((int)((int)1281810924), (int)((int)1959949147), (int)(t1040));
        t1052 = (int)((int)(*(int*)g_01694c54));
        t1054 = (int)(t1052 + (int)24);
        t1053 = (int)(*(int*)((char*)(t1054)));
        if (t1053 != (int)0) {
            *(int*)((char*)(t1054)) = (int)((int)0);
            ((il2c_vc4*)(t1053))->s1();
        }
        t1062 = (int)(t1007);
        t1002 = (int)((il2c_vc5*)(t1062))->s11((int)((int)1281810926), (int)((int)1959949147), (int)(t1054));
    }
    if ((int)(*(int*)g_01694c68) == (int)0) {
        t1068 = (int)(t1007);
        t1002 = (int)((il2c_vc6*)(t1068))->s11((int)((int)285659220), (int)((int)44960894), (int)((int)g_01694c68));
    }
    return;
}

