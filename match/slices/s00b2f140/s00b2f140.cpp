// 0x00b2f140: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b2e940/s00b2e940.cpp.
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
    virtual void s91(int, int);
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
    virtual void s92(int, unsigned char);
};

struct C_00ad2800 { int FUN_00ad2800(); };
struct C_00b2e830 { void FUN_00b2e830(); };
extern "C" int __cdecl FUN_00b3d3c0(...);

extern "C" void __fastcall FUN_00b2f140(char* self, int edx_unused)
{
    int t1041;
    int t1003;
    int t1006;
    int t1007;
    int t1037;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1016;
    int t1017;
    int t1018;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1030;
    unsigned char t1031;
    int t1038;
    int t1039;
    t1041 = (int)((int)(self));
    t1003 = (int)FUN_00b3d3c0();
    t1006 = (int)(t1003);
    t1007 = (int)((C_00ad2800*)(t1006))->FUN_00ad2800();
    t1037 = (int)(t1007);
    t1011 = (int)(*(int*)((char*)(t1037) + 4));
    t1012 = (int)(*(int*)((char*)(t1011)));
    t1013 = (int)(t1011);
    if (t1012 == (int)0) {
        t1013 = (int)(t1011 + (int)4);
        if ((int)*(int*)((char*)(t1011) + 4) == t1012) {
            do {
                t1013 = (int)(t1013 + (int)4);
            } while ((int)*(int*)((char*)(t1013)) == (int)0);
        }
        t1012 = (int)(*(int*)((char*)(t1013)));
    }
    t1014 = (int)(*(int*)((char*)(t1037) + 8));
    if (t1012 != (int)*(int*)((char*)(t1011) + (t1014)*4)) {
        do {
            t1016 = (int)(*(int*)((char*)(t1012) + 8));
            t1017 = (int)(*(int*)((char*)(t1016) + 120));
            if (t1017 != (int)0) {
                t1018 = (int)(*(int*)((char*)(t1017)));
                ((il2c_vc0*)(t1018))->s91((int)(t1017), (int)((int)0));
                t1024 = (int)(*(int*)((char*)(t1016) + 120));
                if (t1024 != (int)0) {
                    *(int*)((char*)(t1016) + 120) = (int)((int)0);
                    t1025 = (int)(*(int*)((char*)(t1024) + 64));
                    if (t1025 > (int)1) {
                        t1026 = (int)(t1025 - (int)1);
                        *(int*)((char*)(t1024) + 64) = (int)(t1026);
                    } else {
                        t1027 = (int)(*(int*)((char*)(t1024) + 4));
                        t1028 = (int)(*(int*)((char*)(t1024)));
                        t1030 = (int)((unsigned int)(t1027) >> (int)31);
                        t1031 = (unsigned char)((unsigned char)(t1030) & (unsigned char)1);
                        ((il2c_vc1*)(t1028))->s92((int)(t1024), (unsigned char)(t1031));
                    }
                }
            }
            t1012 = (int)(*(int*)((char*)(t1012) + 16));
            if (t1012 == (int)0) {
                do {
                    t1012 = (int)(*(int*)((char*)(t1013) + 4));
                    t1013 = (int)(t1013 + (int)4);
                } while (t1012 == (int)0);
            }
            t1038 = (int)(*(int*)((char*)(t1037) + 8));
            t1039 = (int)(*(int*)((char*)(t1037) + 4));
        } while (t1012 != (int)*(int*)((char*)(t1039) + (t1038)*4));
    }
    ((C_00b2e830*)(t1041))->FUN_00b2e830();
    return;
}
