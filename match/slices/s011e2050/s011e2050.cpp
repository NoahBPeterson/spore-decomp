// 0x011e2050: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011e0560/s011e0560.cpp.
extern "C" unsigned char g_016f2978[];
struct C_011eaaa0 { void FUN_011eaaa0(); };

extern "C" int __fastcall FUN_011e2050(char* self, int edx_unused)
{
    int t1000;
    int t1003;
    int t1004;
    int t1005;
    int t1009;
    t1000 = (int)((int)(*(int*)g_016f2978));
    t1003 = (int)((int)(self));
    t1004 = (int)((int)(*(volatile int*)g_016f2978));
    t1005 = (int)(t1004 + (int)1);
    *(int*)g_016f2978 = (int)(t1005);
    if (t1000 == (int)0) {
        ((C_011eaaa0*)(t1005))->FUN_011eaaa0();
    }
    t1009 = (int)(t1003);
    return (int)(t1009);
}

