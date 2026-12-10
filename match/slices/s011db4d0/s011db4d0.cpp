// 0x011db4d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" int __cdecl FUN_0117ab40(...);

extern "C" int __cdecl FUN_011db4d0(int a4, int a8)
{
    int t1004;
    int t1005;
    int t1006;
    int t1010;
    int t1012;
    int t1013;
    int t1014;
    int t1017;
    int t1018;
    int t1019;
    int t1022;
    int t1024;
    t1004 = (int)((int)(a8) + (int)72);
    t1005 = (int)((int)(a4) + (int)72);
    t1006 = (int)FUN_0117ab40((unsigned int)(t1005), (unsigned int)(t1004));
    if (t1006 == (int)0) {
        t1010 = (int)((int)0);
        return (int)(t1010);
    }
    t1012 = (int)((int)(a8) + (int)112);
    t1013 = (int)((int)(a4) + (int)112);
    t1014 = (int)FUN_0117ab40((unsigned int)(t1013), (unsigned int)(t1012));
    if (t1014 == (int)0) {
        t1010 = (int)((int)0);
        return (int)(t1010);
    }
    t1017 = (int)((int)(a8) + (int)132);
    t1018 = (int)((int)(a4) + (int)132);
    t1019 = (int)FUN_0117ab40((unsigned int)(t1018), (unsigned int)(t1017));
    if (t1019 == (int)0) {
        t1010 = (int)((int)0);
        return (int)(t1010);
    }
    t1022 = (int)(*(int*)((char*)((int)(a8)) + 152));
    *(int*)((char*)((int)(a4)) + 152) = (int)(t1022);
    t1024 = (int)((int)1);
    return (int)(t1024);
}

