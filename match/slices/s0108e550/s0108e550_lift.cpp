// 0x0108e550: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0108e080/s0108e080.cpp, match/slices/s0108e550/s0108e550.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4(int);
};

extern "C" unsigned char g_013cc2bc[];
extern "C" unsigned char g_0149e34c[];
extern "C" unsigned char g_016e4174[];
struct C_0107db10 { void FUN_0107db10(unsigned int, unsigned int, unsigned int); };
struct C_01082770 { void FUN_01082770(); };

struct il2c_m1_0108e550 {
    __forceinline int f(int t1002) {
        int t1012;
        int t1014;
        int t1015;
        int t1020;
        int t1021;
        int t1022;
        int t7;
        int t1013;
        t1012 = (int)(*(int*)((char*)this));
        t1013 = (int)((int)(*(int*)g_013cc2bc));
        t7 = (int)(t1012 & (int)(-2147483648));
        if (t7 == (int)0) {
            t1014 = (int)((int)(*(int*)g_016e4174));
            t1015 = (int)((int (__stdcall*)(unsigned int))(t1013))((unsigned int)(t1014));
            t1020 = (int)(((int)(*(int*)((char*)this))) & (int)1073741823);
            t1021 = (int)(t1020 * (int)4);
            t1022 = (int)(t1015);
            ((C_0107db10*)(t1022))->FUN_0107db10((unsigned int)(((int)(*(int*)((char*)(t1002) + 100)))), (unsigned int)(t1021), (unsigned int)((int)20));
        }
        return t1013;
    }
};

extern "C" void __fastcall FUN_0108e550(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    int t1005;
    int t1007;
    int t1013;
    int t1026;
    int t14;
    int t1027;
    int t1028;
    int t1033;
    int t1034;
    int t1035;
    int t1040;
    t1002 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1002) + 104));
    t1005 = (int)(t1004 - (int)1);
    *(int*)((char*)(t1002)) = (int)((int)g_0149e34c);
    if (t1005 >= (int)0) {
        do {
            t1007 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1002) + 100)))) + (t1005)*4));
            if (t1007 != (int)0) {
                ((il2c_vc0*)(t1007))->s4((int)(t1002));
            }
            t1005 = (int)(t1005 - (int)1);
        } while (t1005 >= (int)0);
    }
    t1013 = ((il2c_m1_0108e550*)((int)(t1002 + (int)108)))->f(t1002);
    t1026 = (int)(*(int*)((char*)(t1002) + 96));
    t14 = (int)(t1026 & (int)(-2147483648));
    if (t14 == (int)0) {
        t1027 = (int)((int)(*(int*)g_016e4174));
        t1028 = (int)((int (__stdcall*)(unsigned int))(t1013))((unsigned int)(t1027));
        t1033 = (int)(((int)(*(int*)((char*)(t1002) + 96))) & (int)1073741823);
        t1034 = (int)(t1033 * (int)4);
        t1035 = (int)(t1028);
        ((C_0107db10*)(t1035))->FUN_0107db10((unsigned int)(((int)(*(int*)((char*)(t1002) + 88)))), (unsigned int)(t1034), (unsigned int)((int)20));
    }
    t1040 = (int)(t1002);
    ((C_01082770*)(t1040))->FUN_01082770();
    return;
}
