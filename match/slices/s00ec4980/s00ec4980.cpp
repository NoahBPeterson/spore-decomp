// 0x00ec4980: C++ lifted from retail's machine code by vs2005-cpp lift2il; byte-exact.
// The last vtable store through a variable index `n` (c2force oracle: one issue order; schedwant lever alias) is what makes it so.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ec40b0/s00ec40b0.cpp.

struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc1 {
    virtual void s0();
    virtual int s1();
};

extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_014891b4[];
extern "C" unsigned char g_014891c4[];
extern "C" unsigned char g_014891d0[];
extern "C" unsigned char g_014891ec[];
extern "C" unsigned char g_014891f4[];
extern "C" void __cdecl FUN_00571db0(...);
extern "C" int __cdecl FUN_00f47380(...);

extern "C" int __fastcall FUN_00ec4980(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1011;
    int t1017;
    int t1021;
    int t1025;
    int t1028;
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002)) = (int)((int)g_014891f4);
    *(int*)((char*)(t1002) + 8) = (int)((int)g_014891ec);
    *(int*)((char*)(t1002) + 12) = (int)((int)g_014891d0);
    *(int*)((char*)(t1002) + 16) = (int)((int)g_014891c4);
    { int n = 5; ((int*)(t1002))[n] = (int)((int)g_014891b4); }
    t1003 = (int)(*(int*)((char*)(t1002) + 148));
    if (t1003 != (int)0) {
        t1004 = (int)(*(int*)((char*)(t1002) + 164));
        t1005 = (int)(*(int*)((char*)(t1002) + 160));
        t1006 = (int)(*(int*)((char*)(t1002) + 156));
        t1007 = (int)(*(int*)((char*)(t1002) + 152));
        *(int*)((char*)(t1002) + 148) = (int)((int)0);
        FUN_00571db0((unsigned int)(t1003), (unsigned int)(t1007), (unsigned int)(t1006), (unsigned int)(t1005), (unsigned int)(t1004));
    }
    t1011 = (int)(*(int*)((char*)(t1002) + 116));
    if (t1011 != (int)0) {
        ((il2c_vc0*)(t1011))->s2();
    }
    t1017 = (int)(*(int*)((char*)(t1002) + 96));
    if (t1017 != (int)0) {
        if ((int)*(int*)((char*)(t1017) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1017));
        }
    }
    t1021 = (int)(*(int*)((char*)(t1002) + 76));
    if (t1021 != (int)0) {
        if ((int)*(int*)((char*)(t1021) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1021));
        }
    }
    t1025 = (int)(*(int*)((char*)(t1002) + 52));
    if (t1025 != (int)0) {
        if ((int)*(int*)((char*)(t1025) - 4) != (int)0) {
            t1025 = (int)FUN_00f47380((unsigned int)(t1025));
        }
    }
    t1028 = (int)(*(int*)((char*)(t1002) + 24));
    if (t1028 != (int)0) {
        t1025 = (int)((il2c_vc1*)(t1028))->s1();
    }
    *(int*)((char*)(t1002) + 12) = (int)((int)g_013eb938);
    *(int*)((char*)(t1002) + 8) = (int)((int)g_013eb394);
    *(int*)((char*)(t1002)) = (int)((int)g_013ec458);
    return (int)(t1025);
}

