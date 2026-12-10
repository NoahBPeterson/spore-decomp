// 0x00968c50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00967d40/s00967d40.cpp, src/game/UTFSpore_Win32/ComboBox.cpp.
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
    virtual void s69(int);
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
};


extern "C" void __fastcall FUN_00968c50(char* self, int edx_unused, int a4, int a8)
{
    char* il2c_v0;
    int t8;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1015;
    int v_l28[7];
    t8 = (int)((int)(a4));
    t1003 = (int)((int)(self));
    if (t8 != (int)*(int*)((char*)(t1003) + 16)) {
        il2c_v0 = (char*)(t1003) + 60;
        t1005 = (int)(*(int*)(il2c_v0 + 4) - *(int*)il2c_v0);
        t1006 = (int)(t1005 >> (int)4);
        if ((unsigned int)(t8) >= (unsigned int)(t1006)) {
            t1007 = (int)(*(volatile int*)((char*)(t1003) + 64));
            t1008 = (int)(t1007 - (int)*(int*)((char*)(t1003) + 60));
            t1009 = (int)(t1008 >> (int)4);
            t8 = (int)(t1009 - (int)1);
        }
        *(int*)((char*)(t1003) + 16) = (int)(t8);
        if ((unsigned char)(a8) != (unsigned char)0) {
            t1010 = (int)(*(int*)((char*)(t1003) - 392));
            (*(int*)&v_l28[2]) = (int)((int)1330980840);
            if (t1010 != (int)0) {
                (*(int*)&v_l28[3]) = (int)(t1010);
            } else {
                t1011 = (int)(*(int*)((char*)(t1003) - 396));
                (*(int*)&v_l28[3]) = (int)(t1011);
            }
            (*(int*)&v_l28[4]) = (int)(t8);
            t1015 = (int)((int)&v_l28);
            ((il2c_vc0*)((t1003 + (int)(-520))))->s69((int)(t1015));
        }
        ((il2c_vc1*)((t1003 + (int)(-520))))->s36();
    }
    return;
}

