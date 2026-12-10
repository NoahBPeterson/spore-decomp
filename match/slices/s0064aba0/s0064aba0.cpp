// 0x0064aba0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00649f60/s00649f60.cpp, src/game/SPEditors/SPUIAssetBrowser.cpp.
extern "C" void __cdecl FUN_00ad0e52(...);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5(int, int, int);
};

extern "C" unsigned char g_013f6c9c[];
extern "C" unsigned char g_013ff7f0[];
extern "C" int __cdecl FUN_00401030(...);
extern "C" int __cdecl FUN_00401040(...);
struct C_00645620 { void FUN_00645620(unsigned int, unsigned int); };
struct C_0064a400 { void FUN_0064a400(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067dcc0(...);

extern "C" void __cdecl FUN_0064aba0(int a4)
{
    int t1003;
    int t1006;
    int t1007;
    int t1009;
    char v_l133;
    int t1010;
    int v_l132[18];
    int t1011;
    int t1015;
    int t1018;
    int t1019;
    int v_l60[15];
    int t1023;
    int t1028;
    int t1029;
    t1003 = (int)FUN_00401040();
    t1006 = (int)(t1003);
    t1007 = (int)((int)0);
    if (t1006 != t1007) {
        t1009 = (int)((int)&v_l133);
        t1010 = (int)((int)&v_l132);
        t1011 = (int)(t1006);
        (*(int*)&v_l132[1]) = (int)(t1007);
        (*(int*)&v_l132[2]) = (int)(t1007);
        (*(int*)&v_l132[3]) = (int)(t1007);
        (*(unsigned char*)&v_l132[4]) = (unsigned char)((unsigned char)(t1007));
        (*(unsigned char*)((char*)&v_l132[0] + 17)) = (unsigned char)((unsigned char)(t1007));
        (*(unsigned char*)((char*)&v_l132[0] + 18)) = (unsigned char)((unsigned char)(t1007));
        (*(unsigned char*)((char*)&v_l132[0] + 19)) = (unsigned char)((int)1);
        (*(unsigned char*)&v_l132[5]) = (unsigned char)((unsigned char)(t1007));
        (*(int*)&v_l132[6]) = (int)(t1007);
        (*(int*)&v_l132[7]) = (int)(t1007);
        (*(int*)&v_l132[8]) = (int)(t1007);
        (*(unsigned char*)&v_l132[9]) = (unsigned char)((int)1);
        (*(int*)&v_l132[10]) = (int)(t1007);
        (*(unsigned char*)&v_l132[11]) = (unsigned char)((unsigned char)(t1007));
        (*(int*)&v_l132[12]) = (int)((int)&FUN_00ad0e52);
        (*(int*)&v_l132[13]) = (int)((int)1);
        (*(int*)&v_l132[14]) = (int)(t1007);
        (*(int*)&v_l132[15]) = (int)(t1007);
        (*(int*)&v_l132[16]) = (int)(t1007);
        (*(int*)&v_l132[17]) = (int)(t1007);
        (*(int*)&v_l132[0]) = (int)((int)(a4));
        ((C_00645620*)(t1011))->FUN_00645620((unsigned int)(t1010), (unsigned int)(t1009));
        t1015 = (int)FUN_00401030();
        t1018 = (int)(*(unsigned char*)((char*)(t1015) + 28));
        t1019 = (int)(t1006);
        ((C_0064a400*)(t1019))->FUN_0064a400((unsigned int)((int)1), (unsigned int)(t1007), (unsigned int)(t1018));
        (*(int*)&v_l60[2]) = (int)(t1007);
        (*(int*)&v_l60[0]) = (int)((int)g_013ff7f0);
        (*(int*)&v_l60[1]) = (int)((int)g_013f6c9c);
        (*(int*)&v_l60[3]) = (int)((int)1414092659);
        (*(int*)&v_l60[4]) = (int)(t1007);
        (*(int*)&v_l60[5]) = (int)(t1007);
        (*(unsigned char*)&v_l60[6]) = (unsigned char)((unsigned char)(t1007));
        (*(int*)&v_l60[7]) = (int)(t1007);
        (*(int*)&v_l60[8]) = (int)(t1007);
        (*(int*)&v_l60[9]) = (int)(t1007);
        (*(int*)&v_l60[10]) = (int)(t1007);
        (*(int*)&v_l60[11]) = (int)(t1007);
        (*(unsigned char*)&v_l60[12]) = (unsigned char)((int)1);
        (*(unsigned char*)((char*)&v_l60[0] + 49)) = (unsigned char)((unsigned char)(t1007));
        (*(int*)&v_l60[14]) = (int)(t1007);
        (*(unsigned char*)((char*)&v_l60[0] + 50)) = (unsigned char)((unsigned char)(t1007));
        (*(unsigned char*)((char*)&v_l60[0] + 51)) = (unsigned char)((int)1);
        t1023 = (int)FUN_0067dcc0();
        t1028 = (int)((int)&v_l60);
        t1029 = (int)(t1023);
        t1003 = (int)((il2c_vc0*)(t1029))->s5((int)((int)1414092659), (int)(t1028), (int)(t1007));
    }
    return;
}
