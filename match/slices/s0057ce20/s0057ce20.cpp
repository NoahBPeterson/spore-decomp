// 0x0057ce20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0057bfb0/s0057bfb0.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_013eb918[];
extern "C" unsigned char g_013ef094[];
extern "C" void __cdecl FUN_00f47380(...);

extern "C" int __fastcall FUN_0057ce20(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1010;
    unsigned char t6;
    int t1019;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 36));
    t1004 = (int)(*(int*)((char*)(t1002) + 44));
    t1005 = (int)(t1004 - t1003);
    t1006 = (int)(t1005 & (int)(-2));
    if (t1006 > (int)2) {
        if (t1003 != (int)0) {
            FUN_00f47380((unsigned int)(t1003));
        }
    }
    t1010 = (int)(*(int*)((char*)(t1002) + 16));
    if (t1010 != (int)0) {
        ((il2c_vc0*)(t1010))->s1();
    }
    t6 = (unsigned char)((unsigned char)(a4) & (unsigned char)1);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_013ef094);
    *(int*)((char*)(t1002)) = (int)((int)g_013eb918);
    if (t6 != (unsigned char)0) {
        FUN_00f47380((unsigned int)(t1002));
    }
    t1019 = (int)(t1002);
    return (int)(t1019);
}
