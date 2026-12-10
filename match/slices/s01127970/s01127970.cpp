// 0x01127970: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01126f80/s01126f80.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4(int, int);
};

extern "C" unsigned char g_016e4178[];
struct C_01127850 { int FUN_01127850(unsigned int); };

extern "C" int __fastcall FUN_01127970(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1012;
    int t1018;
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
    t1012 = (int)((il2c_vc0*)(((int)((int)(*(int*)g_016e4178)))))->s4((int)((int)80), (int)((int)38));
    *(unsigned short*)((char*)(t1012) + 4) = (unsigned short)((int)80);
    t1018 = (int)((C_01127850*)(((int)(t1012))))->FUN_01127850((unsigned int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)))))))))));
    *(int*)((char*)(t1018) + 32) = (int)(((int)(*(int*)((char*)(t1004) + 32))));
    *(int*)((char*)(t1018) + 36) = (int)(((int)(*(int*)((char*)(t1004) + 36))));
    *(int*)((char*)(t1018) + 40) = (int)(((int)(*(int*)((char*)(t1004) + 40))));
    *(int*)((char*)(t1018) + 44) = (int)(((int)(*(int*)((char*)(t1004) + 44))));
    *(int*)((char*)(t1018) + 48) = (int)(((int)(*(int*)((char*)(t1004) + 48))));
    *(int*)((char*)(t1018) + 52) = (int)(((int)(*(int*)((char*)(t1004) + 52))));
    *(int*)((char*)(t1018) + 56) = (int)(((int)(*(int*)((char*)(t1004) + 56))));
    *(int*)((char*)(t1018) + 60) = (int)(((int)(*(int*)((char*)(t1004) + 60))));
    *(int*)((char*)(t1018) + 64) = (int)(((int)(*(int*)((char*)(t1004) + 64))));
    *(int*)((char*)(t1018) + 68) = (int)(((int)(*(int*)((char*)(t1004) + 68))));
    *(int*)((char*)(t1018) + 72) = (int)(((int)(*(int*)((char*)(t1004) + 72))));
    *(int*)((char*)(t1018) + 76) = (int)(((int)(*(int*)((char*)(t1004) + 76))));
    *(int*)((char*)(t1018) + 16) = (int)(((int)(*(int*)((char*)(t1004) + 16))));
    return (int)(t1018);
}

