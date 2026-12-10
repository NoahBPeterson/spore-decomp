// 0x00ec2ce0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ec2250/s00ec2250.cpp.
extern "C" void __cdecl FUN_01186577(...);
struct il2c_gm0 { int m(); };
typedef int (il2c_gm0::*il2c_gp0)();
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
    virtual void s31();
    virtual void s32();
    virtual void s33(int, int, int);
};

struct C_00bc96a0 { int FUN_00bc96a0(unsigned int, unsigned int); };
struct C_00bc98f0 { void FUN_00bc98f0(unsigned int, unsigned int); };
struct C_00c0f4f0 { int FUN_00c0f4f0(); };
struct C_00c0f5f0 { int FUN_00c0f5f0(); };
struct C_00c0f8f0 { int FUN_00c0f8f0(unsigned int); };
struct C_00c13c60 { int FUN_00c13c60(unsigned int, unsigned int, unsigned int); };
struct C_00c14750 { void FUN_00c14750(unsigned int); };
struct C_00c15bd0 { void FUN_00c15bd0(unsigned int, unsigned int, unsigned int); };
struct C_00c70110 { void FUN_00c70110(unsigned int); };
extern "C" int __cdecl FUN_00d7cf90(...);
extern "C" int __cdecl FUN_00d998d0(...);

extern "C" bool __cdecl FUN_00ec2ce0(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1011;
    int t1013;
    int t1026;
    int t1027;
    int t1034;
    int t1035;
    int t1036;
    float t1052;
    int t1054;
    int t1055;
    int t1056;
    int t1059;
    bool t1065;
    if ((int)(a24) != (int)0) {
        *(int*)((char*)((int)(a24)) + 12) = (int)((int)0);
    }
    *(int*)((char*)((int)(a24))) = (int)((int)0);
    *(int*)((char*)((int)(a24)) + 4) = (int)(((int)((int)(-1))));
    *(int*)((char*)((int)(a24)) + 8) = (int)(((int)((int)(-1))));
    *(unsigned char*)((char*)((int)(a24)) + 16) = (unsigned char)((int)0);
    t1011 = (int)(((int)((C_00bc96a0*)(((int)(((int)(*(int*)((char*)((int)(a4)) + 2892))) + (int)8))))->FUN_00bc96a0((unsigned int)((int)0), (unsigned int)((int)262144))));
    if (t1011 != (int)0) {
        if ((int)*(int*)((char*)(t1011) + 12) == (int)4) {
            t1013 = (int)((C_00c0f4f0*)(((int)((int)(a4)))))->FUN_00c0f4f0();
            if (t1013 == (int)0) {
                ((C_00bc98f0*)(((int)(((int)(*(int*)((char*)((int)(a4)) + 2892))) + (int)8))))->FUN_00bc98f0((unsigned int)(t1013), (unsigned int)((int)262144));
            } else {
                t1026 = (int)((int)(a24) + (int)12);
                t1027 = (int)FUN_00d998d0((unsigned int)(t1011), (unsigned int)((int)&FUN_01186577));
                ((C_00c70110*)(((int)(t1026))))->FUN_00c70110((unsigned int)(t1027));
                t1034 = (int)(*(int*)((char*)(t1026)));
                if (t1034 == (int)0 || (t1035 = (int)((int)(a4)), t1036 = (int)((C_00c0f8f0*)(t1035))->FUN_00c0f8f0((unsigned int)(t1034)), t1036 == (int)(-1))) {
                    if ((unsigned char)(((int)((C_00c0f5f0*)(((int)((int)(a4)))))->FUN_00c0f5f0())) != (unsigned char)0) {
                        ((C_00c15bd0*)(((int)((int)(a4)))))->FUN_00c15bd0((unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
                        if ((unsigned char)(((int)((C_00c0f5f0*)(((int)((int)(a4)))))->FUN_00c0f5f0())) != (unsigned char)0) {
                            t1065 = false;
                            return (bool)(t1065);
                        }
                    }
                    t1052 = (float)(*(float*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 2848)))) + 1424));
                    if (!(t1052 != (float)(0.0f))) {
                        *(unsigned char*)((char*)((int)(a24)) + 16) = (unsigned char)((int)1);
                    }
                    t1054 = (int)(*(int*)((char*)(t1026)));
                    if (t1054 == (int)0 || (t1055 = (int)((int)(a4)), t1056 = (int)((C_00c13c60*)(t1055))->FUN_00c13c60((unsigned int)(t1054), (unsigned int)((int)0), (unsigned int)((int)0)), ((unsigned char)(t1056) != (unsigned char)0 && (t1059 = (int)FUN_00d7cf90((unsigned int)(t1026)), (t1059 == (int)0 || (int)*(int*)((char*)(t1059) + 264) == (int)0))))) {
                        if ((unsigned char)(((int)(((il2c_gm0*)(((int)((int)(a4) + (int)192))))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 192)))) + 248))))())) == (unsigned char)0) {
                            ((C_00c14750*)(((int)((int)(a4)))))->FUN_00c14750((unsigned int)((int)1));
                        }
                        ((il2c_vc1*)(((int)((int)(a4)))))->s33((int)((int)0), (int)((int)0), (int)((int)0));
                        return (bool)((true));
                    }
                }
                t1065 = false;
                return (bool)(t1065);
            }
        }
    }
    return (bool)((false));
}
