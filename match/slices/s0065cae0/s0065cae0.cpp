// 0x0065cae0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0065bf20/s0065bf20.cpp, src/game/SPEditors/SPUIFeedEdit.cpp.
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
    virtual int s60(int, int);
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
    virtual int s31(int, int);
};


extern "C" void __fastcall FUN_0065cae0(char* self, int edx_unused)
{
    int v_l4;
    int t1001;
    int t1002;
    int t1003;
    int t1005;
    int t1006;
    unsigned char t1007;
    int t1009;
    int t1012;
    int t1015;
    int t1018;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 140));
    *(unsigned char*)&(v_l4) = (unsigned char)((int)0);
    t1002 = (int)((int)1);
    if (t1001 == (int)0) {
        do {
            if ((unsigned char)*(unsigned char*)((char*)((int)(self)) + 329) != (unsigned char)(t1001)) {
                if ((int)*(int*)((char*)((int)(self)) + 260) != t1001) {
                    *(unsigned char*)&(v_l4) = (unsigned char)((unsigned char)(t1002));
                    break;
                }
            }
            *(unsigned char*)&(v_l4) = (unsigned char)((int)0);
        } while (0);
    } else if (t1001 == t1002) {
        if ((unsigned char)*(unsigned char*)((char*)((int)(self)) + 330) != (unsigned char)0 || !((int)*(int*)((char*)((int)(self)) + 260) == (int)0 && (*(unsigned char*)&(v_l4) = (unsigned char)((int)0), (int)*(int*)((char*)((int)(self)) + 292) == (int)0))) {
            *(unsigned char*)&(v_l4) = (unsigned char)((unsigned char)(t1002));
        }
        t1003 = (int)(*(int*)((char*)((int)(self)) + 292));
        if (t1003 != (int)0) {
            t1005 = (int)(*(int*)((char*)((int)(self)) + 260));
            t1006 = (int)(t1005 + (int)*(int*)((char*)((int)(self)) + 228));
            t1007 = (unsigned char)((unsigned int)(t1003) < (unsigned int)(t1006));
            *(unsigned char*)&(v_l4) = (unsigned char)(t1007);
        }
    }
    t1009 = (int)(*(int*)((char*)((int)(self)) + 128));
    t1012 = (int)((il2c_vc0*)(t1009))->s60((int)((int)93550848), (int)(t1002));
    if (t1012 != (int)0) {
        t1015 = (int)(v_l4);
        t1018 = (int)(t1012);
        t1012 = (int)((il2c_vc1*)(t1018))->s31((int)((int)2), (int)(t1015));
    }
    return;
}
