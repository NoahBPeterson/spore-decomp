// 0x00bfed50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bfec30/s00bfec30.cpp, src/game/SPGonzago/_at_00bf0000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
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
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_014699c8[];
extern "C" unsigned char g_01469a30[];
extern "C" unsigned char g_01469af4[];
extern "C" unsigned char g_01469b08[];
struct C_00abf900 { void FUN_00abf900(); };
struct C_00b184c0 { void FUN_00b184c0(); };
struct C_00b638b0 { void FUN_00b638b0(); };
struct C_00bfcd00 { void FUN_00bfcd00(); };
struct C_00c8a420 { void FUN_00c8a420(); };

extern "C" void __fastcall FUN_00bfed50(char* self, int edx_unused)
{
    int t1003;
    int t1019;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1031;
    int t1032;
    unsigned char t1033;
    int t1040;
    int t1046;
    int t1050;
    int t1055;
    t1003 = (int)((int)(self));
    *(int*)((char*)(t1003)) = (int)((int)g_01469b08);
    *(int*)((char*)(t1003) + 4) = (int)((int)g_01469af4);
    *(int*)((char*)(((int)(t1003 + (int)52)))) = (int)((int)g_01469a30);
    *(int*)((char*)(((int)(t1003 + (int)264)))) = (int)((int)g_014699c8);
    ((C_00b638b0*)(((int)(t1003 + (int)616))))->FUN_00b638b0();
    ((C_00abf900*)(((int)(t1003 + (int)560))))->FUN_00abf900();
    ((C_00b638b0*)(((int)(t1003 + (int)496))))->FUN_00b638b0();
    t1019 = (int)(*(int*)((char*)(t1003) + 480));
    if (t1019 != (int)0) {
        ((il2c_vc0*)(t1019))->s1();
    }
    t1025 = (int)(*(int*)((char*)(t1003) + 476));
    if (t1025 != (int)0) {
        t1026 = (int)(*(int*)((char*)(t1025) + 64));
        if (t1026 > (int)1) {
            t1027 = (int)(t1026 - (int)1);
            *(int*)((char*)(t1025) + 64) = (int)(t1027);
        } else {
            t1028 = (int)(*(int*)((char*)(t1025)));
            t1031 = (int)(*(int*)((char*)(t1025) + 4));
            t1032 = (int)((unsigned int)(t1031) >> (int)31);
            t1033 = (unsigned char)((unsigned char)(t1032) & (unsigned char)1);
            ((il2c_vc1*)(t1028))->s92((int)(t1025), (unsigned char)(t1033));
        }
    }
    t1040 = (int)(*(int*)((char*)(t1003) + 472));
    if (t1040 != (int)0) {
        ((il2c_vc2*)(t1040))->s1();
    }
    t1046 = (int)(((int)(t1003 + (int)264)));
    ((C_00bfcd00*)(t1046))->FUN_00bfcd00();
    t1050 = (int)(((int)(t1003 + (int)52)));
    ((C_00c8a420*)(t1050))->FUN_00c8a420();
    t1055 = (int)(t1003);
    ((C_00b184c0*)(t1055))->FUN_00b184c0();
    return;
}
