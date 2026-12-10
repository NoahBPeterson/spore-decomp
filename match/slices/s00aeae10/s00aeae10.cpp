// 0x00aeae10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00aea5d0/s00aea5d0.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

extern "C" int __cdecl FUN_00ae9870(...);

extern "C" int __fastcall FUN_00aeae10(char* self, int edx_unused, int a4, int a8)
{
    int t1006;
    int t1007;
    int t1008;
    int t1011;
    int t1012;
    int t1014;
    int t1015;
    unsigned int t1020;
    int t1021;
    int t1022;
    int t1029;
    int t1036;
    int t8;
    int t1037;
    int t1038;
    int t1039;
    int t1041;
    t1006 = (int)((int)(self));
    t1007 = (int)(*(int*)((char*)(t1006) + 4));
    t1008 = (int)FUN_00ae9870((unsigned int)((int)(a8)), (unsigned int)(t1007), (unsigned int)((int)(a4)));
    t1011 = (int)(*(int*)((char*)(t1006) + 4));
    if ((unsigned int)(t1008) < (unsigned int)(t1011)) {
        t1012 = (int)(t1011 - t1008);
        t1014 = (int)(t1008 + (int)8);
        t1015 = (int)(t1012 - (int)1);
        t1020 = (unsigned int)((unsigned int)(t1015) / (unsigned int)12);
        t1021 = (int)((int)(t1020) + (int)1);
        do {
            t1022 = (int)(*(int*)((char*)(t1014)));
            if (t1022 != (int)0) {
                ((il2c_vc0*)(t1022))->s1();
            }
            t1014 = (int)(t1014 + (int)12);
            t1021 = (int)(t1021 - (int)1);
        } while (t1021 != (int)0);
    }
    t1029 = (int)((int)(a8) - (int)(a4));
    t1036 = (int)(t1029 / (int)(-12));
    t8 = (int)(t1036 * (int)2);
    t1037 = (int)(t1036 + t8);
    t1038 = (int)(t1037 + t1037);
    t1039 = (int)(t1038 + t1038);
    *(int*)((char*)(t1006) + 4) += t1039;
    t1041 = (int)((int)(a4));
    return (int)(t1041);
}
