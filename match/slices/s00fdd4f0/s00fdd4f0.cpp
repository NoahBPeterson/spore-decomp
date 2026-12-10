// 0x00fdd4f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fdcd40/s00fdcd40.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int);
};

extern "C" int __cdecl FUN_0067ddd0(...);
extern "C" int __cdecl FUN_00b3d2a0(...);
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d470(...);
struct C_00ba6f20 { int FUN_00ba6f20(unsigned int); };
struct C_00c7a160 { void FUN_00c7a160(unsigned int); };
struct C_00f67d90 { int FUN_00f67d90(); };
struct C_00fdd390 { void FUN_00fdd390(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_01021240(...);

extern "C" void __fastcall FUN_00fdd4f0(char* self, int edx_unused)
{
    int t1004;
    int t1005;
    int t1008;
    int t1012;
    int t1013;
    int t1016;
    int t1017;
    int t1018;
    int t1021;
    int t1022;
    int t1025;
    int t1029;
    int t1033;
    int t1036;
    int t1037;
    int t1040;
    int t1042;
    int t1041;
    int t1050;
    int t1053;
    int t1056;
    int t1057;
    int t1059;
    t1004 = (int)((int)(self));
    t1005 = (int)FUN_01021240();
    t1008 = (int)(t1005);
    t1013 = (int)((C_00ba6f20*)(((int)FUN_00b3d2a0())))->FUN_00ba6f20((unsigned int)(t1008));
    t1016 = (int)(t1013);
    if (t1016 != (int)0) {
        t1017 = (int)(*(int*)((char*)(t1004) + 348));
        *(int*)((char*)(t1017) + 80) |= (int)32;
        t1018 = (int)FUN_00b3d300();
        t1021 = (int)(t1018);
        t1022 = (int)((C_00f67d90*)(t1021))->FUN_00f67d90();
        t1025 = (int)(t1022);
        ((C_00c7a160*)(t1025))->FUN_00c7a160((unsigned int)(t1008));
        t1029 = (int)(t1004);
        ((C_00fdd390*)(t1029))->FUN_00fdd390((unsigned int)(t1016), (unsigned int)((int)1));
        t1033 = (int)FUN_0067ddd0();
        t1036 = (int)(t1033);
        t1037 = (int)FUN_00b3d470();
        t1040 = (int)(t1037);
        t1042 = (int)(t1040 + (int)140);
        t1041 = (int)(*(int*)((char*)(t1042)));
        if (t1041 != (int)0) {
            *(int*)((char*)(t1042)) = (int)((int)0);
            ((il2c_vc0*)(t1041))->s1();
        }
        t1050 = (int)(t1036);
        t1013 = (int)((il2c_vc1*)(t1050))->s11((int)((int)(-1505680594)), (int)((int)0), (int)(t1042));
        if ((unsigned char)(t1013) != (unsigned char)0) {
            t1053 = (int)FUN_00b3d470();
            t1056 = (int)(t1053 + (int)140);
            t1057 = (int)(*(int*)((char*)(t1056)));
            t1059 = (int)(t1057);
            t1013 = (int)((il2c_vc2*)(t1059))->s2((int)((int)0));
        }
    }
    return;
}

