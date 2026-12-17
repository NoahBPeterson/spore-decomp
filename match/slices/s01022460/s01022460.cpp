// 0x01022460: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01021e50/s01021e50.cpp, src/game/SPGonzago/SPSpaceBackgroundSim.cpp.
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
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3();
};

extern "C" unsigned char g_016dda88[];
extern "C" unsigned char g_016dda89[];
extern "C" unsigned char g_016dda8c[];
struct C_00b48e40 { void FUN_00b48e40(unsigned int, unsigned int); };

extern "C" int __cdecl FUN_01022460(void)
{
    int t1000;
    int t1002;
    int t1003;
    int t1009;
    int t1010;
    int t1016;
    int t1017;
    int t1023;
    int t1026;
    int t1024;
    int t1025;
    int t1030;
    int t1031;
    int t1032;
    int t1038;
    int t14;
    t1000 = (int)((int)(*(int*)g_016dda8c));
    t1002 = (int)((int)0);
    *(unsigned char*)g_016dda88 = (unsigned char)((unsigned char)(t1002));
    *(unsigned char*)g_016dda89 = (unsigned char)((unsigned char)(t1002));
    t1003 = (int)(*(int*)((char*)(t1000) + 4));
    if (t1003 != t1002) {
        int r1003 = (int)(*(int*)((char*)(t1000) + 4));
        *(int*)((char*)(t1000) + 4) = (int)(t1002);
        if (r1003 != 0) {
            ((il2c_vc0*)(r1003))->s48();
        }
    }
    t1009 = (int)((int)(*(int*)g_016dda8c));
    t1010 = (int)(*(int*)((char*)(t1009) + 8));
    if (t1010 != t1002) {
        int r1010 = (int)(*(int*)((char*)(t1009) + 8));
        *(int*)((char*)(t1009) + 8) = (int)(t1002);
        if (r1010 != 0) {
            ((il2c_vc1*)(r1010))->s1();
        }
    }
    t1016 = (int)((int)(*(int*)g_016dda8c));
    t1017 = (int)(*(int*)((char*)(t1016) + 28));
    if (t1017 != t1002) {
        int r1017 = (int)(*(int*)((char*)(t1016) + 28));
        *(int*)((char*)(t1016) + 28) = (int)(t1002);
        if (r1017 != 0) {
            ((il2c_vc2*)(r1017))->s1();
        }
    }
    t1023 = (int)((int)(*(int*)g_016dda8c));
    t1026 = (int)(t1023 + (int)32);
    t1024 = (int)(*(int*)((char*)(t1026) + 4));
    t1025 = (int)(*(int*)((char*)(t1026)));
    ((C_00b48e40*)(t1026))->FUN_00b48e40((unsigned int)(t1025), (unsigned int)(t1024));
    t1030 = (int)((int)(*(int*)g_016dda8c));
    *(int*)((char*)(t1030) + 24) = (int)((int)(-1));
    t1031 = (int)((int)(*(int*)g_016dda8c));
    t1032 = (int)(*(int*)((char*)(t1031) + 12));
    if (t1032 != t1002) {
        ((il2c_vc3*)(t1032))->s2();
        t1038 = (int)((int)(*(int*)g_016dda8c));
        t1030 = (int)(*(int*)((char*)(t1038) + 12));
        if (t1030 != t1002) {
            *(int*)((char*)(t1038) + 12) = (int)(t1002);
            t14 = (int)((il2c_vc4*)((t1030 + (int)(8))))->s3();
            return (int)(t14);
        }
    }
    return (int)(t1030);
}
