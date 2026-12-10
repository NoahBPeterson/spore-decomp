// 0x00ac7ef0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ac7ab0/s00ac7ab0.cpp.
extern "C" void __cdecl FUN_0135b1e8(...);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5(int);
};


extern "C" bool __fastcall FUN_00ac7ef0(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1005;
    int t1008;
    int t1011;
    int t1014;
    int t1017;
    int t1018;
    bool t1020;
    int t1022;
    int t1025;
    bool t1029;
    t1004 = (int)((int)(self));
    if ((int)(a8) != (int)0) {
        if ((int)(a4) != (int)0) {
            t1005 = (int)(*(int*)((char*)((int)(a8)) + 296));
            if (t1005 == (int)0 || (t1008 = (int)((il2c_vc0*)(t1005))->s5((int)((int)(-828414407))), t1008 == (int)0)) {
                t1011 = (int)(*(int*)((char*)((int)(a8)) + 296));
                if (t1011 != (int)0) {
                    t1014 = (int)((il2c_vc1*)(t1011))->s5((int)((int)&FUN_0135b1e8));
                } else {
                    t1014 = (int)((int)0);
                }
                t1017 = (int)(*(int*)((char*)(t1004) + 28));
                if (t1017 != (int)0) {
                    t1018 = (int)(t1017 + (int)52);
                } else {
                    t1018 = (int)((int)0);
                }
                if (t1014 == t1018) {
                    t1020 = true;
                    return (bool)(t1020);
                }
                t1022 = (int)(*(int*)((char*)((int)(a8)) + 296));
                if (t1022 != (int)0 && (t1025 = (int)((il2c_vc2*)(t1022))->s5((int)((int)1329162854)), t1025 != (int)0)) {
                    t1020 = true;
                    return (bool)(t1020);
                }
            }
        }
    }
    t1029 = false;
    return (bool)(t1029);
}
