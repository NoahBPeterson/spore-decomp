// 0x0112b6c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0112adf0/s0112adf0.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4(int, int);
};

extern "C" unsigned char g_014a710c[];
extern "C" unsigned char g_014a7134[];
extern "C" unsigned char g_016e4178[];

extern "C" int __fastcall FUN_0112b6c0(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1008;
    int t1011;
    int t1013;
    t1002 = (int)((int)(self));
    t1004 = (int)((int)0);
    *(unsigned short*)((char*)(t1002) + 6) = (unsigned short)((int)1);
    *(int*)((char*)(t1002)) = (int)((int)g_014a7134);
    *(int*)((char*)(t1002) + 12) = (int)(t1004);
    *(int*)((char*)(t1002) + 16) = (int)(t1004);
    *(int*)((char*)(t1002) + 24) = (int)(t1004);
    *(int*)((char*)(t1002) + 28) = (int)((int)(-2147483632));
    _ReadWriteBarrier();
    t1005 = (int)(t1002 + (int)32);
    *(int*)((char*)(t1002) + 20) = (int)(t1005);
    *(int*)((char*)(t1002) + 96) = (int)(t1004);
    *(int*)((char*)(t1002) + 100) = (int)(t1004);
    *(int*)((char*)(t1002) + 104) = (int)(t1004);
    t1006 = (int)((int)(*(int*)g_016e4178));
    t1008 = (int)((il2c_vc0*)(t1006))->s4((int)((int)32), (int)((int)18));
    int& t1008_r = t1008;
    *(unsigned short*)((char*)(t1008_r) + 4) = (unsigned short)((int)32);
    *(unsigned short*)((char*)(t1008_r) + 6) = (unsigned short)((int)1);
    *(int*)((char*)(t1008_r) + 8) = (int)(t1004);
    *(int*)((char*)(t1008_r) + 12) = (int)(t1004);
    t1011 = (int)((int)(-2147483648));
    *(int*)((char*)(t1008_r) + 16) = (int)(t1011);
    *(int*)((char*)(t1008_r) + 20) = (int)(t1004);
    *(int*)((char*)(t1008_r) + 24) = (int)(t1004);
    *(int*)((char*)(t1008_r) + 28) = (int)(t1011);
    *(int*)((char*)(t1008_r)) = (int)((int)g_014a710c);
    *(int*)((char*)(t1002) + 8) = (int)(t1008_r);
    t1013 = (int)(t1002);
    return (int)(t1013);
}
