// 0x00b4dd70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b4d220/s00b4d220.cpp, src/game/SPGonzago/_at_00b40000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void __cdecl FUN_0116dd1b(...);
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
    virtual int s46(int);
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
    virtual void s14(int);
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
    virtual int s46(int);
};

extern "C" unsigned char g_0167ecf4[];
extern "C" int __cdecl FUN_0059ab70(...);
struct C_0097e850 { int FUN_0097e850(); };
struct C_00aef400 { int FUN_00aef400(); };
struct C_00aef7e0 { void FUN_00aef7e0(unsigned int); };
struct C_00c0dd70 { int FUN_00c0dd70(unsigned int, float); };
struct C_00c41d60 { int FUN_00c41d60(unsigned int); };

extern "C" void __cdecl FUN_00b4dd70(int a4, int a8)
{
    int t1009;
    int t1010;
    int t1013;
    int t1016;
    int t1017;
    float t1020;
    float t1021;
    float t1022;
    int t1023;
    int v_l20[4];
    float t1024;
    int t1025;
    int t1029;
    int t1030;
    float t1033;
    float t1034;
    int t1035;
    float t1036;
    int t1037;
    int t1042;
    int t1043;
    unsigned char t1047;
    int t1050;
    int t1051;
    int t1054;
    int t1055;
    int t18;
    int t1056;
    int t1059;
    int t1060;
    float t1063;
    float t1064;
    int t1065;
    float t1066;
    int t1067;
    int t1070;
    int t1071;
    __declspec(align(16)) int il2c_al = 0;
    if ((int)(a8) != (int)0) {
        if ((int)(a4) != (int)0) {
            t1009 = (int)((int)(a4));
            t1010 = (int)((il2c_vc0*)(t1009))->s46((int)((int)&FUN_0116dd1b));
            _ReadWriteBarrier();
            t1013 = (int)(t1010);
        } else {
            _ReadWriteBarrier();
            t1013 = (int)((int)0);
        }
        if ((unsigned char)*(unsigned char*)((char*)((int)(a4)) + 164) == (unsigned char)1) {
            t1016 = (int)((int)(a4));
            t1017 = (int)((il2c_vc1*)(t1016))->s11();
            t1020 = *(float*)((char*)(t1017) + 4);
            _ReadWriteBarrier();
            t1021 = *(float*)((char*)(t1017) + 8);
            t1022 = *(float*)((char*)(t1017));
            t1023 = (int)((int)&v_l20);
            (*(float*)&v_l20[1]) = t1020;
            t1024 = (float)0;
            t1025 = (int)((int)(a8));
            *(float*)&v_l20[0] = t1022;
            (*(float*)&v_l20[2]) = t1021;
            (*(float*)&v_l20[3]) = t1024;
            ((C_00aef7e0*)(t1025))->FUN_00aef7e0((unsigned int)(t1023));
        } else {
            t1029 = (int)((int)(a8));
            t1030 = (int)((C_0097e850*)(t1029))->FUN_0097e850();
            t1033 = *(float*)((char*)(t1030));
            *(float*)&v_l20[0] = t1033;
            t1034 = *(float*)((char*)(t1030) + 4);
            t1035 = (int)((int)&v_l20);
            (*(float*)&v_l20[1]) = t1034;
            t1036 = *(float*)((char*)(t1030) + 8);
            (*(float*)&v_l20[2]) = t1036;
            t1037 = (int)FUN_0059ab70((unsigned int)(t1035));
            if ((unsigned char)(t1037) != (unsigned char)0) {
                t1042 = (int)((int)&v_l20);
                t1043 = (int)((int)(a4));
                ((il2c_vc2*)(t1043))->s14((int)(t1042));
            }
            t1047 = (unsigned char)((int)(*(int*)((char*)((int)(a8)) + 204)) > (int)((int)0));
            *(unsigned char*)((char*)((int)(a4)) + 119) = (unsigned char)(t1047);
        }
        t1050 = (int)((int)(a4));
        *(unsigned char*)((char*)((int)(a4)) + 164) = (unsigned char)((int)0);
        t1051 = (int)((il2c_vc3*)(t1050))->s46((int)((int)(-828414407)));
        t1054 = (int)(t1051);
        if (t1054 != (int)0) {
            if ((int)*(int*)((char*)((int)(a8)) + 204) == (int)3) {
                t1055 = (int)((int)(a8) + (int)256);
                t18 = (int)(t1055);
                t1051 = (int)((C_00c0dd70*)(t1054))->FUN_00c0dd70((unsigned int)(t18), *(float*)((char*)((int)(a8)) + 320));
            } else {
                t1056 = (int)((int)(a8) + (int)256);
                t18 = (int)(t1056);
                t1051 = (int)((C_00c0dd70*)(t1054))->FUN_00c0dd70((unsigned int)(t18), *(float*)((char*)((int)(a8)) + 320));
            }
        }
        if (t1013 != (int)0) {
            t1059 = (int)((int)(a8));
            t1060 = (int)((C_00aef400*)(t1059))->FUN_00aef400();
            t1063 = *(float*)((char*)(t1060));
            *(float*)&v_l20[0] = t1063;
            t1064 = *(float*)((char*)(t1060) + 4);
            t1065 = (int)((int)&v_l20);
            (*(float*)&v_l20[1]) = t1064;
            t1066 = *(float*)((char*)(t1060) + 8);
            (*(float*)&v_l20[2]) = t1066;
            t1067 = (int)FUN_0059ab70((unsigned int)(t1065));
            if ((unsigned char)(t1067) != (unsigned char)0) {
                t1070 = (int)((int)&v_l20);
            } else {
                t1070 = (int)((int)g_0167ecf4);
            }
            t1071 = (int)(t1013);
            t1051 = (int)((C_00c41d60*)(t1071))->FUN_00c41d60((unsigned int)(t1070));
            return;
        }
        return;
    }
    return;
}
