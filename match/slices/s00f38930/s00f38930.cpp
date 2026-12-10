// 0x00f38930: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f38330/s00f38330.cpp.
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
    virtual void s31(int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc2 {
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
    virtual void s31(int, unsigned char);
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
    virtual int s8();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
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
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual int s18(int);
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
    virtual void s31(int, int);
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};

extern "C" int __cdecl FUN_00435e90(...);
extern "C" void __cdecl FUN_00435ed0(...);
extern "C" int __cdecl FUN_0067caa0(...);
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_00a206f0(...);
extern "C" int __cdecl FUN_00edc9e0(...);
struct C_00f388b0 { void FUN_00f388b0(unsigned int); };

extern "C" bool __fastcall FUN_00f38930(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1011;
    int t1017;
    int t1023;
    int t1026;
    int t1029;
    bool t1033;
    int t1035;
    unsigned char t1039;
    unsigned char t1044;
    int t1045;
    int t1049;
    int t1051;
    int t1054;
    int t1058;
    int t1062;
    int t1065;
    int t1068;
    bool t1072;
    int t1074;
    int t1078;
    int t1080;
    int t1083;
    int t1086;
    int t1092;
    int t1096;
    int t1098;
    bool t1104;
    int t1106;
    bool t1110;
    t1002 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)((int)(a8)) + 8));
    if (t1004 != (int)28) {
        if (t1004 == (int)678582774) {
            t1005 = (int)(*(int*)((char*)((int)(a8)) + 12));
            if (t1005 != (int)130280887) {
                t1006 = (int)(t1005 + (int)(-130287920));
                if (t1006 >= (int)0) {
                    if (t1006 <= (int)*(int*)((char*)(t1002) + 32)) {
                        t1007 = (int)(t1002);
                        ((C_00f388b0*)(t1007))->FUN_00f388b0((unsigned int)(t1006));
                        t1011 = (int)(*(int*)((char*)(t1002) + 20));
                        if (t1011 != (int)0) {
                            ((il2c_vc0*)(t1011))->s31((int)((int)1), (int)((int)0));
                            *(unsigned char*)((char*)(t1002) + 36) = (unsigned char)((int)0);
                        }
                        t1017 = (int)FUN_00435e90();
                        FUN_00435ed0((unsigned int)((int)(-412312753)), (unsigned int)(t1017));
                        t1023 = (int)FUN_0067dcc0();
                        t1026 = (int)(*(int*)((char*)(t1002) + 12));
                        t1029 = (int)(t1023);
                        ((il2c_vc1*)(t1029))->s5((int)((int)130292458), (int)(t1026), (int)((int)0));
                        t1033 = false;
                        return (bool)(t1033);
                    }
                }
            } else {
                t1035 = (int)(*(int*)((char*)(t1002) + 20));
                if (t1035 != (int)0) {
                    t1039 = (unsigned char)((int)(*(unsigned char*)((char*)(t1002) + 36)) == (int)((int)0));
                    ((il2c_vc2*)(t1035))->s31((int)((int)1), (unsigned char)(t1039));
                    t1044 = (unsigned char)((int)(*(unsigned char*)((char*)(t1002) + 36)) == (int)((int)0));
                    *(unsigned char*)((char*)(t1002) + 36) = (unsigned char)(t1044);
                    t1045 = (int)FUN_00a206f0();
                    if (t1045 != (int)0) {
                        t1049 = (int)(t1045);
                        t1051 = (int)((il2c_vc3*)(t1049))->s8();
                    } else {
                        t1051 = (int)((int)0);
                    }
                    t1054 = (int)(*(unsigned char*)((char*)(t1002) + 36));
                    t1058 = (int)(((int)(t1054) != (int)((int)0)) ? (int)((int)1852087841) : (int)((int)(-871850409)));
                    FUN_00435ed0((unsigned int)(t1058), (unsigned int)(t1051));
                }
                t1062 = (int)FUN_0067dcc0();
                t1065 = (int)(*(int*)((char*)(t1002) + 12));
                t1068 = (int)(t1062);
                ((il2c_vc4*)(t1068))->s5((int)((int)130292459), (int)(t1065), (int)((int)0));
                t1072 = true;
                return (bool)(t1072);
            }
        }
    } else if ((int)*(int*)((char*)((int)(a8)) + 12) == (int)0) {
        t1074 = (int)FUN_0067caa0();
        t1078 = (int)(t1074);
        t1080 = (int)((il2c_vc5*)(t1078))->s18((int)((int)0));
        t1083 = (int)FUN_00edc9e0((unsigned int)(t1080), (unsigned int)((int)130280771));
        if (t1083 == (int)0) {
            t1086 = (int)(*(int*)((char*)(t1002) + 20));
            if (t1086 != (int)0) {
                ((il2c_vc6*)(t1086))->s31((int)((int)1), (int)(t1083));
                *(unsigned char*)((char*)(t1002) + 36) = (unsigned char)((int)0);
                t1092 = (int)FUN_00a206f0();
                if (t1092 != (int)0) {
                    t1096 = (int)(t1092);
                    t1098 = (int)((il2c_vc7*)(t1096))->s8();
                } else {
                    t1098 = (int)((int)0);
                }
                FUN_00435ed0((unsigned int)((int)(-871850409)), (unsigned int)(t1098));
            }
        }
    }
    t1110 = false;
    return (bool)(t1110);
}
