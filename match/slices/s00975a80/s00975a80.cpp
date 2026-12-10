// 0x00975a80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00974c60/s00974c60.cpp, src/game/UTFSpore_Win32/Grid.cpp.
struct il2c_fr0 {
    int v_l8;
    int v_l4;
};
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
    virtual int s41(int, int);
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
};

struct C_00975300 { void FUN_00975300(unsigned int); };

extern "C" bool __fastcall FUN_00975a80(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1002;
    int t1003;
    int t1005;
    int t1006;
    int t1008;
    bool t1009;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1019;
    int t1020;
    bool t1024;
    int t1027;
    bool t1031;
    il2c_fr0 fr0;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 4));
    t1005 = (int)(t1003 & (int)(-250970));
    t1006 = (int)(t1005 | (int)11174);
    *(int*)((char*)(t1002) + 88) = (int)((int)(a4));
    *(int*)((char*)(t1002) + 4) = (int)(t1006);
    *(int*)((char*)(t1002) + 92) = (int)((int)(-1));
    *(int*)((char*)(t1002) + 160) = (int)((int)1);
    *(int*)((char*)(t1002) + 164) = (int)((int)(a8));
    if ((unsigned char)(a12) != (unsigned char)0) {
        t1008 = (int)(t1006 | (int)4096);
        *(int*)((char*)(t1002) + 4) = (int)(t1008);
        t1009 = true;
        return (bool)(t1009);
    }
    if ((int)(a8) > (int)0) {
        t1013 = (int)((int)&fr0.v_l4);
        t1014 = (int)((int)&fr0.v_l8);
        t1015 = (int)(t1002);
        t1016 = (int)((il2c_vc0*)(t1015))->s41((int)(t1014), (int)(t1013));
        if ((unsigned char)(t1016) == (unsigned char)0) {
            t1019 = (int)((int)&fr0.v_l8);
            t1020 = (int)(t1002 + (int)168);
            fr0.v_l8 = (int)((int)0);
            fr0.v_l4 = (int)((int)0);
            ((C_00975300*)(t1020))->FUN_00975300((unsigned int)(t1019));
            t1024 = true;
            return (bool)(t1024);
        }
    } else {
        t1027 = (int)(t1002);
        ((il2c_vc1*)(t1027))->s45();
    }
    t1031 = true;
    return (bool)(t1031);
}
