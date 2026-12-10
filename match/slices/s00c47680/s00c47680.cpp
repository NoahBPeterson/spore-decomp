// 0x00c47680: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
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
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_0146d164[];
extern "C" unsigned char g_0146d174[];
extern "C" unsigned char g_0146d188[];
extern "C" unsigned char g_0146d200[];
extern "C" unsigned char g_0146dfb4[];
extern "C" unsigned char g_0146fbf0[];
struct C_006b5240 { void FUN_006b5240(); };
struct C_00ae6970 { void FUN_00ae6970(); };
struct C_00b184c0 { void FUN_00b184c0(); };
struct C_00b638b0 { void FUN_00b638b0(); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00c47680(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1009;
    int t1015;
    int t1019;
    int t1023;
    int t1027;
    int t1031;
    int t1037;
    int t1043;
    int t1044;
    int t1045;
    int t1046;
    int t1050;
    int t1051;
    int t1052;
    int t1053;
    int t1057;
    int t1061;
    int t1065;
    int t1069;
    int t1073;
    int t1077;
    int t1081;
    int t1087;
    int t1093;
    int t1099;
    int t1103;
    int t1107;
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002)) = (int)((int)g_0146d200);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_0146dfb4);
    *(int*)((char*)(t1002) + 52) = (int)((int)g_0146fbf0);
    _ReadWriteBarrier();
    t1003 = (int)(*(int*)((char*)(t1002) + 488));
    if (t1003 != (int)0) {
        ((il2c_vc0*)(t1003))->s48();
    }
    t1009 = (int)(*(int*)((char*)(t1002) + 484));
    if (t1009 != (int)0) {
        ((il2c_vc1*)(t1009))->s1();
    }
    t1015 = (int)(*(int*)((char*)(t1002) + 464));
    if (t1015 != (int)0) {
        if ((int)*(int*)((char*)(t1015) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1015));
        }
    }
    t1019 = (int)(*(int*)((char*)(t1002) + 444));
    if (t1019 != (int)0) {
        if ((int)*(int*)((char*)(t1019) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1019));
        }
    }
    t1023 = (int)(*(int*)((char*)(t1002) + 424));
    if (t1023 != (int)0) {
        if ((int)*(int*)((char*)(t1023) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1023));
        }
    }
    t1027 = (int)(*(int*)((char*)(t1002) + 404));
    if (t1027 != (int)0) {
        if ((int)*(int*)((char*)(t1027) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1027));
        }
    }
    t1031 = (int)(*(int*)((char*)(t1002) + 384));
    if (t1031 != (int)0) {
        ((il2c_vc2*)(t1031))->s1();
    }
    t1037 = (int)(*(int*)((char*)(t1002) + 380));
    if (t1037 != (int)0) {
        ((il2c_vc3*)(t1037))->s1();
    }
    t1043 = (int)(*(int*)((char*)(t1002) + 348));
    t1044 = (int)(*(int*)((char*)(t1002) + 356));
    t1045 = (int)(t1044 - t1043);
    t1046 = (int)(t1045 & (int)(-2));
    if (t1046 > (int)2) {
        if (t1043 != (int)0) {
            FUN_00f47380((unsigned int)(t1043));
        }
    }
    t1050 = (int)(*(int*)((char*)(t1002) + 332));
    t1051 = (int)(*(int*)((char*)(t1002) + 340));
    t1052 = (int)(t1051 - t1050);
    t1053 = (int)(t1052 & (int)(-2));
    if (t1053 > (int)2) {
        if (t1050 != (int)0) {
            FUN_00f47380((unsigned int)(t1050));
        }
    }
    t1057 = (int)(*(int*)((char*)(t1002) + 308));
    if (t1057 != (int)0) {
        if ((int)*(int*)((char*)(t1057) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1057));
        }
    }
    t1061 = (int)(*(int*)((char*)(t1002) + 284));
    if (t1061 != (int)0) {
        if ((int)*(int*)((char*)(t1061) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1061));
        }
    }
    t1065 = (int)(*(int*)((char*)(t1002) + 264));
    if (t1065 != (int)0) {
        if ((int)*(int*)((char*)(t1065) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1065));
        }
    }
    t1069 = (int)(t1002 + (int)224);
    ((C_00ae6970*)(t1069))->FUN_00ae6970();
    t1073 = (int)(*(int*)((char*)(t1002) + 204));
    if (t1073 != (int)0) {
        if ((int)*(int*)((char*)(t1073) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1073));
        }
    }
    t1077 = (int)(t1002 + (int)176);
    ((C_006b5240*)(t1077))->FUN_006b5240();
    t1081 = (int)(*(int*)((char*)(t1002) + 156));
    if (t1081 != (int)0) {
        ((il2c_vc4*)(t1081))->s48();
    }
    t1087 = (int)(*(int*)((char*)(t1002) + 152));
    if (t1087 != (int)0) {
        ((il2c_vc5*)(t1087))->s1();
    }
    t1093 = (int)(*(int*)((char*)(t1002) + 144));
    if (t1093 != (int)0) {
        ((il2c_vc6*)(t1093))->s1();
    }
    t1099 = (int)(t1002 + (int)88);
    *(int*)((char*)(t1002)) = (int)((int)g_0146d188);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_0146d174);
    *(int*)((char*)(t1002) + 52) = (int)((int)g_0146d164);
    ((C_00b638b0*)(t1099))->FUN_00b638b0();
    t1103 = (int)(t1002 + (int)56);
    ((C_00b638b0*)(t1103))->FUN_00b638b0();
    *(int*)((char*)(t1002) + 52) = (int)((int)g_013eb394);
    t1107 = (int)(t1002);
    ((C_00b184c0*)(t1107))->FUN_00b184c0();
    return;
}

