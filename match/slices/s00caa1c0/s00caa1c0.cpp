// 0x00caa1c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPVehicle.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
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
    virtual int s11();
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
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
};

struct C_00abf710 { void FUN_00abf710(); };
struct C_00ac0450 { void FUN_00ac0450(); };
struct C_00ae6e70 { void FUN_00ae6e70(unsigned int, unsigned int); };
struct C_00b225d0 { void FUN_00b225d0(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00be2420 { void FUN_00be2420(unsigned int); };
struct C_00bfc720 { void FUN_00bfc720(); };
struct C_00c43f90 { void FUN_00c43f90(); };
struct C_00c7dba0 { void FUN_00c7dba0(); };
struct C_00c9f250 { void FUN_00c9f250(); };
struct C_00ca0430 { void FUN_00ca0430(); };
struct C_00ca9cc0 { void FUN_00ca9cc0(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00dc6370(...);

extern "C" void __fastcall FUN_00caa1c0(char* self, int edx_unused)
{
    int t1003;
    int t1007;
    int t1008;
    int t1009;
    int t1013;
    int t1014;
    int t1024;
    int t1025;
    int t1029;
    int t1033;
    int t1037;
    int t1041;
    int t1047;
    int t1051;
    int t1054;
    int t1057;
    int t1061;
    int t1068;
    int t1074;
    int t1080;
    int t1081;
    int t1082;
    int t1086;
    int t1089;
    int t1093;
    int t1097;
    int t1103;
    int t1107;
    int t1111;
    int t1115;
    t1003 = (int)((int)(self));
    ((C_00c9f250*)((int)(self)))->FUN_00c9f250();
    t1007 = (int)(*(int*)((char*)(t1003) + 3176));
    t1008 = (int)(*(int*)((char*)(t1003) + 3172));
    t1009 = (int)(t1003 + (int)3172);
    ((C_00ca9cc0*)(t1009))->FUN_00ca9cc0((unsigned int)(t1008), (unsigned int)(t1007));
    t1013 = (int)(*(int*)((char*)(t1003) + 2912));
    t1014 = (int)((int)0);
    if (t1013 != t1014) {
        *(int*)((char*)(t1003) + 2912) = (int)(t1014);
        _ReadWriteBarrier();
        ((il2c_vc0*)(t1013))->s2();
    }
    FUN_00dc6370((unsigned int)(t1003));
    t1024 = (int)(t1003 + (int)1288);
    t1025 = (int)(t1024);
    ((C_00bfc720*)(t1025))->FUN_00bfc720();
    t1029 = (int)(t1003 + (int)1488);
    ((C_00abf710*)(t1029))->FUN_00abf710();
    t1033 = (int)(t1003 + (int)1592);
    ((C_00ac0450*)(t1033))->FUN_00ac0450();
    t1037 = (int)(t1003 + (int)52);
    ((C_00c43f90*)(t1037))->FUN_00c43f90();
    t1041 = (int)(*(int*)((char*)(t1003) + 44));
    if (t1041 != t1014) {
        *(int*)((char*)(t1003) + 44) = (int)(t1014);
        _ReadWriteBarrier();
        ((il2c_vc1*)(t1041))->s1();
    }
    t1047 = (int)(t1003 + (int)1616);
    ((C_00c7dba0*)(t1047))->FUN_00c7dba0();
    t1051 = (int)(*(int*)((char*)(t1003) + 2908));
    if (t1051 != t1014) {
        t1054 = (int)((il2c_vc2*)(t1051))->s11();
        if ((unsigned char)(t1054) == (unsigned char)0) {
            t1057 = (int)(*(int*)((char*)(t1003) + 2908));
            ((C_00be2420*)(t1057))->FUN_00be2420((unsigned int)(t1024));
        }
    }
    t1061 = (int)(*(int*)((char*)(t1003) + 2908));
    if (t1061 != t1014) {
        *(int*)((char*)(t1003) + 2908) = (int)(t1014);
        _ReadWriteBarrier();
        ((il2c_vc3*)(t1061))->s1();
    }
    *(int*)((char*)(t1003) + 3336) = (int)(t1014);
    *(int*)((char*)(t1003) + 3340) = (int)(t1014);
    _ReadWriteBarrier();
    t1068 = (int)(*(int*)((char*)(t1003) + 2940));
    if (t1068 != t1014) {
        *(int*)((char*)(t1003) + 2940) = (int)(t1014);
        _ReadWriteBarrier();
        ((il2c_vc4*)(t1068))->s48();
    }
    t1074 = (int)(*(int*)((char*)(t1003) + 3008));
    if (t1074 != t1014) {
        *(int*)((char*)(t1003) + 3008) = (int)(t1014);
        _ReadWriteBarrier();
        ((il2c_vc5*)(t1074))->s1();
    }
    t1080 = (int)(*(int*)((char*)(t1003) + 2960));
    t1081 = (int)(*(int*)((char*)(t1003) + 2956));
    t1082 = (int)(t1003 + (int)2956);
    ((C_00ae6e70*)(t1082))->FUN_00ae6e70((unsigned int)(t1081), (unsigned int)(t1080));
    if ((int)*(int*)((char*)(t1003) + 3324) != t1014) {
        t1086 = (int)FUN_00b3d300();
        if (t1086 != (int)0) {
            t1089 = (int)(*(int*)((char*)(t1003) + 3324));
            ((C_00b225d0*)(((int)FUN_00b3d300())))->FUN_00b225d0((unsigned int)(t1089));
        }
        t1097 = (int)(*(int*)((char*)(t1003) + 3324));
        *(int*)((char*)(t1003) + 3324) = (int)(t1014);
        if (t1097 != t1014) {
            ((il2c_vc6*)(t1097))->s1();
        }
    }
    if ((int)*(int*)((char*)(t1003) + 3332) != t1014) {
        t1103 = (int)(t1003);
        ((C_00ca0430*)(t1103))->FUN_00ca0430();
        *(int*)((char*)(t1003) + 3332) = (int)(t1014);
    }
    t1107 = (int)(*(int*)((char*)(t1003) + 3476));
    if (t1107 != t1014) {
        ((C_00b225d0*)(((int)FUN_00b3d300())))->FUN_00b225d0((unsigned int)(t1107));
        t1115 = (int)(*(int*)((char*)(t1003) + 3476));
        if (t1115 != t1014) {
            *(int*)((char*)(t1003) + 3476) = (int)(t1014);
            _ReadWriteBarrier();
            ((il2c_vc7*)(t1115))->s1();
            return;
        }
    }
    return;
}

