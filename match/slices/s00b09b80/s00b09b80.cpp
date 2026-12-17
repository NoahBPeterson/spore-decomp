// 0x00b09b80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b09570/s00b09570.cpp, src/game/SPGonzago/SPPlanet.cpp.
struct C_00b03320 { int FUN_00b03320(unsigned int, unsigned int, unsigned int); };
struct C_00b058f0 { int FUN_00b058f0(); };
struct C_00b09830 { int FUN_00b09830(unsigned int, unsigned int); };

extern "C" int __fastcall FUN_00b09b80(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1004;
    int t1007;
    unsigned __int64 t1;
    unsigned __int64 t2;
    int t1012;
    unsigned __int64 t3;
    int t1013;
    int t1021;
    int t1022;
    int t1023;
    int t1026;
    int t1027;
    int t1028;
    int t1032;
    int t1033;
    int t1036;
    t1004 = (int)((int)(self));
    t1007 = (int)((int)(a8));
    t1 = (unsigned __int64)((unsigned __int64)1 << t1007);
    t2 = (unsigned __int64)(t1 & (unsigned __int64)*(unsigned __int64*)((char*)((int)(a4)) + 72));
    t1012 = (int)(t2);
    t3 = (unsigned __int64)(t2 >> (int)32);
    t1013 = (int)(t3);
    if (((int)(t1012 | t1013)) == (int)0) {
        return (int)(((int)(t1012 | t1013)));
    }
    t1021 = (int)(t1004);
    t1022 = (int)((int)0);
    t1023 = (int)((C_00b03320*)(t1021))->FUN_00b03320((unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 88)))), (unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 80)))), (unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 84)))));
    t1026 = (int)(t1023);
    if (t1026 != (int)0) {
        t1027 = (int)(t1026);
        t1028 = (int)((C_00b058f0*)(t1027))->FUN_00b058f0();
        if ((unsigned int)((int)(a8)) < (unsigned int)(t1028)) {
            t1032 = (int)(t1026);
            t1033 = (int)((C_00b09830*)(t1032))->FUN_00b09830((unsigned int)((int)(a8)), (unsigned int)((int)(a12)));
            t1022 = (int)(t1033);
        }
    }
    t1036 = (int)(t1022);
    return (int)(t1036);
}
