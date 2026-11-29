// 0x00f962b0: C++ lifted from retail's machine code by vs2005-cpp lift2il; byte-exact.
// The vtable store through a variable index `n` (c2force oracle: one issue order; schedwant lever alias) is what makes it so.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f955f0/s00f955f0.cpp.

extern "C" unsigned char g_014903a0[];
extern "C" void __cdecl FUN_00571db0(...);
extern "C" void __cdecl FUN_00f47380(...);

extern "C" int __fastcall FUN_00f962b0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    unsigned char t7;
    int t1014;
    t1002 = (int)((int)(self));
    { int n = 0; ((int*)(t1002))[n] = (int)((int)g_014903a0); }
    t1003 = (int)(*(int*)((char*)(t1002) + 136));
    if (t1003 != (int)0) {
        t1004 = (int)(*(int*)((char*)(t1002) + 152));
        t1005 = (int)(*(int*)((char*)(t1002) + 148));
        t1006 = (int)(*(int*)((char*)(t1002) + 144));
        t1007 = (int)(*(int*)((char*)(t1002) + 140));
        *(int*)((char*)(t1002) + 136) = (int)((int)0);
        FUN_00571db0((unsigned int)(t1003), (unsigned int)(t1007), (unsigned int)(t1006), (unsigned int)(t1005), (unsigned int)(t1004));
    }
    t7 = (unsigned char)((unsigned char)(a4) & (unsigned char)1);
    if (t7 != (unsigned char)0) {
        FUN_00f47380((unsigned int)(t1002));
    }
    t1014 = (int)(t1002);
    return (int)(t1014);
}

