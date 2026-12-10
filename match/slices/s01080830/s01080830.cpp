// 0x01080830: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01080450/s01080450.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int, int, int);
};

extern "C" unsigned char g_0149d274[];
extern "C" unsigned char g_016e4178[];

extern "C" int __fastcall FUN_01080830(char* self, int edx_unused, int a4, int a8)
{
    int t1005;
    int t1006;
    int t1008;
    int t1011;
    int t1012;
    int t1013;
    int t1015;
    t1005 = (int)((int)(self));
    *(unsigned short*)((char*)(t1005) + 6) = (unsigned short)((int)1);
    *(int*)((char*)(t1005)) = (int)((int)g_0149d274);
    *(int*)((char*)(t1005) + 8) = (int)((int)(a4));
    t1006 = (int)((int)(*(int*)g_016e4178));
    t1008 = (int)((il2c_vc0*)(t1006))->s2((int)((int)64), (int)((int)(a8)), (int)((int)23));
    *(int*)((char*)(t1005) + 12) = (int)(t1008);
    t1011 = (int)((int)(-1));
    t1012 = (int)((int)0);
    *(int*)((char*)(t1005) + 16) = (int)(t1012);
    *(int*)((char*)(t1005) + 20) = (int)(t1012);
    *(int*)((char*)(t1005) + 24) = (int)((int)(a8));
    *(int*)((char*)(t1005) + 28) = (int)(t1011);
    *(int*)((char*)(t1005) + 32) = (int)(t1011);
    int* lq1 = (int*)((char*)(t1005) + 8);
    t1013 = (int)(*lq1);
    if ((unsigned short)*(unsigned short*)((char*)(t1013) + 4) != (unsigned short)(t1012)) {
        *(unsigned short*)((char*)(t1013) + 6) += (unsigned short)1;
    }
    t1015 = (int)(t1005);
    return (int)(t1015);
}
