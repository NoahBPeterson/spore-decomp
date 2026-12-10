// 0x00f25af0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f25a40/s00f25a40.cpp, src/game/SPGonzago/_at_00f20000.cpp.
extern "C" void __cdecl FUN_011ac19c(...);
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
    virtual int s13(int, int, int, int, int, int);
};

extern "C" int __cdecl FUN_006b1f90(...);

struct il2c_S3 { int m[3]; };
extern "C" bool __fastcall FUN_00f25af0(char* self, int edx_unused)
{
    bool t1001;
    int t1002;
    int t1003;
    int v_l12[3];
    int t1005;
    unsigned char t1006;
    int t1007;
    int t1012;
    int t1014;
    bool t1018;
    if ((unsigned char)*(unsigned char*)((char*)(int)self + 11308) == (unsigned char)0) {
        return (bool)false;
    }
    *(il2c_S3*)((char*)(&v_l12) + 0) = *(il2c_S3*)((char*)((int)(self)) + 8);
    *(int*)&v_l12[1] = 275630583;
    t1006 = (unsigned char)0;
    t1007 = (int)FUN_006b1f90((unsigned int)(int)&FUN_011ac19c);
    if ((unsigned char)(int)((il2c_vc0*)t1007)->s13((int)&v_l12, 0, 1, 6, 1, 0) != (unsigned char)0) {
        t1006 = (unsigned char)1;
    }
    return (int)t1006 == 0;
}
