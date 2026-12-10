// 0x00b338f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b335d0/s00b335d0.cpp.
struct il2c_gm0 { void m(unsigned int); };
typedef void (il2c_gm0::*il2c_gp0)(unsigned int);

extern "C" int __cdecl FUN_0067cb40(...);
struct C_00b28c20 { void FUN_00b28c20(); };
extern "C" int __cdecl FUN_00b3d2a0(...);
extern "C" int __cdecl FUN_00b3d340(...);
struct C_00bb8b20 { void FUN_00bb8b20(); };
struct C_00bb9b80 { int FUN_00bb9b80(); };

extern "C" void __cdecl FUN_00b338f0(void)
{
    int t1003;
    int t1006;
    int t1010;
    int t1013;
    int t1017;
    int t8;
    int t1020;
    int t1021;
    int t1023;
    int t1024;
    int t1027;
    int t1032;
    int t1029;
    int t1033;
    int t1034;
    int t1035;
    int t1036;
    int t1040;
    t1003 = (int)FUN_00b3d340();
    t1006 = (int)(t1003);
    ((C_00b28c20*)(t1006))->FUN_00b28c20();
    t1010 = (int)FUN_00b3d2a0();
    t1013 = (int)(t1010);
    ((C_00bb8b20*)(t1013))->FUN_00bb8b20();
    t1017 = (int)FUN_00b3d2a0();
    t8 = (int)(t1017 + (int)240);
    t1020 = (int)(*(int*)((char*)(t8) + 4));
    t1021 = (int)(t1020 - (int)*(int*)((char*)(t8)));
    t1023 = (int)(t1021 >> (int)2);
    t1024 = (int)((int)0);
    if (t1023 > (int)0) {
        do {
            t1027 = (int)(*(int*)((char*)(t8)));
            t1032 = (int)(*(int*)((char*)(t1027) + (t1024)*4));
            t1029 = (int)FUN_0067cb40();
            t1033 = (int)(t1029);
            t1034 = (int)(*(int*)((char*)(t1033)));
            t1035 = (int)(t1034 + (int)96);
            t1036 = (int)((C_00bb9b80*)(t1032))->FUN_00bb9b80();
            t1040 = (int)(t1033);
            (((il2c_gm0*)(t1040))->*(*(il2c_gp0*)&(*(int*)((char*)(t1035)))))((unsigned int)(t1036));
            t1024 = (int)(t1024 + (int)1);
        } while (t1024 < t1023);
    }
    return;
}

