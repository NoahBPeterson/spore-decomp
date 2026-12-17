// 0x00c037c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c035f0/s00c035f0.cpp.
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
    virtual float s32(int);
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
    virtual void s16(float);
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
    virtual void s43(unsigned char);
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
    virtual void s51(int);
};

extern "C" unsigned char g_01654c01[];
extern "C" unsigned char g_01654c02[];
extern "C" int __cdecl FUN_00b5b800(...);
struct C_00bc30f0 { void FUN_00bc30f0(); };
struct C_00c0b770 { int FUN_00c0b770(); };
struct C_00c13eb0 { void FUN_00c13eb0(); };
struct C_00c21090 { void FUN_00c21090(); };
struct C_00c222f0 { void FUN_00c222f0(unsigned int); };
struct C_00cee2c0 { void FUN_00cee2c0(unsigned int, unsigned int, float, float, unsigned int); };

struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" bool __fastcall FUN_00c037c0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1005;
    int t1010;
    int t1011;
    int t1012;
    int t1021;
    int t1022;
    int t35;
    int t1031;
    int t1035;
    int t1039;
    int t1047;
    int t1048;
    int t1053;
    unsigned char t1060;
    int t1062;
    int t1068;
    int t1072;
    int t1073;
    int t1076;
    int t1077;
    int t1078;
    int t1081;
    int t1084;
    int t1088;
    bool t1091;
    char* __restrict rp_self = (char*)(self);
    t1005 = (int)((int)(self));
    if ((unsigned char)(a12) == (unsigned char)0) {
        *(unsigned char*)(rp_self + 2910) = (unsigned char)((unsigned char)(a12));
    }
    ((C_00c222f0*)((int)(self)))->FUN_00c222f0((unsigned int)((int)(a4)));
    do {
        if ((unsigned char)(a12) != (unsigned char)0) {
            t1010 = (int)(*(int*)(rp_self + 2848));
            if (t1010 != (int)0) {
                t1012 = (int)(((il2c_vr*)(rp_self + 3648))->d4());
                if ((float)*(float*)((char*)(t1010) + 1424) == (float)(((unsigned int)(((int)(t1012 / (int)36))))) || (t1021 = (int)(*(int*)(rp_self + 3652)), t1022 = (int)(t1021 - (int)*(int*)(rp_self + 3648)), t35 = (int)(t1022 / (int)36), !((float)*(float*)((char*)(t1010) + 1428) != (float)(((unsigned int)(t35)))))) {
                    t1031 = (int)(t1005);
                    ((C_00c13eb0*)(t1031))->FUN_00c13eb0();
                    break;
                }
            }
        }
        t1035 = (int)(t1005);
        ((C_00c21090*)(t1035))->FUN_00c21090();
    } while (0);
    t1039 = (int)(t1005 + (int)52);
    ((C_00cee2c0*)(t1039))->FUN_00cee2c0((unsigned int)((int)0), (unsigned int)((int)1), 3.402823466e38f, (float)0, (unsigned int)((int)1));
    if ((unsigned char)(a12) == (unsigned char)0) {
        *(int*)(rp_self + 2904) &= (int)(-65665);
        t1047 = (int)(t1005 + (int)192);
        t1048 = (int)(t1005);
        t1053 = (int)(t1047);
        ((il2c_vc1*)(t1053))->s16((float)((il2c_vc0*)(t1048))->s32((int)((int)0)));
    }
    t1060 = (unsigned char)((int)((unsigned char)(a12)) == (int)((int)0));
    t1062 = (int)(t1005);
    ((il2c_vc2*)(t1062))->s43((unsigned char)(t1060));
    t1068 = (int)(t1005);
    ((il2c_vc3*)(t1068))->s51((int)((int)(a12)));
    t1072 = (int)(t1005);
    t1073 = (int)((C_00c0b770*)(t1072))->FUN_00c0b770();
    if ((unsigned char)(t1073) == (unsigned char)0) {
        t1076 = (int)(*(int*)(rp_self + 2904));
        t1077 = (int)((unsigned int)(t1076) >> (int)9);
        if (((unsigned char)((unsigned char)(t1077) & (unsigned char)1)) == (unsigned char)0) {
            t1078 = (int)FUN_00b5b800();
            if (t1078 == (int)g_01654c01 || (t1081 = (int)FUN_00b5b800(), t1081 == (int)g_01654c02)) {
                t1084 = (int)(t1005 + (int)5672);
                ((C_00bc30f0*)(t1084))->FUN_00bc30f0();
            }
        }
    }
    t1088 = (int)((int)0);
    return (((int)(*(int*)(rp_self + 2848)) != (int)(t1088)));
}
