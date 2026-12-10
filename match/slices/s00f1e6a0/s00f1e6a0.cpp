// 0x00f1e6a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f1e020/s00f1e020.cpp, src/game/SPGonzago/_at_00f10000.cpp.
extern "C" void __cdecl FUN_00ace0f0(...);
extern "C" void __cdecl FUN_00ae72d0(...);
extern "C" void __cdecl FUN_00b1e500(...);
extern "C" void __cdecl FUN_00b1e520(...);
extern "C" void __cdecl FUN_00b5f990(...);
extern "C" void __cdecl FUN_00cd7d10(...);
extern "C" void __cdecl FUN_00d3d420(...);
extern "C" void __cdecl FUN_018eb45e(...);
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
};

extern "C" unsigned char g_018c6de8[];
struct C_00989360 { int FUN_00989360(); };
struct C_00b21340 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00c04590 { int FUN_00c04590(); };
struct C_00c06f70 { void FUN_00c06f70(); };
struct C_00ca6db0 { void FUN_00ca6db0(); };
extern "C" int __cdecl FUN_00f196f0(...);

template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
extern "C" int __cdecl FUN_00f1e6a0(void)
{
    int t1004;
    int t1007;
    int t1008;
    int t1013;
    int t1011;
    int t1012;
    int t1014;
    int t1015;
    int t1019;
    int t1024;
    int t1027;
    int t1028;
    int t1031;
    int t1032;
    int t1035;
    int t1036;
    int t1041;
    int t1039;
    int t1040;
    int t1042;
    int t1043;
    int t1044;
    int t1047;
    int t1051;
    int t1055;
    int t1058;
    int t1059;
    int t1064;
    int t1062;
    int t1063;
    int t1066;
    int t1069;
    int t1072;
    int t1075;
    int t1079;
    t1004 = (int)FUN_00b3d300();
    t1007 = (int)(t1004);
    t1008 = (int)((C_00b21340*)(t1007))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00ae72d0), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)g_018c6de8));
    t1013 = (int)(t1008 + (int)4);
    t1011 = (int)(*(int*)((char*)(t1013)));
    t1012 = (int)(*(int*)((char*)(t1013) + 4));
    if (t1011 != t1012) {
        do {
            t1014 = (int)(*(int*)((char*)(t1011)));
            t1015 = (int)(t1014);
            ((C_00ca6db0*)(t1015))->FUN_00ca6db0();
            if (t1014 != (int)0) {
                t1019 = (int)(t1014 + (int)1288);
            } else {
                t1019 = (int)((int)0);
            }
            FUN_00f196f0((unsigned int)(t1019));
            t1011 = (int)(t1011 + (int)4);
        } while (t1011 != t1012);
    }
    t1024 = (int)FUN_00b3d300();
    t1027 = (int)(t1024);
    t1028 = (int)((C_00989360*)(t1027))->FUN_00989360();
    t1031 = (int)(t1028);
    t1032 = (int)FUN_00b3d300();
    t1035 = (int)(t1032);
    t1036 = (int)((C_00b21340*)(t1035))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00ace0f0), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)&FUN_018eb45e));
    t1041 = (int)(t1036 + (int)4);
    t1039 = (int)(*(int*)((char*)(t1041)));
    t1040 = (int)(*(int*)((char*)(t1041) + 4));
    if (t1039 != t1040) {
        do {
            t1042 = (int)(*(int*)((char*)(t1039)));
            t1043 = (int)(t1042);
            t1044 = (int)((C_00c04590*)(t1043))->FUN_00c04590();
            if (t1044 != t1031) {
                t1047 = (int)(t1042);
                ((C_00c06f70*)(t1047))->FUN_00c06f70();
                if (t1042 != (int)0) {
                    t1051 = (int)(t1042 + (int)1448);
                } else {
                    t1051 = (int)((int)0);
                }
                FUN_00f196f0((unsigned int)(t1051));
            }
            t1039 = (int)(t1039 + (int)4);
        } while (t1039 != t1040);
    }
    t1055 = (int)FUN_00b3d300();
    t1058 = (int)(t1055);
    t1059 = (int)((C_00b21340*)(t1058))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00b5f990), (unsigned int)((int)&FUN_00b1e520), (unsigned int)((int)117900507));
    t1064 = (int)(t1059 + (int)4);
    t1062 = (int)(*(int*)((char*)(t1064)));
    t1063 = (int)(*(int*)((char*)(t1064) + 4));
    if (t1062 != t1063) {
        do {
            t1066 = (int)(*(int*)((char*)(t1062)));
            if (t1066 != (int)0) {
                t1069 = (int)((il2c_vc0*)(t1066))->s3((int)((int)117900507));
                t1072 = (int)(t1069);
            } else {
                t1072 = (int)((int)0);
            }
            t1075 = (int)(t1072);
            ((il2c_vc1*)(t1075))->s36();
            t1079 = (int)(t1072 + (int)288);
            t1064 = (int)FUN_00f196f0((unsigned int)(hs_bind(t1079)));
            t1062 = (int)(t1062 + (int)4);
        } while (t1062 != t1063);
    }
    return (int)(t1064);
}
