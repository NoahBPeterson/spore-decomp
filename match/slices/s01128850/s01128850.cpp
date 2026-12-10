// 0x01128850: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01127ee0/s01127ee0.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4(int, int);
};

extern "C" unsigned char g_016e4178[];
struct C_011285f0 { int FUN_011285f0(unsigned int, unsigned int, unsigned int); };

extern "C" int __fastcall FUN_01128850(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1012;
    int t1016;
    int t1020;
    int il2c_f1;
    t1004 = (int)((int)(self));
    il2c_f1 = 0;
    if ((int)*(int*)((char*)((int)(a4)) + 4) == (int)2) {
        if (((int)(*(int*)((char*)((int)(a8)) + 4))) == (int)0) {
            il2c_f1 = 1;
        }
    }
    if (il2c_f1 == 0) {
        return (int)(((int)((int)0)));
    }
    t1012 = (int)((il2c_vc0*)(((int)((int)(*(int*)g_016e4178)))))->s4((int)((int)96), (int)((int)38));
    *(unsigned short*)((char*)(t1012) + 4) = (unsigned short)((int)96);
    t1016 = (int)(*(int*)((char*)((int)(a4))));
    t1020 = (int)((C_011285f0*)(((int)(t1012))))->FUN_011285f0((unsigned int)(((int)(*(int*)((char*)(t1016))))), (unsigned int)(((int)(*(int*)((char*)(t1016) + 4)))), (unsigned int)(((int)(*(int*)((char*)(t1004) + 16)))));
    *(int*)((char*)(t1020) + 48) = (int)(((int)(*(int*)((char*)(t1004) + 48))));
    *(int*)((char*)(t1020) + 52) = (int)(((int)(*(int*)((char*)(t1004) + 52))));
    *(int*)((char*)(t1020) + 56) = (int)(((int)(*(int*)((char*)(t1004) + 56))));
    *(int*)((char*)(t1020) + 60) = (int)(((int)(*(int*)((char*)(t1004) + 60))));
    *(int*)((char*)(t1020) + 64) = (int)(((int)(*(int*)((char*)(t1004) + 64))));
    *(int*)((char*)(t1020) + 68) = (int)(((int)(*(int*)((char*)(t1004) + 68))));
    *(int*)((char*)(t1020) + 72) = (int)(((int)(*(int*)((char*)(t1004) + 72))));
    *(int*)((char*)(t1020) + 76) = (int)(((int)(*(int*)((char*)(t1004) + 76))));
    *(int*)((char*)(t1020) + 80) = (int)(((int)(*(int*)((char*)(t1004) + 80))));
    *(int*)((char*)(t1020) + 84) = (int)(((int)(*(int*)((char*)(t1004) + 84))));
    *(int*)((char*)(t1020) + 88) = (int)(((int)(*(int*)((char*)(t1004) + 88))));
    *(unsigned char*)((char*)(t1020) + 92) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)(t1004) + 92))));
    *(unsigned char*)((char*)(t1020) + 93) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)(t1004) + 93))));
    return (int)(t1020);
}

