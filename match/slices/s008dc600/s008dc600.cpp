// 0x008dc600: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008dc1a0/s008dc1a0.cpp, src/game/UTFSpore_Win32/DatabasePackedFile.cpp.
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
    virtual void s15(int);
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
    virtual int s19(int, int, int, int);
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
    virtual void s8(int);
};

extern "C" int __cdecl FUN_00932580(...);
extern "C" void __cdecl FUN_009399c0(...);

extern "C" bool __fastcall FUN_008dc600(char* self, int edx_unused)
{
    int v_l1076[9];
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int v_l1040[130];
    int t1028;
    int t1029;
    int v_l520[130];
    int t1030;
    int t1035;
    int t1036;
    int t1037;
    int t1043;
    int t1044;
    int t1049;
    bool t1053;
    bool t1055;
    *(unsigned short*)&v_l1076[0] = (unsigned short)((unsigned short)(((int)((int)82))));
    *(unsigned short*)((char*)&v_l1076 + 2) = (unsigned short)((unsigned short)(((int)((int)101))));
    (*(unsigned short*)&v_l1076[1]) = (unsigned short)((unsigned short)(((int)((int)99))));
    (*(unsigned short*)((char*)&v_l1076[0] + 6)) = (unsigned short)((unsigned short)(((int)((int)111))));
    (*(unsigned short*)&v_l1076[2]) = (unsigned short)((unsigned short)(((int)((int)114))));
    (*(unsigned short*)((char*)&v_l1076[0] + 10)) = (unsigned short)((unsigned short)(((int)((int)100))));
    (*(unsigned short*)&v_l1076[3]) = (unsigned short)((unsigned short)(((int)((int)95))));
    (*(unsigned short*)((char*)&v_l1076[0] + 14)) = (unsigned short)((unsigned short)(((int)((int)37))));
    (*(unsigned short*)&v_l1076[4]) = (unsigned short)((unsigned short)(((int)((int)48))));
    (*(unsigned short*)((char*)&v_l1076[0] + 18)) = (unsigned short)((unsigned short)(((int)((int)56))));
    (*(unsigned short*)&v_l1076[5]) = (unsigned short)((unsigned short)(((int)((int)120))));
    (*(unsigned short*)((char*)&v_l1076[0] + 22)) = (unsigned short)((unsigned short)(((int)((int)95))));
    (*(unsigned short*)&v_l1076[6]) = (unsigned short)((unsigned short)(((int)((int)37))));
    (*(unsigned short*)((char*)&v_l1076[0] + 26)) = (unsigned short)((unsigned short)(((int)((int)48))));
    (*(unsigned short*)&v_l1076[7]) = (unsigned short)((unsigned short)(((int)((int)56))));
    (*(unsigned short*)((char*)&v_l1076[0] + 30)) = (unsigned short)((unsigned short)(((int)((int)120))));
    (*(unsigned short*)&v_l1076[8]) = (unsigned short)((unsigned short)(((int)((int)95))));
    (*(unsigned short*)((char*)&v_l1076[0] + 34)) = (unsigned short)((unsigned short)(((int)((int)0))));
    t1002 = (int)((int)(self));
    t1019 = (int)(*(int*)((char*)(t1002) + 12));
    t1022 = (int)(*(int*)((char*)(t1002) + 16));
    t1023 = (int)((int)&v_l1076);
    t1024 = (int)((int)&v_l1040);
    FUN_009399c0((unsigned int)(t1024), (unsigned int)(t1023), (unsigned int)(t1022), (unsigned int)(t1019));
    t1028 = (int)((int)&v_l1040);
    t1029 = (int)((int)&v_l520);
    t1030 = (int)FUN_00932580((unsigned int)(t1029), (unsigned int)((int)0), (unsigned int)(t1028), (unsigned int)((int)0));
    if ((unsigned char)(t1030) != (unsigned char)0) {
        t1035 = (int)(t1002 + (int)72);
        t1036 = (int)((int)&v_l520);
        t1037 = (int)(t1035);
        ((il2c_vc0*)(t1037))->s15((int)(t1036));
        t1043 = (int)(t1035);
        t1044 = (int)((il2c_vc1*)(t1043))->s19((int)((int)3), (int)((int)4), (int)((int)1), (int)((int)0));
        if ((unsigned char)(t1044) != (unsigned char)0) {
            t1049 = (int)(t1035);
            ((il2c_vc2*)(t1049))->s8((int)((int)0));
            t1053 = true;
            return (bool)(t1053);
        }
    }
    t1055 = false;
    return (bool)(t1055);
}
