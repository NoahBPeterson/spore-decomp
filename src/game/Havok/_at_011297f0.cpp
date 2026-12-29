// 0x011297f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01128b30/s01128b30.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4(int, int);
};

extern "C" unsigned char g_016e4178[];
struct C_01129640 { int FUN_01129640(unsigned int, unsigned int, unsigned int, unsigned int); };

// @ 0x011297f0
extern "C" int __fastcall FUN_011297f0(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1012;
    int t1021;
    int il2c_f1;
    t1004 = (int)((int)(self));
    il2c_f1 = 0;
    if ((int)*(int*)((char*)((int)(a4)) + 4) == (int)1) {
        if (((int)(*(int*)((char*)((int)(a8)) + 4))) == (int)0) {
            il2c_f1 = 1;
        }
    }
    if (il2c_f1 == 0) {
        return (int)(((int)((int)0)));
    }
    t1012 = (int)((il2c_vc0*)(((int)((int)(*(int*)g_016e4178)))))->s4((int)((int)64), (int)((int)38));
    *(unsigned short*)((char*)(t1012) + 4) = (unsigned short)((int)64);
    t1021 = (int)((C_01129640*)(((int)(t1012))))->FUN_01129640((unsigned int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)))))))))), (unsigned int)(((int)(t1004 + (int)32))), (unsigned int)(((int)(*(int*)((char*)(t1004) + 48)))), (unsigned int)(((int)(*(int*)((char*)(t1004) + 52)))));
    *(unsigned char*)((char*)(t1021) + 56) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)(t1004) + 56))));
    *(int*)((char*)(t1021) + 16) = (int)(((int)(*(int*)((char*)(t1004) + 16))));
    return (int)(t1021);
}
