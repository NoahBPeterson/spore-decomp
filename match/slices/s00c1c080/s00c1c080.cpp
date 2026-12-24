// 0x00c1c080: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c1bad0/s00c1bad0.cpp, src/game/SPGonzago/SPCreatureBase.cpp.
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
    virtual void s55(int);
};

extern "C" unsigned char g_0150c900[];
struct C_00ac4570 { void FUN_00ac4570(unsigned int, unsigned int); };
struct C_00c0ce80 { float FUN_00c0ce80(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00c1c080(char* self, int edx_unused, int a4, int a8, int a12, float a16, float a20)
{
    float t1001;
    float t1002;
    float t1003;
    int t1005;
    float t1007;
    float t1009;
    int t1011;
    int t1012;
    int t1013;
    float t1014;
    int t1015;
    float t1016;
    int t1020;
    int v_l116[29];
    float t1021;
    int t1026;
    float t7;
    float t13;
    float t12;
    float v_l120;
    int t1033;
    float t1034;
    int t1035;
    int t1036;
    int t1040;
    t1001 = *(float*)((char*)((int)(a8)));
    (*(float*)&v_l116[5]) = t1001;
    t1002 = *(float*)((char*)((int)(a8)) + 4);
    (*(float*)&v_l116[6]) = t1002;
    t1003 = *(float*)((char*)((int)(a8)) + 8);
    t1005 = (int)(*(int*)((char*)((int)(a12)) + 4));
    (*(float*)&v_l116[7]) = t1003;
    t1007 = a16;
    (*(float*)&v_l116[8]) = t1007;
    t1009 = a20;
    t1011 = (int)((int)(self));
    t1012 = (int)(*(int*)((char*)((int)(a12))));
    t1013 = (int)(*(int*)((char*)((int)(a12)) + 8));
    (*(float*)&v_l116[24]) = t1009;
    t1014 = 0.9f;
    t1015 = (int)((int)0);
    (*(int*)&v_l116[0]) = (int)(t1015);
    (*(int*)&v_l116[20]) = (int)(t1012);
    (*(float*)&v_l116[25]) = t1014;
    t1016 = 3.402823466e38f;
    (*(int*)&v_l116[21]) = (int)(t1005);
    (*(int*)&v_l116[22]) = (int)(t1013);
    t1020 = (int)((int)&v_l116);
    (*(float*)&v_l116[26]) = t1016;
    t1021 = (float)0;
    (*(int*)&v_l116[1]) = (int)(t1015);
    (*(int*)&v_l116[2]) = (int)(t1015);
    (*(int*)&v_l116[9]) = (int)(t1015);
    (*(unsigned char*)&v_l116[19]) = (unsigned char)((unsigned char)(t1015));
    (*(float*)&v_l116[27]) = t1021;
    (*(int*)&v_l116[28]) = (int)(t1015);
    (*(int*)&v_l116[23]) = (int)((int)4);
    ((il2c_vc0*)((t1011 + (int)(192))))->s55((int)(t1020));
    *(int*)((char*)(t1011) + 3992) = (int)((int)(a4));
    t1026 = (int)(t1011);
    if ((unsigned char)*(unsigned char*)((char*)(t1011) + 2992) != (unsigned char)(t1015)) {
        t7 = (float)((C_00c0ce80*)(t1026))->FUN_00c0ce80((unsigned int)((int)2), (unsigned int)((int)1));
        t13 = t7 + *(float*)g_0150c900;
    } else {
        t12 = (float)((C_00c0ce80*)(t1026))->FUN_00c0ce80((unsigned int)((int)(a4)), (unsigned int)(t1015));
        t13 = t12;
    }
    v_l120 = t13;
    t1033 = (int)(t1011 + (int)3008);
    t1034 = v_l120;
    *(float*)((char*)(t1011) + 672) = t1034;
    *(int*)((char*)(t1011) + 816) = (int)(t1015);
    t1035 = (int)(*(int*)((char*)(t1033) + 4));
    t1036 = (int)(*(int*)((char*)(t1033)));
    ((C_00ac4570*)(t1033))->FUN_00ac4570((unsigned int)(t1036), (unsigned int)(t1035));
    t1040 = (int)((*(int*)&v_l116[0]));
    if (t1040 != t1015) {
        if ((int)*(int*)((char*)(t1040) - 4) != t1015) {
            FUN_00f47380((unsigned int)(t1040));
        }
    }
    return;
}
