// 0x00f0e520: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f0db40/s00f0db40.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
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
    virtual void s2(int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int);
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc9 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc10 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc11 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc12 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc13 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc14 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc15 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};

extern "C" unsigned char g_01687a00[];
extern "C" unsigned char g_01687a0c[];
extern "C" unsigned char g_01687a10[];
extern "C" int __cdecl FUN_00809970(...);
extern "C" int __cdecl FUN_00b3d4d0(...);
struct C_00bfc490 { float FUN_00bfc490(); };

extern "C" void __fastcall FUN_00f0e520(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1005;
    int t1008;
    int t1012;
    int t1013;
    float t6;
    int t1017;
    int t1023;
    int t1029;
    int t1032;
    int t1035;
    int t45;
    int t1040;
    float t18;
    int t1044;
    int t1050;
    int t1056;
    int t1061;
    int t46;
    int t1069;
    int t1075;
    int t1080;
    int t48;
    int t1085;
    int t1091;
    int t1097;
    int t1102;
    int t47;
    t1004 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)((int)(a4)) + 2910) == (unsigned char)0) {
        t1005 = (int)FUN_00b3d4d0();
        t1008 = (int)(*(int*)((char*)(t1005) + 44));
        if (t1008 != (int)1) {
            if (t1008 != (int)2) {
                if ((unsigned char)(((int)FUN_00809970())) == (unsigned char)0) {
                    t1012 = (int)((int)(a4) + (int)1448);
                    t1013 = (int)(t1012);
                    t6 = (float)((C_00bfc490*)(t1013))->FUN_00bfc490();
                    if ((float)(*(float*)g_01687a10) > (t6 * (float)(*(float*)g_01687a00))) {
                        t1017 = (int)(*(int*)((char*)(t1004) + 320));
                        if ((unsigned char)(((int)((il2c_vc0*)(t1017))->s4())) != (unsigned char)0) {
                            t1023 = (int)(*(int*)((char*)(t1004) + 320));
                            ((il2c_vc1*)(t1023))->s3((int)((int)0));
                        }
                        t1029 = (int)(*(int*)((char*)(t1004) + 324));
                        t1032 = (int)((il2c_vc2*)(t1029))->s4();
                        if ((unsigned char)(t1032) != (unsigned char)0) {
                            return;
                        }
                        t1035 = (int)(*(int*)((char*)(t1004) + 324));
                        t45 = (int)((int)0);
                        ((il2c_vc3*)(t1035))->s2((int)(t45));
                        return;
                    }
                    t1040 = (int)(t1012);
                    t18 = (float)((C_00bfc490*)(t1040))->FUN_00bfc490();
                    if ((float)(*(float*)g_01687a0c) > (t18 * (float)(*(float*)g_01687a00))) {
                        t1044 = (int)(*(int*)((char*)(t1004) + 320));
                        if ((unsigned char)(((int)((il2c_vc4*)(t1044))->s4())) == (unsigned char)0) {
                            t1050 = (int)(*(int*)((char*)(t1004) + 320));
                            ((il2c_vc5*)(t1050))->s2((int)((int)0));
                        }
                        t1056 = (int)(*(int*)((char*)(t1004) + 324));
                        t1032 = (int)((il2c_vc6*)(t1056))->s4();
                        if ((unsigned char)(t1032) == (unsigned char)0) {
                            return;
                        }
                        t1061 = (int)(*(int*)((char*)(t1004) + 324));
                        t46 = (int)((int)0);
                        ((il2c_vc7*)(t1061))->s3((int)(t46));
                        return;
                    }
                    t1044 = (int)(*(int*)((char*)(t1004) + 320));
                    if ((unsigned char)(((int)((il2c_vc8*)(t1044))->s4())) != (unsigned char)0) {
                        t1069 = (int)(*(int*)((char*)(t1004) + 320));
                        ((il2c_vc9*)(t1069))->s3((int)((int)0));
                    }
                    t1075 = (int)(*(int*)((char*)(t1004) + 324));
                    t1032 = (int)((il2c_vc10*)(t1075))->s4();
                    if ((unsigned char)(t1032) == (unsigned char)0) {
                        return;
                    }
                    t1080 = (int)(*(int*)((char*)(t1004) + 324));
                    t48 = (int)((int)0);
                    ((il2c_vc11*)(t1080))->s3((int)(t48));
                    return;
                }
            }
        }
    }
    t1085 = (int)(*(int*)((char*)(t1004) + 320));
    if ((unsigned char)(((int)((il2c_vc12*)(t1085))->s4())) != (unsigned char)0) {
        t1091 = (int)(*(int*)((char*)(t1004) + 320));
        ((il2c_vc13*)(t1091))->s3((int)((int)0));
    }
    t1097 = (int)(*(int*)((char*)(t1004) + 324));
    t1032 = (int)((il2c_vc14*)(t1097))->s4();
    if ((unsigned char)(t1032) != (unsigned char)0) {
        t1102 = (int)(*(int*)((char*)(t1004) + 324));
        t47 = (int)((int)0);
        ((il2c_vc15*)(t1102))->s3((int)(t47));
        return;
    }
    return;
}

