// 0x005daf10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s005dae60/s005dae60.cpp, src/game/SPEditors/SPEditorTactilityManager.cpp.
struct il2c_bi_i { int m0; __forceinline il2c_bi_i(int p0) { m0 = p0; } il2c_bi_i(const il2c_bi_i&); };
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
    virtual void s92(int, unsigned char);
};

struct C_005d93d0 { int FUN_005d93d0(unsigned int, unsigned int); };
struct C_005dabf0 { void FUN_005dabf0(unsigned int, il2c_bi_i, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" int __fastcall FUN_005daf10(char* self, int edx_unused, int a4)
{
    int t1000;
    int t1006;
    int t1007;
    int t1008;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int v_l44[5];
    int t1014;
    int v_l24[6];
    int t1015;
    int t1018;
    int t1020;
    int t1021;
    int t1025;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1037;
    int t1038;
    int t1040;
    unsigned char t1041;
    int t1048;
    t1000 = (int)((int)(a4));
    t1006 = (int)((int)(self));
    t1007 = (int)(*(int*)((char*)(t1006) + 12));
    t1008 = (int)((int)0);
    t1010 = (int)(((int)(t1006 + (int)4)));
    if (t1007 != t1008) {
        t1011 = (int)(*(int*)((char*)(t1000)));
        do {
            if ((unsigned int)*(int*)((char*)(t1007) + 16) >= (unsigned int)(t1011)) {
                t1010 = (int)(t1007);
                t1007 = (int)(*(int*)((char*)(t1007) + 4));
            } else {
                t1007 = (int)(*(int*)((char*)(t1007)));
            }
        } while (t1007 != t1008);
    }
    if (t1010 == ((int)(t1006 + (int)4)) || (t1012 = (int)(*(int*)((char*)(t1000))), (unsigned int)(t1012) < (unsigned int)*(int*)((char*)(t1010) + 16))) {
        t1013 = (int)((int)&v_l44);
        t1014 = (int)((int)&v_l24);
        (*(int*)&v_l44[0]) = (int)(t1008);
        (*(int*)&v_l44[1]) = (int)(t1008);
        (*(int*)&v_l44[2]) = (int)(t1008);
        t1015 = (int)((C_005d93d0*)(t1014))->FUN_005d93d0((unsigned int)(t1000), (unsigned int)(t1013));
        *(unsigned char*)&(a4) = (unsigned char)((unsigned char)(t1008));
        t1018 = (int)((int)(a4));
        t1020 = (int)((int)&a4);
        t1021 = (int)(t1006);
        ((C_005dabf0*)(t1021))->FUN_005dabf0((unsigned int)(t1020), (il2c_bi_i((int)(t1010))), (unsigned int)(t1015), (unsigned int)(t1018));
        t1025 = (int)((*(int*)&v_l24[1]));
        t1010 = (int)((int)(a4));
        if (t1025 != t1008) {
            if ((int)*(int*)((char*)(t1025) - 4) != t1008) {
                FUN_00f47380((unsigned int)(t1025));
            }
        }
        t1029 = (int)((*(int*)&v_l24[0]));
        if (t1029 != t1008) {
            t1030 = (int)(*(int*)((char*)(t1029) + 64));
            if (t1030 > (int)1) {
                t1031 = (int)(t1030 - (int)1);
                *(int*)((char*)(t1029) + 64) = (int)(t1031);
                t1032 = (int)(t1010 + (int)20);
                return (int)(t1032);
            }
            t1037 = (int)(*(int*)((char*)(t1029) + 4));
            t1038 = (int)(*(int*)((char*)(t1029)));
            t1040 = (int)((unsigned int)(t1037) >> (int)31);
            t1041 = (unsigned char)((unsigned char)(t1040) & (unsigned char)1);
            ((il2c_vc1*)(t1038))->s92((int)(t1029), (unsigned char)(t1041));
        }
    }
    t1048 = (int)(t1010 + (int)20);
    return (int)(t1048);
}

