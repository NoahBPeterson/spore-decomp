// 0x00ec0ae0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ec0a40/s00ec0a40.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3();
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
    virtual int s11();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3();
};

struct C_008e7f80 { int FUN_008e7f80(); };
struct C_00c04590 { int FUN_00c04590(); };
struct C_00c7da70 { int FUN_00c7da70(unsigned int); };
extern "C" int __cdecl FUN_00d99420(...);
extern "C" void __cdecl FUN_00d996e0(...);
struct C_00d997e0 { void FUN_00d997e0(); };

extern "C" float __cdecl FUN_00ec0ae0(int a4, int a8, int a12, int a16, int a20, int a24, int a28, int a32)
{
    int t1003;
    int t1006;
    int t1008;
    int t1011;
    int t1025;
    int t1031;
    int t1033;
    int t1045;
    int t1048;
    int t1055;
    t1003 = (int)((C_00c04590*)(((int)((int)(a4)))))->FUN_00c04590();
    t1006 = (int)(t1003 + (int)356);
    if ((int)(a4) == (int)*(int*)((char*)(t1006))) {
        t1008 = (int)((C_00c04590*)(((int)((int)(a4)))))->FUN_00c04590();
        t1011 = (int)(t1008 + (int)360);
        if ((int)*(int*)((char*)(t1011)) != t1011) {
            return (float)0;
        }
    }
    if ((int)(a20) != (int)0) {
        ((C_00d997e0*)(((int)((int)(a20)))))->FUN_00d997e0();
    }
    *(unsigned char*)((char*)((int)(a24))) = (unsigned char)((int)1);
    t1025 = (int)FUN_00d99420((unsigned int)((int)(((int)(*(int*)((char*)((int)(a4)) + 2892))) + (int)464)), (unsigned int)((int)(*(int*)((char*)((int)(a32)) + 45))));
    FUN_00d996e0((unsigned int)(t1025), (unsigned int)((int)(a20)));
    t1031 = (int)(*(int*)((char*)((int)(a20)) + 4));
    t1033 = (int)((C_008e7f80*)(((int)(t1031))))->FUN_008e7f80();
    if (t1033 != (int)2) {
        t1045 = (int)((il2c_vc1*)(((int)((il2c_vc0*)(((int)(t1031))))->s3())))->s11();
        if ((unsigned char)(t1045) == (unsigned char)0) {
            t1048 = (int)(*(int*)((char*)((int)(a20)) + 4));
            t1055 = (int)((C_00c7da70*)(((int)((int)(a4) + (int)1648))))->FUN_00c7da70((unsigned int)(((int)((il2c_vc2*)(t1048))->s3())));
            if ((unsigned char)(t1055) != (unsigned char)0) {
                return (float)1;
            }
        }
    }
    return (float)0;
}
