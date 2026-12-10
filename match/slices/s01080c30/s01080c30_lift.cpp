// 0x01080c30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01080450/s01080450.cpp, match/slices/s01080c30/s01080c30.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int, int, int);
};

extern "C" unsigned char g_0149d2a4[];
extern "C" unsigned char g_016e4178[];

extern "C" int __fastcall FUN_01080c30(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1004;
    int t1005;
    int t1008;
    int t1010;
    int t1014;
    t1002 = (int)((int)(self));
    t1004 = (int)((int)1);
    *(unsigned short*)((char*)(t1002) + 6) = (unsigned short)((unsigned short)(t1004));
    *(int*)((char*)(t1002) + 8) = (int)((int)(a4));
    *(int volatile*)((char*)(t1002)) = (int)((int)g_0149d2a4);
    *(unsigned char*)((char*)(t1002) + 24) = (unsigned char)((unsigned char)(t1004));
    t1005 = (int)(*(volatile int*)((char*)(t1002) + 8));
    if (t1005 != (int)0) {
        if ((unsigned short)*(unsigned short*)((char*)(t1005) + 4) != (unsigned short)0) {
            *(unsigned short*)((char*)(t1005) + 6) += (unsigned short)1;
        }
    }
    t1008 = (int)((int)(*(int*)g_016e4178));
    t1010 = (int)((il2c_vc0*)(t1008))->s2((int)((int)64), (int)((int)(a8)), (int)((int)23));
    *(int*)((char*)(t1002) + 20) = (int)((int)(a8));
    *(int*)((char*)(t1002) + 12) = (int)(t1010);
    *(int*)((char*)(t1002) + 16) = (int)((int)0);
    t1014 = (int)(t1002);
    return (int)(t1014);
}

