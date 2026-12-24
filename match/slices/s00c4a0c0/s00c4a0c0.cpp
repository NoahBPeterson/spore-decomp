// 0x00c4a0c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c498e0/s00c498e0.cpp, src/game/SPGonzago/SPMission.cpp.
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
    virtual int s59();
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
    virtual void s11(int, int, int);
};

extern "C" unsigned char g_01601760[];
extern "C" unsigned char g_0168e844[];
extern "C" unsigned char g_0168e848[];
extern "C" unsigned char g_0168e84c[];
extern "C" int __cdecl FUN_0067de30(...);
extern "C" void __cdecl FUN_006a1360(...);
struct C_00a68fb0 { int FUN_00a68fb0(unsigned int); };
struct C_00c453b0 { float FUN_00c453b0(); };
struct C_00c45760 { void FUN_00c45760(unsigned int); };
struct C_00c495c0 { void FUN_00c495c0(); };

extern "C" void __fastcall FUN_00c4a0c0(char* self, int edx_unused)
{
    int t1003;
    float t2;
    unsigned char t1012;
    int t1013;
    int t1014;
    int t1015;
    unsigned char t1017;
    int t1019;
    int t1020;
    int t1021;
    int t1024;
    int t1025;
    int t1034;
    int t1040;
    int t1041;
    int t1042;
    t1003 = (int)self;
    t2 = (float)((C_00c453b0*)(int)self)->FUN_00c453b0();
    {
        float v_l16;
        int v_l12[3];
        unsigned char v_l18;
        unsigned char v_l17;
        v_l16 = t2;
        ((C_00c45760*)t1003)->FUN_00c45760((unsigned int)(int)&v_l12);
        if (v_l16 > (float)0) {
            t1012 = (unsigned char)1;
        } else {
            t1012 = (unsigned char)0;
        }
        t1013 = *(volatile int*)&v_l12[0];
        if (t1013 != (int)(*(int*)g_0168e844) || (t1014 = (int)((*(int*)&v_l12[1])), !(t1014 == (int)(*(int*)g_0168e848) && (t1015 = (int)((*(int*)&v_l12[2])), v_l18 = (unsigned char)((int)0), t1015 == (int)(*(int*)g_0168e84c))))) {
            v_l18 = (unsigned char)1;
        }
        t1017 = (unsigned char)0;
        v_l17 = (unsigned char)t1017;
        if (t1012 == (unsigned char)0 || (t1019 = (int)((int)50), v_l18 == t1017)) {
            t1019 = 100;
        }
        if (t1012 == (unsigned char)0 || (t1020 = (int)((int)g_01601760), t1021 = (int)((C_00a68fb0*)(t1020))->FUN_00a68fb0((unsigned int)((int)100)), t1017 = (unsigned char)((int)(t1021) < (int)(t1019)), t1017 == (unsigned char)0)) {
            t1019 = 100;
        }
        if (v_l18 != (unsigned char)0) {
            t1024 = (int)g_01601760;
            t1025 = (int)((C_00a68fb0*)t1024)->FUN_00a68fb0((unsigned int)100);
            v_l17 = (unsigned char)(unsigned char)(t1025 < t1019);
        }
        if (t1017 != (unsigned char)0) {
            *(float*)((char*)t1003 + 160) = v_l16;
            if (*(int*)((char*)t1003 + 156) != 0) {
                if (*(int*)((char*)t1003 + 488) != 0) {
                    t1034 = (int)((il2c_vc0*)t1003)->s59();
                    *(float*)((char*)t1003 + 160) = (float)(t1034 + t1034 + *(float*)((char*)t1003 + 160));
                }
            }
        }
        if (v_l17 != (unsigned char)0) {
            t1040 = *(int*)&v_l12[1];
            t1041 = *(int*)&v_l12[2];
            *(int*)((char*)t1003 + 164) = t1013;
            *(int*)((char*)t1003 + 168) = t1040;
            *(int*)((char*)t1003 + 172) = t1041;
            t1042 = (int)FUN_0067de30();
            ((il2c_vc1*)t1042)->s11(*(int*)((char*)t1003 + 164), 811634443, (int)&v_l16);
            FUN_006a1360((unsigned int)*(int*)&v_l16, (unsigned int)812177757, (unsigned int)(t1003 + 176));
        }
    }
    ((C_00c495c0*)t1003)->FUN_00c495c0();
    return;
}
