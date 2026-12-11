// 0x00c5ea60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c5e260/s00c5e260.cpp, src/game/SPGonzago/_at_00c50000.cpp.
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
    virtual void s74();
    virtual void s75();
    virtual void s76();
    virtual void s77();
    virtual void s78();
    virtual void s79();
    virtual void s80();
    virtual void s81();
    virtual void s82();
    virtual void s83();
    virtual void s84();
    virtual void s85();
    virtual void s86();
    virtual void s87();
    virtual void s88();
    virtual void s89();
    virtual void s90();
    virtual void s91();
    virtual void s92();
};

struct C_00970b30 { int FUN_00970b30(); };
struct C_00ba7bd0 { void FUN_00ba7bd0(); };
struct C_00ba8220 { void FUN_00ba8220(); };
struct C_00c45b40 { int FUN_00c45b40(); };
struct C_00c45b60 { int FUN_00c45b60(); };
struct C_00c47180 { void FUN_00c47180(unsigned int); };
struct C_00c474b0 { int FUN_00c474b0(unsigned int); };
struct C_00c47610 { void FUN_00c47610(unsigned int, unsigned int); };
struct C_00c47e20 { int FUN_00c47e20(unsigned int); };
struct C_00c4a0c0 { void FUN_00c4a0c0(); };
struct C_00c4ad50 { int FUN_00c4ad50(); };
struct C_00c74690 { void FUN_00c74690(unsigned int, unsigned int, unsigned int); };

extern "C" bool __fastcall FUN_00c5ea60(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int t1014;
    int t1019;
    unsigned char t9;
    int t1021;
    int t1022;
    int t1030;
    int t1039;
    int t1040;
    int t1043;
    int t1047;
    int t1048;
    int t1049;
    int t1052;
    bool t1056;
    int t1058;
    int t1062;
    int t1068;
    int t1069;
    int t1072;
    int t1078;
    bool t1082;
    int il2c_f1;
    t1002 = (int)((int)(self));
    t1003 = (int)((C_00c4ad50*)((int)(self)))->FUN_00c4ad50();
    do {
        int v_l72[18];
        il2c_f1 = 0;
        if ((unsigned char)(t1003) != (unsigned char)0) {
            t1006 = (int)(t1002);
            t1007 = (int)((C_00c45b40*)(t1006))->FUN_00c45b40();
            t1010 = (int)(t1002);
            t1011 = (int)((C_00c474b0*)(t1010))->FUN_00c474b0((unsigned int)(t1007));
            if (t1011 != (int)0) {
                t1014 = (int)(t1002);
                ((C_00c47180*)(t1014))->FUN_00c47180((unsigned int)(t1011));
            }
            t1019 = (int)((unsigned int)(((int)(*(int*)((char*)(t1002) + 304)))) >> (int)3);
            t9 = (unsigned char)((unsigned char)(t1019) & (unsigned char)1);
            if (t9 != (unsigned char)0) {
                if ((int)*(int*)((char*)(t1002) + 120) == (int)(-1994161143)) {
                    t1021 = (int)(t1002 + (int)368);
                    t1022 = (int)(t1002);
                    ((C_00c47610*)((int)(t1002)))->FUN_00c47610((unsigned int)((int)((C_00c45b60*)(t1022))->FUN_00c45b60()), (unsigned int)(t1021));
                    t1030 = (int)(t1002);
                    ((C_00c74690*)((int)((C_00970b30*)(t1030))->FUN_00970b30()))->FUN_00c74690((unsigned int)(t1021), (unsigned int)((int)0), (unsigned int)((int)0));
                }
            }
            t1039 = (int)(t1002);
            t1040 = (int)((C_00970b30*)(t1039))->FUN_00970b30();
            if (t1040 != (int)0) {
                break;
            }
            t1043 = (int)((int)&v_l72);
            ((C_00ba7bd0*)(t1043))->FUN_00ba7bd0();
            t1047 = (int)((int)&v_l72);
            t1048 = (int)(t1002);
            (*(int*)&v_l72[0]) = (int)((int)56);
            t1049 = (int)((C_00c47e20*)(t1048))->FUN_00c47e20((unsigned int)(t1047));
            if (t1049 != (int)0) {
                il2c_f1 = 1;
            }
            if (il2c_f1 == 0) {
                t1052 = (int)((int)&v_l72);
                ((C_00ba8220*)(t1052))->FUN_00ba8220();
            }
        }
        if (il2c_f1 == 0) {
            t1056 = false;
            return (bool)(t1056);
        }
        t1058 = (int)(t1002);
        ((C_00c47180*)(t1058))->FUN_00c47180((unsigned int)(t1049));
        t1062 = (int)((int)&v_l72);
        ((C_00ba8220*)(t1062))->FUN_00ba8220();
    } while (0);
    t1068 = (int)(t1002);
    t1069 = (int)((il2c_vc0*)(t1068))->s74();
    if ((unsigned char)(t1069) == (unsigned char)0) {
        t1056 = false;
        return (bool)(t1056);
    }
    t1072 = (int)(t1002);
    ((C_00c4a0c0*)(t1072))->FUN_00c4a0c0();
    t1078 = (int)(t1002);
    ((il2c_vc1*)(t1078))->s92();
    t1082 = true;
    return (bool)(t1082);
}
