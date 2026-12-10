// 0x00d58d50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d58a80/s00d58a80.cpp, src/game/SPGonzago/SPCityVisualizer.cpp.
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
    virtual int s11();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};

extern "C" unsigned char g_01601760[];
struct C_008e7f80 { int FUN_008e7f80(); };
struct C_00a68fb0 { int FUN_00a68fb0(unsigned int); };
struct C_00af9ff0 { int FUN_00af9ff0(unsigned int); };
struct C_00bd7f40 { int FUN_00bd7f40(); };
struct C_00c8e810 { int FUN_00c8e810(); };
extern "C" int __cdecl FUN_00d91320(...);
struct C_00fcc210 { int FUN_00fcc210(); };

extern "C" void __fastcall FUN_00d58d50(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1006;
    int t1009;
    int t1010;
    int t1011;
    int t1018;
    int t1019;
    int t1021;
    int t1022;
    int t1025;
    int t1026;
    int t1030;
    int t1032;
    int t1035;
    int t1038;
    int t1039;
    int t1042;
    int t1043;
    int t1069;
    int t1046;
    int t1047;
    int t1050;
    int t1051;
    int t1052;
    int t1055;
    int t1056;
    int t1060;
    int t1062;
    int t1065;
    int t1066;
    int t1071;
    int t1013;
    int t1074;
    int t1075;
    int t1076;
    int t1077;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 2800));
    t1006 = (int)((C_00bd7f40*)(t1004))->FUN_00bd7f40();
    t1009 = (int)(t1006);
    t1010 = (int)(*(int*)((char*)(t1009) + 84));
    t1011 = (int)(t1010 - (int)*(int*)((char*)(t1009) + 80));
    t1018 = (int)(t1011 / (int)24);
    if (t1018 != (int)0) {
        t1019 = (int)(*(int*)((char*)(t1003) + 2628));
        do {
            if (t1019 != (int)(-1)) {
                if (t1019 < t1018) {
                    t1021 = (int)(t1009);
                    t1022 = (int)((C_00af9ff0*)(t1021))->FUN_00af9ff0((unsigned int)(t1019));
                    t1025 = (int)(t1022);
                    t1026 = (int)((C_00fcc210*)(t1025))->FUN_00fcc210();
                    if (t1026 != (int)0 && (t1030 = (int)(t1026), t1032 = (int)((il2c_vc0*)(t1030))->s3((int)((int)245151930)), t1035 = (int)(t1032), (t1035 != (int)0 && (t1038 = (int)(t1035), t1039 = (int)((il2c_vc1*)(t1038))->s11(), ((unsigned char)(t1039) == (unsigned char)0 && (t1042 = (int)(t1035 + (int)288), t1043 = (int)((C_008e7f80*)(t1042))->FUN_008e7f80(), t1043 == (int)2)))))) {
                        break;
                    }
                }
            }
            *(int*)((char*)(t1003) + 2628) = (int)((int)(-1));
            t1069 = (int)((int)0);
            do {
                t1046 = (int)((int)g_01601760);
                t1047 = (int)((C_00a68fb0*)(t1046))->FUN_00a68fb0((unsigned int)(t1018));
                t1050 = (int)(t1047);
                t1051 = (int)(t1009);
                t1052 = (int)((C_00af9ff0*)(t1051))->FUN_00af9ff0((unsigned int)(t1050));
                t1055 = (int)(t1052);
                t1056 = (int)((C_00fcc210*)(t1055))->FUN_00fcc210();
                if (t1056 != (int)0 && (t1060 = (int)(t1056), t1062 = (int)((il2c_vc2*)(t1060))->s3((int)((int)245151930)), (t1062 != (int)0 && (t1065 = (int)(t1062 + (int)288), t1066 = (int)((C_008e7f80*)(t1065))->FUN_008e7f80(), t1066 == (int)2)))) {
                    *(int*)((char*)(t1003) + 2628) = (int)(t1050);
                    break;
                }
                t1069 = (int)(t1069 + (int)1);
            } while (t1069 < (int)8);
        } while (0);
        t1071 = (int)(*(int*)((char*)(t1003) + 2800));
        *(unsigned char*)((char*)(t1003) + 2632) = (unsigned char)((int)0);
        t1013 = (int)((C_00c8e810*)(t1071))->FUN_00c8e810();
        t1074 = (int)(*(int*)((char*)(t1013)));
        t1075 = (int)(*(int*)((char*)(t1013) + 4));
        if (t1074 != t1075) {
            for (;;) {
                t1076 = (int)(*(int*)((char*)(t1074)));
                if (t1076 != (int)0) {
                    t1077 = (int)(t1076 + (int)288);
                } else {
                    t1077 = (int)((int)0);
                }
                t1013 = (int)FUN_00d91320((unsigned int)(t1077));
                if ((unsigned char)(t1013) != (unsigned char)0) {
                    break;
                }
                t1074 = (int)(t1074 + (int)4);
                if (t1074 == t1075) {
                    return;
                }
            }
            *(unsigned char*)((char*)(t1003) + 2632) = (unsigned char)((int)1);
        }
    }
    return;
}

