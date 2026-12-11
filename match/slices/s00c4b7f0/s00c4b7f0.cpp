// 0x00c4b7f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c4a850/s00c4a850.cpp, src/game/SPGonzago/SPMissionBalance.cpp.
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
    virtual int s9(int, int);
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
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual void s70();
    virtual void s71();
    virtual void s72();
    virtual void s73();
    virtual int s74();
};

struct C_0041e990 { int FUN_0041e990(); };
struct C_00970b30 { int FUN_00970b30(); };
struct C_00ba7bd0 { void FUN_00ba7bd0(); };
struct C_00ba8220 { void FUN_00ba8220(); };
struct C_00c45b40 { int FUN_00c45b40(); };
struct C_00c47180 { void FUN_00c47180(unsigned int); };
struct C_00c474b0 { int FUN_00c474b0(unsigned int); };
struct C_00c47e20 { int FUN_00c47e20(unsigned int); };
struct C_00c4a0c0 { void FUN_00c4a0c0(); };
struct C_00c4ad50 { int FUN_00c4ad50(); };

extern "C" bool __fastcall FUN_00c4b7f0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1006;
    int t1010;
    int t1013;
    int t1014;
    int t1018;
    int t1019;
    int t1023;
    unsigned char t12;
    int t1024;
    int t1025;
    int t1028;
    int t1029;
    int t1032;
    int t1036;
    int t1040;
    int t21;
    int t35;
    int t1047;
    int t1041;
    int t1045;
    int t1046;
    int t1050;
    bool t1054;
    int t1056;
    int t1060;
    int t1066;
    int t1067;
    int t1070;
    bool t1074;
    int il2c_f1;
    t1002 = (int)((int)(self));
    t1003 = (int)((C_00c4ad50*)((int)(self)))->FUN_00c4ad50();
    do {
        int v_l72[18];
        il2c_f1 = 0;
        if ((unsigned char)(t1003) != (unsigned char)0) {
            if ((int)(*(int*)((char*)(t1002) + 384)) != (int)0) {
                t1006 = (int)(*(int*)((char*)(t1002) + 384));
                int v_l76;
                t1010 = (int)((il2c_vc0*)(t1006))->s9((int)((int)(-115020808)), (int)(((int)((int)&v_l76))));
                if ((unsigned char)(t1010) != (unsigned char)0) {
                    t1013 = (int)(v_l76);
                    if ((unsigned short)*(unsigned short*)((char*)(t1013) + 18) == (unsigned short)9) {
                        t1014 = (int)((C_0041e990*)(t1013))->FUN_0041e990();
                        *(int*)((char*)(t1002) + 500) = (int)(((int)(*(int*)((char*)(t1014)))));
                    }
                }
            }
            t1018 = (int)(t1002);
            t1019 = (int)((C_00970b30*)(t1018))->FUN_00970b30();
            if (t1019 != (int)0) {
                break;
            }
            t1023 = (int)((unsigned int)(((int)(*(int*)((char*)(t1002) + 304)))) >> (int)3);
            t12 = (unsigned char)((unsigned char)(t1023) & (unsigned char)1);
            if (t12 != (unsigned char)0) {
                t1024 = (int)(t1002);
                t1025 = (int)((C_00c45b40*)(t1024))->FUN_00c45b40();
                t1028 = (int)(t1002);
                t1029 = (int)((C_00c474b0*)(t1028))->FUN_00c474b0((unsigned int)(t1025));
                if (t1029 != (int)0) {
                    t1032 = (int)(t1002);
                    ((C_00c47180*)(t1032))->FUN_00c47180((unsigned int)(t1029));
                    break;
                }
                t1036 = (int)((int)&v_l72);
                ((C_00ba7bd0*)(t1036))->FUN_00ba7bd0();
                t1040 = (int)((int)&v_l72);
                (*(int*)&v_l72[0]) = (int)((int)32);
                t21 = (int)(t1040);
                t35 = (int)(t1002);
                t1047 = (int)((C_00c47e20*)(t35))->FUN_00c47e20((unsigned int)(t21));
            } else {
                t1041 = (int)((int)&v_l72);
                ((C_00ba7bd0*)(t1041))->FUN_00ba7bd0();
                t1045 = (int)((int)&v_l72);
                (*(int*)&v_l72[0]) = (int)((int)56);
                t21 = (int)(t1045);
                t1046 = (int)(t1002);
                t1047 = (int)((C_00c47e20*)(t1046))->FUN_00c47e20((unsigned int)(t21));
            }
            if (t1047 != (int)0) {
                il2c_f1 = 1;
            }
            if (il2c_f1 == 0) {
                t1050 = (int)((int)&v_l72);
                ((C_00ba8220*)(t1050))->FUN_00ba8220();
            }
        }
        if (il2c_f1 == 0) {
            t1054 = false;
            return (bool)(t1054);
        }
        t1056 = (int)(t1002);
        ((C_00c47180*)(t1056))->FUN_00c47180((unsigned int)(t1047));
        t1060 = (int)((int)&v_l72);
        ((C_00ba8220*)(t1060))->FUN_00ba8220();
    } while (0);
    t1066 = (int)(t1002);
    t1067 = (int)((il2c_vc1*)(t1066))->s74();
    if ((unsigned char)(t1067) == (unsigned char)0) {
        t1054 = false;
        return (bool)(t1054);
    }
    t1070 = (int)(t1002);
    ((C_00c4a0c0*)(t1070))->FUN_00c4a0c0();
    t1074 = true;
    return (bool)(t1074);
}
