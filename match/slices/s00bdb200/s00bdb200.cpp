// 0x00bdb200: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bda190/s00bda190.cpp, src/game/SPGonzago/SPCity.cpp.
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


extern "C" bool __fastcall FUN_00bdb200(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1014;
    int t1017;
    int t1023;
    t1004 = (int)((int)(self));
    t1014 = (int)((int)0);
    if (((int)(((int)(((int)(*(int*)((char*)(t1004) + 1376))) - (int)*(int*)((char*)(t1004) + 1372))) / (int)12)) != (int)0) {
        t1017 = (int)((int)0);
        do {
            t1023 = (int)((il2c_vc0*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1017) + ((int)(*(int*)((char*)(t1004) + 1372))))))) + 1424)))))->s19();
            if (t1023 == (int)(a4)) {
                return (bool)((true));
            }
            t1014 = (int)(t1014 + (int)1);
            t1017 = (int)(t1017 + (int)12);
        } while ((unsigned int)(t1014) < (unsigned int)(((int)(((int)(((int)(*(int*)((char*)(t1004) + 1376))) - (int)*(int*)((char*)(t1004) + 1372))) / (int)12))));
    }
    return (bool)((false));
}

