// 0x00bf2270: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bf1ba0/s00bf1ba0.cpp, src/game/SPGonzago/_at_00bf0000.cpp.
struct il2c_gm0 { int m(); };
typedef int (il2c_gm0::*il2c_gp0)();
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_gm2 { int m(); };
typedef int (il2c_gm2::*il2c_gp2)();
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_gm4 { int m(); };
typedef int (il2c_gm4::*il2c_gp4)();
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8(int, int);
};

extern "C" unsigned char g_0156faa8[];
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00692f90 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };
struct C_00693e10 { int FUN_00693e10(unsigned int); };
extern "C" void __cdecl FUN_0093a780(...);
struct C_00b18600 { int FUN_00b18600(unsigned int); };
struct C_00b6e340 { int FUN_00b6e340(unsigned int); };
struct C_00bf0f90 { void FUN_00bf0f90(); };

extern "C" bool __fastcall FUN_00bf2270(char* self, int edx_unused, int a4)
{
    int t1005;
    int t1006;
    unsigned char t1010;
    int t1011;
    unsigned char t1014;
    int t1018;
    int t1024;
    int t1034;
    int t1040;
    int t1050;
    int t1056;
    int v_l2580[645];
    int t1068;
    bool t1071;
    int t1072;
    int t1073;
    bool t1088;
    t1005 = (int)((int)(self));
    t1006 = (int)((C_00b18600*)((int)(self)))->FUN_00b18600((unsigned int)((int)(a4)));
    t1010 = (unsigned char)((unsigned char)(t1006));
    t1011 = (int)((C_00b6e340*)(((int)(t1005 + (int)60))))->FUN_00b6e340((unsigned int)((int)(a4)));
    do {
        if ((unsigned char)(t1011) != (unsigned char)0) {
            if (t1010 != (unsigned char)0) {
                t1014 = (unsigned char)((int)1);
                break;
            }
        }
        t1014 = (unsigned char)((int)0);
    } while (0);
    t1018 = (int)(((il2c_gm0*)(((int)((int)(a4)))))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)))))) + 32))))();
    t1024 = (int)((il2c_vc1*)(((int)(t1018))))->s6();
    FUN_0093a780((unsigned int)(t1024), (unsigned int)(((int)(t1005 + (int)196))), (unsigned int)((int)1), (unsigned int)((int)0));
    t1034 = (int)(((il2c_gm2*)(((int)((int)(a4)))))->*(*(il2c_gp2*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)))))) + 32))))();
    t1040 = (int)((il2c_vc3*)(((int)(t1034))))->s6();
    FUN_0093a780((unsigned int)(t1040), (unsigned int)(((int)(t1005 + (int)200))), (unsigned int)((int)1), (unsigned int)((int)0));
    t1050 = (int)(((il2c_gm4*)(((int)((int)(a4)))))->*(*(il2c_gp4*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)))))) + 32))))();
    t1056 = (int)((il2c_vc5*)(((int)(t1050))))->s6();
    FUN_0093a780((unsigned int)(t1056), (unsigned int)(((int)(t1005 + (int)204))), (unsigned int)((int)1), (unsigned int)((int)0));
    ((C_00692f90*)(((int)((int)&v_l2580))))->FUN_00692f90((unsigned int)(t1005), (unsigned int)((int)g_0156faa8), (unsigned int)((int)27790630));
    t1068 = (int)((C_00693e10*)(((int)((int)&v_l2580))))->FUN_00693e10((unsigned int)((int)(a4)));
    do {
        if ((unsigned char)(t1068) != (unsigned char)0) {
            if (t1014 != (unsigned char)0) {
                t1071 = true;
                break;
            }
        }
        t1071 = false;
    } while (0);
    if (t1005 != (int)0) {
        t1072 = (int)(t1005 + (int)56);
    } else {
        t1072 = (int)((int)0);
    }
    t1073 = (int)FUN_0067dcc0();
    ((il2c_vc6*)(((int)(t1073))))->s8((int)(t1072), (int)((int)34343068));
    ((C_00bf0f90*)(((int)(t1005))))->FUN_00bf0f90();
    return (t1071);
}

