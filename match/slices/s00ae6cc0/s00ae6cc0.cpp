// 0x00ae6cc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ae6240/s00ae6240.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" int __cdecl FUN_00ae67d0(...);

extern "C" int __fastcall FUN_00ae6cc0(char* self, int edx_unused, int a4, int a8)
{
    int t1006;
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    int t1014;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    t1006 = (int)((int)(self));
    t1008 = (int)(*(int*)((char*)(t1006) + 4));
    t1009 = (int)FUN_00ae67d0((unsigned int)((int)(a8)), (unsigned int)(t1008), (unsigned int)((int)(a4)));
    t1012 = (int)(*(int*)((char*)(t1006) + 4));
    t1013 = (int)(t1009);
    if ((unsigned int)(t1009) < (unsigned int)(t1012)) {
        do {
            t1014 = (int)(*(int*)((char*)(t1013)));
            if (t1014 != (int)0) {
                ((il2c_vc0*)(t1014))->s2();
            }
            t1013 = (int)(t1013 + (int)4);
        } while ((unsigned int)(t1013) < (unsigned int)(t1012));
    }
    t1021 = (int)((int)(a8) - (int)(a4));
    t1022 = (int)(t1021 >> (int)2);
    t1023 = (int)(-t1022);
    t1024 = (int)(t1023 + t1023);
    t1025 = (int)(t1024 + t1024);
    *(int*)((char*)(t1006) + 4) += t1025;
    return (int)((int)(a4));
}
