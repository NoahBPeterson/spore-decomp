// 0x00bdf9e0: C++ lifted from retail's machine code by vs2005-cpp il2c_lift; byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPCity.cpp.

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
    virtual int s19();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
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
    virtual int s11();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};

struct C_00b225d0 { void FUN_00b225d0(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b7e360 { void FUN_00b7e360(unsigned int); };
struct C_00b86790 { void FUN_00b86790(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00bda980(...);
struct C_00bdf920 { void FUN_00bdf920(unsigned int); };

extern "C" int __fastcall FUN_00bdf9e0(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1005;
    int t1006;
    int t1008;
    int t1011;
    int t1012;
    int t1015;
    int t1021;
    int t1027;
    int t1031;
    int t1035;
    int t1039;
    int t1042;
    int t1045;
    int t1049;
    int t1053;
    int t1059;
    int t1060;
    int t1064;
    int t1065;
    int t1071;
    int t1077;
    int t1084;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 1372));
    t1006 = (int)((int)0);
    if (t1005 != (int)*(int*)((char*)(t1004) + 1376)) {
        do {
            t1008 = (int)(*(int*)((char*)(t1005)));
            if (t1008 != (int)0) {
                t1011 = (int)(t1008);
                t1012 = (int)((il2c_vc0*)(t1011))->s19();
                if (t1012 == (int)(a4)) {
                    t1015 = (int)(*(int*)((char*)(t1005)));
                    if (t1015 != (int)0) {
                        *(int*)((char*)(t1005)) = (int)((int)0);
                        ((il2c_vc1*)(t1015))->s1();
                    }
                    t1021 = (int)FUN_00b3d350();
                    if (t1021 != (int)0) {
                        ((C_00b86790*)(((int)FUN_00b3d350())))->FUN_00b86790((unsigned int)(t1004), (unsigned int)(t1008));
                        t1031 = (int)(*(int*)((char*)(t1005) + 4));
                        ((C_00b7e360*)(((int)FUN_00b3d350())))->FUN_00b7e360((unsigned int)(t1031));
                    }
                    t1039 = (int)(*(int*)((char*)(t1005) + 4));
                    if (t1039 != (int)0) {
                        t1042 = (int)((il2c_vc2*)(t1039))->s11();
                        if ((unsigned char)(t1042) == (unsigned char)0) {
                            t1045 = (int)(*(int*)((char*)(t1005) + 4));
                            ((C_00b225d0*)(((int)FUN_00b3d300())))->FUN_00b225d0((unsigned int)(t1045));
                        }
                    }
                    t1053 = (int)(*(int*)((char*)(t1005) + 4));
                    if (t1053 != (int)0) {
                        *(int*)((char*)(t1005) + 4) = (int)((int)0);
                        ((il2c_vc3*)(t1053))->s1();
                    }
                    t1059 = (int)(*(int*)((char*)(t1004) + 1376));
                    t1060 = (int)(t1005 + (int)12);
                    if ((unsigned int)(t1060) < (unsigned int)(t1059)) {
                        FUN_00bda980((unsigned int)(t1060), (unsigned int)(t1059), (unsigned int)(t1005));
                    }
                    *(int*)((char*)(t1004) + 1376) += (int)(-12);
                    t1064 = (int)(*(int*)((char*)(t1004) + 1376));
                    t1065 = (int)(*(int*)((char*)(t1064) + 4));
                    if (t1065 != (int)0) {
                        ((il2c_vc4*)(t1065))->s1();
                    }
                    t1071 = (int)(*(int*)((char*)(t1064)));
                    if (t1071 != (int)0) {
                        ((il2c_vc5*)(t1071))->s1();
                    }
                    t1077 = (int)(t1008);
                    ((C_00bdf920*)(t1077))->FUN_00bdf920((unsigned int)(t1004));
                    t1006 = (int)(t1008);
                    continue;
                }
            }
            t1005 = (int)(t1005 + (int)12);
        } while (t1005 != (int)*(int*)((char*)(t1004) + 1376));
    }
    t1084 = (int)(t1006);
    return (int)(t1084);
}

