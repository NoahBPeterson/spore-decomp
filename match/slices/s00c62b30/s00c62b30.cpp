// 0x00c62b30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c62880/s00c62880.cpp, src/game/SPGonzago/SPMissionUseTool.cpp.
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

struct C_00426730 { void FUN_00426730(unsigned int, unsigned int); };
struct C_00970b30 { int FUN_00970b30(); };
struct C_00c47180 { void FUN_00c47180(unsigned int); };
struct C_00c47e20 { int FUN_00c47e20(unsigned int); };
struct C_00c4a0c0 { void FUN_00c4a0c0(); };
struct C_00c4ad50 { bool FUN_00c4ad50(); };
struct C_00c62a80 { void FUN_00c62a80(); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_00c62b30 {
    __forceinline void f(int t1026, int t1027, unsigned char& v_l73) {
        int t1031;
        int t1032;
        t1031 = (int)(t1026);
        do {
            t1032 = (int)(*(int*)((char*)((int)this) + 4));
            v_l73 = (unsigned char)((unsigned char)(t1027));
            if ((unsigned int)(t1032) < (unsigned int)*(int*)((char*)((int)this) + 8)) {
                *(int*)((char*)((int)this) + 4) = (int)(((int)(t1032 + (int)1)));
                if (t1032 != t1027) {
                    *(unsigned char*)((char*)(t1032)) = (unsigned char)((unsigned char)(t1027));
                }
            } else {
                ((C_00426730*)((int)this))->FUN_00426730((unsigned int)(t1032), (unsigned int)(((int)((int)&v_l73))));
            }
            t1031 = (int)(t1031 - (int)1);
        } while (t1031 != (int)0);
    }
};

extern "C" bool __fastcall FUN_00c62b30(char* self, int edx_unused)
{
    int t1002;
    unsigned char t1003;
    int t1010;
    int t1014;
    int t1019;
    int t1026;
    int t1027;
    unsigned char v_l73;
    int t1041;
    int t1042;
    int t1045;
    int t1046;
    int t1048;
    int t1049;
    int t1052;
    int t1056;
    bool t1061;
    int t1063;
    int t1067;
    int t1071;
    int t1075;
    int t1081;
    bool t1086;
    t1002 = (int)((int)(self));
    t1003 = (unsigned char)((C_00c4ad50*)((int)(self)))->FUN_00c4ad50();
    if ((unsigned char)(t1003) == (unsigned char)0) {
        return false;
    }
    t1010 = (int)(t1002);
    ((il2c_vc0*)(t1010))->s91();
    t1014 = (int)(t1002);
    ((C_00c62a80*)(t1014))->FUN_00c62a80();
    t1019 = (int)(((int)(*(int*)((char*)(t1002) + 504))) - (int)*(int*)((char*)(t1002) + 500));
    t1026 = (int)(t1019 / (int)12);
    t1027 = (int)((int)0);
    if (t1026 > t1027) {
        ((il2c_m1_00c62b30*)((int)(t1002 + (int)520)))->f(t1026, t1027, v_l73);
    }
    t1041 = (int)(t1002);
    t1042 = (int)((C_00970b30*)(t1041))->FUN_00970b30();
    if (t1042 == (int)0) {
        int v_l72[18];
        t1045 = (int)((int)63);
        (*(int*)&v_l72[1]) = (int)(t1045);
        (*(int*)&v_l72[2]) = (int)(t1045);
        t1046 = (int)((int)15);
        (*(int*)&v_l72[4]) = (int)(t1046);
        (*(int*)&v_l72[5]) = (int)(t1046);
        t1048 = (int)(t1002);
        (*(unsigned char*)&v_l72[3]) = (unsigned char)((unsigned char)(t1027));
        (*(unsigned char*)((char*)&v_l72[0] + 13)) = (unsigned char)((unsigned char)(t1027));
        (*(unsigned char*)((char*)&v_l72[0] + 14)) = (unsigned char)((unsigned char)(t1027));
        (*(unsigned char*)((char*)&v_l72[0] + 15)) = (unsigned char)((int)1);
        (*(int*)&v_l72[8]) = (int)(t1027);
        (*(int*)&v_l72[9]) = (int)(t1027);
        (*(int*)&v_l72[10]) = (int)(t1027);
        (*(int*)&v_l72[13]) = (int)(t1027);
        (*(int*)&v_l72[14]) = (int)(t1027);
        (*(int*)&v_l72[15]) = (int)(t1027);
        (*(int*)&v_l72[6]) = (int)((int)7);
        (*(int*)&v_l72[7]) = (int)((int)3);
        (*(int*)&v_l72[0]) = (int)((int)56);
        t1049 = (int)((C_00c47e20*)(t1048))->FUN_00c47e20((unsigned int)(((int)((int)&v_l72))));
        if (t1049 == t1027) {
            t1052 = (int)((*(int*)&v_l72[13]));
            if (t1052 != t1027) {
                if ((int)*(int*)((char*)(t1052) - 4) != t1027) {
                    FUN_00f47380((unsigned int)(t1052));
                }
            }
            t1056 = (int)((*(int*)&v_l72[8]));
            if (t1056 != t1027) {
                if ((int)*(int*)((char*)(t1056) - 4) != t1027) {
                    FUN_00f47380((unsigned int)(t1056));
                }
            }
            t1061 = false;
            return (bool)(t1061);
        }
        t1063 = (int)(t1002);
        ((C_00c47180*)(t1063))->FUN_00c47180((unsigned int)(t1049));
        t1067 = (int)((*(int*)&v_l72[13]));
        if (t1067 != t1027) {
            if ((int)*(int*)((char*)(t1067) - 4) != t1027) {
                FUN_00f47380((unsigned int)(t1067));
            }
        }
        t1071 = (int)((*(int*)&v_l72[8]));
        if (t1071 != t1027) {
            if ((int)*(int*)((char*)(t1071) - 4) != t1027) {
                FUN_00f47380((unsigned int)(t1071));
            }
        }
    }
    t1075 = (int)(t1002);
    ((C_00c4a0c0*)(t1075))->FUN_00c4a0c0();
    t1081 = (int)(t1002);
    ((il2c_vc1*)(t1081))->s92();
    t1086 = true;
    return (bool)(t1086);
}
