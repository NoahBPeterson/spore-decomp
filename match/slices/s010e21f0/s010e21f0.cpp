// 0x010e21f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010e1340/s010e1340.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4(int, int);
};

extern "C" unsigned char g_014a4d9c[];
extern "C" unsigned char g_016e4178[];

extern "C" void __cdecl FUN_010e21f0(int a4, int a8, int a12, int a16)
{
    int t1000;
    int t1002;
    int t1006;
    int t1007;
    t1000 = (int)((int)(*(int*)g_016e4178));
    t1002 = (int)((il2c_vc0*)(t1000))->s4((int)((int)64), (int)((int)28));
    int& t1002_r = t1002;
    *(int*)((char*)(t1002_r) + 8) = (int)((int)(a16));
    *(unsigned short*)((char*)(t1002_r) + 4) = (unsigned short)((int)64);
    *(unsigned short*)((char*)(t1002_r) + 6) = (unsigned short)((int)1);
    *(int*)((char*)(t1002_r)) = (int)((int)g_014a4d9c);
    _ReadWriteBarrier();
    *(int*)((char*)(t1002_r) + 20) = (int)((int)(-2147483648));
    t1006 = (int)((int)0);
    *(int*)((char*)(t1002_r) + 12) = (int)(t1006);
    *(int*)((char*)(t1002_r) + 16) = (int)(t1006);
    t1007 = (int)((int)2139095022);
    *(int*)((char*)(t1002_r) + 48) = (int)(t1007);
    *(int*)((char*)(t1002_r) + 52) = (int)(t1007);
    *(int*)((char*)(t1002_r) + 56) = (int)(t1007);
    *(int*)((char*)(t1002_r) + 60) = (int)(t1007);
    *(int*)((char*)(t1002_r) + 32) = (int)(t1007);
    *(int*)((char*)(t1002_r) + 36) = (int)(t1007);
    *(int*)((char*)(t1002_r) + 40) = (int)(t1007);
    *(int*)((char*)(t1002_r) + 44) = (int)(t1007);
    return;
}
