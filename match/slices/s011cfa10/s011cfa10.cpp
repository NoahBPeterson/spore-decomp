// 0x011cfa10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" int __cdecl FUN_0117dd00(...);
extern "C" void __cdecl FUN_0117df30(...);
extern "C" void __cdecl FUN_011835c0(...);
extern "C" int __cdecl FUN_01194160(...);

extern "C" int __cdecl FUN_011cfa10(int a4, int a8, int a12)
{
    int t1004;
    int t1005;
    int t1007;
    int t1013;
    int t1014;
    int t1017;
    int t1021;
    int t1025;
    int t1033;
    char* __restrict rp_a4 = (char*)(a4);
    char* __restrict rp_a8 = (char*)(a8);
    char* __restrict rp_a12 = (char*)(a12);
    t1004 = (int)(*(int*)(rp_a8 + 8));
    t1005 = (int)(*(int*)(rp_a8));
    *(int*)(rp_a12) = (int)(t1005);
    t1007 = (int)FUN_0117dd00((unsigned int)(t1004), (unsigned int)((int)(a12)));
    if (t1007 == (int)0) {
        return (int)(t1007);
    }
    t1013 = (int)(*(int*)(rp_a4 + 8));
    t1014 = (int)FUN_01194160((unsigned int)(t1013), (unsigned int)((int)(a12)));
    t1017 = (int)(t1014);
    if (t1017 != (int)0) {
        FUN_0117df30((unsigned int)(t1004), (unsigned int)(t1017));
        t1021 = (int)(*(int*)((char*)(t1017) + 4));
        FUN_011835c0((unsigned int)(t1021));
        t1025 = (int)(*(int*)((char*)(t1017) + 8));
        FUN_011835c0((unsigned int)(t1025));
        FUN_011835c0((unsigned int)(t1017));
    }
    t1033 = (int)((int)1);
    return (int)(t1033);
}
