// 0x0108acb0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0108a3f0/s0108a3f0.cpp, src/game/Havok/_at_01080000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4(int, int);
};

extern "C" unsigned char g_0149e18c[];
extern "C" unsigned char g_0149e1c0[];
extern "C" unsigned char g_016e4178[];
struct C_0108bf80 { void FUN_0108bf80(unsigned int); };

extern "C" int __fastcall FUN_0108acb0(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1008;
    int t1009;
    int t1011;
    int t1015;
    t1003 = (int)((int)(self));
    int& t1003_r = t1003;
    ((C_0108bf80*)((int)(self)))->FUN_0108bf80((unsigned int)((int)1));
    *(int*)((char*)(t1003_r)) = (int)((int)g_0149e1c0);
    t1008 = (int)((int)0);
    *(int*)((char*)(t1003_r) + 40) = (int)(t1008);
    *(int*)((char*)(t1003_r) + 44) = (int)(t1008);
    *(int*)((char*)(t1003_r) + 48) = (int)((int)(-2147483648));
    *(int*)((char*)(t1003_r) + 12) = (int)((int)(a4));
    if ((unsigned short)*(unsigned short*)((char*)((int)(a4)) + 4) != (unsigned short)(t1008)) {
        *(unsigned short*)((char*)((int)(a4)) + 6) += (unsigned short)1;
    }
    *(int*)((char*)(t1003_r) + 16) = (int)(t1008);
    *(int*)((char*)(t1003_r) + 20) = (int)(t1008);
    t1009 = (int)((int)(*(int*)g_016e4178));
    t1011 = (int)((il2c_vc0*)(t1009))->s4((int)((int)28), (int)((int)38));
    *(int*)((char*)(t1011) + 8) = (int)(t1008);
    *(int*)((char*)(t1011) + 12) = (int)(t1008);
    *(int*)((char*)(t1011) + 16) = (int)(t1008);
    *(int*)((char*)(t1011) + 20) = (int)(t1008);
    *(int*)((char*)(t1011) + 24) = (int)(t1003_r);
    *(unsigned short*)((char*)(t1011) + 4) = (unsigned short)((int)28);
    *(unsigned short*)((char*)(t1011) + 6) = (unsigned short)((int)1);
    *(int*)((char*)(t1011)) = (int)((int)g_0149e18c);
    *(int*)((char*)(t1003_r) + 52) = (int)(t1011);
    t1015 = (int)(t1003_r);
    return (int)(t1015);
}
