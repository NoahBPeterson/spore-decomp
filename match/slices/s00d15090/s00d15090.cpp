// 0x00d15090: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d14460/s00d14460.cpp, src/game/SPGonzago/_at_00d10000.cpp.
extern "C" void __cdecl FUN_00acdff0(...);
extern "C" void __cdecl FUN_00b1e500(...);
extern "C" void __cdecl FUN_00cd7d10(...);
extern "C" void __cdecl FUN_00d3d420(...);
struct il2c_vc0 {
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
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual int s30();
};

extern "C" unsigned char g_0168d248[];
extern "C" unsigned char g_018c43e8[];
struct C_00b21340 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __stdcall FUN_010829f0(unsigned int);

extern "C" void __stdcall FUN_00d15090(int a4)
{
    int t1002;
    int t1008;
    int t1011;
    int t1014;
    int t1017;
    int t1015;
    int t1016;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    t1002 = (int)FUN_010829f0((unsigned int)((int)(a4)));
    if ((int)(*(int*)g_0168d248) != (int)0) {
        t1008 = (int)FUN_00b3d300();
        t1011 = (int)(t1008);
        t1002 = (int)((C_00b21340*)(t1011))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00acdff0), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)g_018c43e8));
        t1014 = (int)(t1002);
        t1017 = (int)(t1014 + (int)4);
        t1015 = (int)(*(int*)((char*)(t1017) + 4));
        t1016 = (int)(t1015 - (int)*(int*)((char*)(t1017)));
        t1018 = (int)(t1016 >> (int)2);
        t1019 = (int)((int)0);
        if (t1018 > (int)0) {
            do {
                t1020 = (int)(*(int*)((char*)(t1017)));
                t1021 = (int)(*(int*)((char*)(t1020) + (t1019)*4));
                t1002 = (int)((il2c_vc0*)(t1021))->s30();
                t1019 = (int)(t1019 + (int)1);
            } while (t1019 < t1018);
        }
    }
    return;
}

