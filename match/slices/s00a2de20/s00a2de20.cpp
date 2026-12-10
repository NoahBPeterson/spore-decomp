// 0x00a2de20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a2d790/s00a2d790.cpp, src/game/SPAudio/AudioSystem.cpp.
struct il2c_vc0 {
    virtual void s0();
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
    virtual void s92(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_016e61a8[];
int __cdecl FUN_006782c0(...);
struct C_00a21390 { void FUN_00a21390(); };
struct C_00a2bb30 { void FUN_00a2bb30(); };
struct C_0112c600 { void FUN_0112c600(); };
struct C_0112c620 { void FUN_0112c620(); };
struct G1_00a2de20 {
    int v_l16;
    __forceinline G1_00a2de20(int t1013) {
        v_l16 = (int)(t1013);
        if (t1013 != (int)0) {
            ((il2c_vc0*)(t1013))->s0();
        }
    }
    __forceinline ~G1_00a2de20() {
        if ((v_l16) != (int)0) {
            ((il2c_vc2*)((v_l16)))->s1();
        }
    }
};
struct G2_00a2de20 {
    int v_l16;
    __forceinline G2_00a2de20(int t1038) {
        v_l16 = (int)(t1038);
        if (t1038 != (int)0) {
            ((il2c_vc3*)(t1038))->s0();
        }
    }
    __forceinline ~G2_00a2de20() {
        if ((v_l16) != (int)0) {
            ((il2c_vc4*)((v_l16)))->s1();
        }
    }
};
struct G0_00a2de20 {
    int v_l17;
    __forceinline ~G0_00a2de20() {
        int t1073;
        t1073 = (int)((int)(*(int*)g_016e61a8));
        if (t1073 != (int)0) {
            ((C_0112c620*)(t1073))->FUN_0112c620();
        }
    }
};

bool __fastcall FUN_00a2de20(char* self, int edx_unused)
{
    int t1007;
    int t1011;
    int t1012;
    int t1013;
    int v_l16;
    int t1036;
    int t1037;
    int t1038;
    int t1056;
    int t1057;
    int t1060;
    int t1061;
    t1007 = *(int*)g_016e61a8;
    if (t1007 != 0) {
        ((C_0112c600*)t1007)->FUN_0112c600();
    }
    G0_00a2de20 o0;
    t1011 = *(int*)((char*)(int)self + 1153956);
    t1012 = *(int*)((char*)(int)self + 1153960);
    if (t1011 != t1012) {
        do {
            t1013 = *(int*)(char*)t1011;
            {
                G1_00a2de20 o1(t1013);
                ((C_00a21390*)t1013)->FUN_00a21390();
                ((il2c_vc1*)(int)self)->s92(t1013);
            }
            t1011 = t1011 + 4;
        } while (t1011 != t1012);
    }
    t1036 = *(int*)((char*)(int)self + 1153956);
    t1037 = *(int*)((char*)(int)self + 1153960);
    if (t1036 != t1037) {
        do {
            t1038 = *(int*)(char*)t1036;
            {
                G2_00a2de20 o2(t1038);
                ((C_00a2bb30*)t1038)->FUN_00a2bb30();
            }
            t1036 = t1036 + 4;
        } while (t1036 != t1037);
    }
    t1056 = *(int*)((char*)(int)self + 1153960);
    v_l16 = *(int*)((char*)(int)self + 1153956);
    t1057 = (int)FUN_006782c0((unsigned int)t1056, (unsigned int)t1056, (unsigned int)*(int*)((char*)(int)self + 1153956));
    t1060 = *(int*)((char*)(int)self + 1153960);
    t1061 = t1057;
    if ((unsigned int)t1057 < (unsigned int)t1060) {
        do {
            if (*(int*)(char*)t1061 != 0) {
                ((il2c_vc5*)*(int*)(char*)t1061)->s1();
            }
            t1061 = t1061 + 4;
        } while ((unsigned int)t1061 < (unsigned int)t1060);
    }
    *(int*)((char*)(int)self + 1153960) += -(t1056 - v_l16 >> 2) + -(t1056 - v_l16 >> 2) + (-(t1056 - v_l16 >> 2) + -(t1056 - v_l16 >> 2));
    return (bool)(unsigned char)1;
}
