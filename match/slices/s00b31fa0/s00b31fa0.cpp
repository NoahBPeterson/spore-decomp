// 0x00b31fa0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b318d0/s00b318d0.cpp, src/game/SPGonzago/SPGameTimeManager.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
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
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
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
    virtual void s12();
};

extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)
extern "C" unsigned char g_013cc2b8[];
extern "C" unsigned char g_0167e908[];
extern "C" unsigned char g_0167e90c[];
extern "C" unsigned char g_0167e918[];
extern "C" int __cdecl FUN_0067dd00(...);
extern "C" int __cdecl FUN_00883860(...);
struct C_0093a2e0 { void FUN_0093a2e0(); };

extern "C" void __fastcall FUN_00b31fa0(char* self, int edx_unused)
{
    int t1003;
    int t27;
    int t1005;
    int t1006;
    int t1007;
    unsigned char t1008;
    unsigned char t1009;
    unsigned char t1010;
    unsigned char t1011;
    int t1012;
    int t1016;
    int t1017;
    unsigned __int64 t9;
    unsigned int t1018;
    unsigned __int64 t10;
    unsigned int t1019;
    int t1020;
    int t1024;
    int t1025;
    int t1026;
    unsigned char t1032;
    int t1033;
    int t1037;
    int t1038;
    int t1039;
    int t1040;
    unsigned char t1041;
    unsigned char t1042;
    int t1043;
    unsigned char t1049;
    int t1050;
    int t1054;
    int t1055;
    int t1056;
    unsigned char t1057;
    unsigned char t1058;
    int t1061;
    int t1065;
    int t1067;
    int t1071;
    int il2c_f1;
    t1003 = (int)((int)(self));
    t27 = (int)(*(int*)((char*)(t1003) + 72));
    char* op1 = (char*)(t1003) + 72;
    *(int*)(op1) = (int)((int)0);
    t1005 = (int)(*(int*)((char*)(t1003) + 104));
    t1006 = (int)(*(int*)((char*)(t1003) + 108));
    il2c_f1 = 0;
    if (t1005 != t1006) {
        while ((int)*(int*)((char*)(t1005)) <= (int)0) {
            t1005 = (int)(t1005 + (int)8);
            if (t1005 != t1006) {
                continue;
            }
            il2c_f1 = 1;
            break;
        }
        if (il2c_f1 == 0) {
            t1007 = (int)(*(int*)((char*)(t1005) + 4));
            *(int*)((char*)(t1003) + 72) = (int)(t1007);
        }
    }
    t1008 = (unsigned char)(*(unsigned char*)((char*)(t1003) + 72));
    t1009 = (unsigned char)((unsigned char)(t27));
    t1010 = (unsigned char)(t1008 & (unsigned char)1);
    t1011 = (unsigned char)(t1009 & (unsigned char)1);
    if (t1010 != t1011) {
        if (t1010 != (unsigned char)0) {
            t1012 = (int)((int)g_0167e908);
            ((C_0093a2e0*)(t1012))->FUN_0093a2e0();
        } else {
            t1016 = (int)((int)(*(int*)g_0167e908));
            t1017 = (int)(t1016 | (int)(*(int*)g_0167e90c));
            if (t1017 == (int)0) {
                if ((int)(*(int*)g_0167e918) == (int)1) {
                    t9 = (unsigned __int64)__rdtsc();
                    t1018 = (unsigned int)((unsigned int)(t9));
                    t10 = (unsigned __int64)(t9 >> (int)32);
                    t1019 = (unsigned int)((unsigned int)(t10));
                    *(int*)g_0167e90c = (int)((int)(t1019));
                    *(int*)g_0167e908 = (int)((int)(t1018));
                } else {
                    {
                        int v_l8[2];
                        t1020 = (int)((int)&v_l8);
                        ((void (__stdcall*)(unsigned int))(*(int*)g_013cc2b8))((unsigned int)(t1020));
                        t1024 = (int)((*(int*)&v_l8[0]));
                        t1025 = (int)((*(int*)&v_l8[1]));
                    }
                    *(int*)g_0167e908 = (int)(t1024);
                    *(int*)g_0167e90c = (int)(t1025);
                }
            }
        }
        t1026 = (int)FUN_00883860();
        if (t1026 != (int)0) {
            t1032 = (unsigned char)((int)(t1010) != (int)((int)0));
            t1033 = (int)(t1026);
            ((il2c_vc0*)(t1033))->s5((int)((int)59142804), (int)((int)(t1032)), (int)((int)0));
        }
    }
    t1037 = (int)(*(int*)((char*)(t1003) + 72));
    t1038 = (int)(t27);
    t1039 = (int)((unsigned int)(t1037) >> (int)2);
    t1040 = (int)((unsigned int)(t1038) >> (int)2);
    t1041 = (unsigned char)((unsigned char)(t1039) & (unsigned char)1);
    t1042 = (unsigned char)((unsigned char)(t1040) & (unsigned char)1);
    if (t1041 != t1042) {
        t1043 = (int)FUN_00883860();
        if (t1043 != (int)0) {
            t1049 = (unsigned char)((int)(t1041) != (int)((int)0));
            t1050 = (int)(t1043);
            ((il2c_vc1*)(t1050))->s5((int)((int)88521656), (int)((int)(t1049)), (int)((int)0));
        }
    }
    t1054 = (int)(*(int*)((char*)(t1003) + 72));
    t1055 = (int)((unsigned int)(t1054) >> (int)1);
    t1056 = (int)((unsigned int)(t27) >> (int)1);
    t1057 = (unsigned char)((unsigned char)(t1055) & (unsigned char)1);
    t1058 = (unsigned char)((unsigned char)(t1056) & (unsigned char)1);
    if (t1057 != t1058) {
        if (t1057 != (unsigned char)0) {
            t1061 = (int)FUN_0067dd00();
            t1065 = (int)(t1061);
            ((il2c_vc2*)(t1065))->s11();
            return;
        }
        t1067 = (int)FUN_0067dd00();
        t1071 = (int)(t1067);
        ((il2c_vc3*)(t1071))->s12();
        return;
    }
    return;
}
