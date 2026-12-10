// 0x008dde50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008dd0d0/s008dd0d0.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc3 {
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
    virtual int s12(int, int);
};

extern "C" unsigned char g_016c8b44[];
extern "C" int __cdecl FUN_008ddde0(...);
struct C_009276c0 { void FUN_009276c0(unsigned int); };
struct C_009289f0 { int FUN_009289f0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" unsigned char __stdcall FUN_008dde50(int a4, int a8, int a12, int a16)
{
    int hs_a4 = a4;
    int t1002;
    unsigned char t1003;
    unsigned char v_l1;
    int t1009;
    int t1010;
    int t1013;
    unsigned char t1015;
    int t1019;
    int t1020;
    int t1023;
    int t1027;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    int t1043;
    int t1044;
    int t1047;
    int t1053;
    int t1054;
    int t1058;
    int t1062;
    int t1065;
    t1002 = (int)((int)(a4));
    t1003 = (unsigned char)((int)0);
    v_l1 = (unsigned char)(t1003);
    if (t1002 != (int)0) {
        if ((int)(a8) != (int)0) {
            t1009 = (int)(t1002);
            t1010 = (int)((il2c_vc0*)(t1009))->s6();
            t1013 = (int)(t1010);
            if (t1013 != (int)0) {
                if ((int)(a12) != (int)0) {
                    t1015 = (unsigned char)(*(unsigned char*)((char*)((int)(a12))));
                    *(unsigned char*)&(hs_a4) = (unsigned char)(t1015);
                } else {
                    *(unsigned char*)&(hs_a4) = (unsigned char)((int)0);
                }
                t1019 = (int)(t1013);
                t1020 = (int)((il2c_vc1*)(t1019))->s7();
                t1023 = (int)((unsigned char)(hs_a4));
                t1027 = (int)(t1020);
                t1029 = (int)(((int)(t1023) != (int)((int)0)) ? (int)((int)4) : (int)((int)0));
                t1030 = (int)(t1027 - t1029);
                t1031 = (int)(t1002);
                t1032 = (int)((il2c_vc2*)(t1031))->s4();
                t1035 = (int)(*(int*)((char*)(t1032)));
                *(int*)((char*)((int)(a8)) + 8) = (int)(t1035);
                t1036 = (int)(*(int*)((char*)(t1032) + 4));
                *(int*)((char*)((int)(a8)) + 12) = (int)(t1036);
                t1037 = (int)(*(int*)((char*)(t1032) + 8));
                *(int*)((char*)((int)(a8)) + 16) = (int)(t1037);
                t1038 = (int)(*(int*)((char*)((int)(a8)) + 20));
                if (t1038 != (int)0) {
                    t1039 = (int)((int)(*(int*)g_016c8b44));
                    ((C_009276c0*)(t1039))->FUN_009276c0((unsigned int)(t1038));
                }
                t1043 = (int)((int)(*(int*)g_016c8b44));
                t1044 = (int)((C_009289f0*)(t1043))->FUN_009289f0((unsigned int)(t1030), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
                *(int*)((char*)((int)(a8)) + 20) = (int)(t1044);
                if (t1044 != (int)0) {
                    if ((unsigned char)(hs_a4) == (unsigned char)0 || (t1047 = (int)FUN_008ddde0((unsigned int)(t1013), (unsigned int)((int)0)), t1047 != (int)(-1))) {
                        t1053 = (int)(t1013);
                        t1054 = (int)((il2c_vc3*)(t1053))->s12((int)((int)(*(int*)((char*)((int)(a8)) + 20))), (int)(t1030));
                        if (t1054 == t1030) {
                            *(int*)((char*)((int)(a8)) + 24) = (int)(t1054);
                            v_l1 = (unsigned char)((int)1);
                        } else {
                            t1058 = (int)((int)(*(int*)g_016c8b44));
                            ((C_009276c0*)(t1058))->FUN_009276c0((unsigned int)((int)(*(int*)((char*)((int)(a8)) + 20))));
                            *(int*)((char*)((int)(a8)) + 20) = (int)((int)0);
                        }
                    }
                }
                t1062 = (int)(*(int*)((char*)((int)(a8)) + 20));
                t1065 = (int)(((int)(t1062) != (int)((int)0)) ? (int)(t1030) : (int)((int)0));
                *(int*)((char*)((int)(a8)) + 24) = (int)(t1065);
            }
            t1003 = (unsigned char)(v_l1);
        }
    }
    return (unsigned char)(t1003);
}
