// 0x00f1ad00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f19e70/s00f19e70.cpp, src/game/SPGonzago/_at_00f10000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};

extern "C" unsigned char g_016c7aa4[];
extern "C" unsigned char g_0175cdc9[];
struct C_00b225d0 { void FUN_00b225d0(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00f238e0(...);
extern "C" void __cdecl FUN_00f24190(...);
struct C_00f3d780 { int FUN_00f3d780(unsigned int); };
struct C_00f3e900 { int FUN_00f3e900(unsigned int); };

extern "C" int __cdecl FUN_00f1ad00(int a4)
{
    int t1001;
    int t1002;
    int t1004;
    int t1006;
    int t1005;
    int v_l4;
    int t1008;
    int t1009;
    int t1010;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1025;
    int t1028;
    int t1029;
    unsigned char t1032;
    int t1033;
    int t1034;
    int t1035;
    unsigned char t1036;
    int t1044;
    int t1047;
    int t1051;
    int t1052;
    unsigned char t20;
    int t1053;
    unsigned char t22;
    t1001 = (int)((int)(*(int*)g_016c7aa4));
    t1002 = (int)(*(int*)((char*)(t1001) + 116));
    t1004 = (int)(*(int*)((char*)(t1002) + 16));
    t1006 = (int)(t1004 + (int)11280);
    t1005 = (int)(*(int*)((char*)(t1006) + 20));
    v_l4 = (int)(t1006);
    if ((unsigned int)(t1005) < (unsigned int)1073741823) {
        t1008 = (int)(t1005 * (int)568);
        t1009 = (int)(t1008 + (int)*(int*)((char*)(t1006)));
    } else {
        t1009 = (int)(*(int*)((char*)(t1006) + 4));
    }
    t1010 = (int)(t1009);
    if ((int)*(int*)((char*)(t1006) + 4) != t1009) {
        do {
            t1013 = (int)((int)(*(int*)g_016c7aa4));
            t1014 = (int)(*(int*)((char*)(t1013) + 116));
            t1015 = (int)(t1010 + (int)4);
            t1016 = (int)((C_00f3d780*)(t1014))->FUN_00f3d780((unsigned int)(t1015));
            t1019 = (int)(t1016);
            if (t1019 != (int)0) {
                t1020 = (int)((int)(*(int*)g_016c7aa4));
                t1021 = (int)(*(int*)((char*)(t1020) + 116));
                t1022 = (int)((C_00f3e900*)(t1021))->FUN_00f3e900((unsigned int)(t1019));
                t1025 = (int)(t1022);
                if (t1025 != (int)0) {
                    t1028 = (int)(t1019);
                    t1029 = (int)((il2c_vc0*)(t1028))->s3((int)((int)g_0175cdc9));
                    if (t1029 == (int)0) {
                        t1032 = (unsigned char)((int)0);
                    } else {
                        t1032 = (unsigned char)((int)(*(int*)((char*)(t1029) + 56)) == (int)((int)9));
                    }
                    t1033 = (int)((int)(a4));
                    t1034 = (int)(*(int*)((char*)(t1025) + 112));
                    t1035 = (int)(t1033 * (int)1248);
                    t1036 = (unsigned char)((int)(*(int*)((char*)(t1035) + t1034 + 1188)) >= (int)((int)0));
                    if (t1032 != (unsigned char)0) {
                        if (t1036 == (unsigned char)0) {
                            ((C_00b225d0*)((int)FUN_00b3d300()))->FUN_00b225d0((unsigned int)(t1019));
                        }
                    } else if (t1036 != (unsigned char)0) {
                        t1044 = (int)FUN_00f238e0((unsigned int)(t1015));
                        *(int*)((char*)(t1044) + 24) = (int)(t1015);
                        t1047 = (int)(*(int*)((char*)(t1015)));
                        *(int*)((char*)(t1044) + 28) = (int)(t1047);
                        FUN_00f24190((unsigned int)(t1044), (unsigned int)(t1019));
                    }
                }
                t1006 = (int)(v_l4);
            }
            do {
                t1009 = (int)(t1010);
                t1051 = (int)(*(int*)((char*)(t1009)));
                t1052 = (int)((unsigned int)(t1051) >> (int)30);
                t1010 = (int)(t1010 + (int)568);
                t20 = (unsigned char)((unsigned char)(t1052) & (unsigned char)1);
            } while (t20 == (unsigned char)0 && (t1053 = (int)(*(int*)((char*)(t1010))), t1009 = (int)((unsigned int)(t1053) >> (int)31), t22 = (unsigned char)((unsigned char)(t1009) & (unsigned char)1), t22 != (unsigned char)0));
        } while ((int)*(int*)((char*)(t1006) + 4) != t1010);
    }
    return (int)(t1009);
}
