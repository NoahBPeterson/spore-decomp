// 0x00c687e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c68280/s00c68280.cpp, src/game/SPGonzago/_at_00c60000.cpp.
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
    virtual void s21(int);
};

struct C_00b225d0 { void FUN_00b225d0(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00e25bd0 { int FUN_00e25bd0(unsigned int, unsigned int); };

extern "C" void __cdecl FUN_00c687e0(int a4)
{
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1;
    int t1007;
    int t1009;
    int t1014;
    int t1015;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    t1003 = (int)(*(int*)((char*)((int)(a4))));
    t1004 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1005 = (int)(t1004 - t1003);
    t1006 = (int)((int)0);
    t1 = (int)(t1005 & (int)(-4));
    if (t1 > (int)0) {
        do {
            t1007 = (int)(*(int*)((char*)(t1003) + (t1006)*4));
            t1009 = (int)(t1007);
            ((il2c_vc0*)(t1009))->s21((int)((int)0));
            t1014 = (int)(*(int*)((char*)((int)(a4))));
            t1015 = (int)(*(int*)((char*)(t1014) + (t1006)*4));
            ((C_00b225d0*)((int)FUN_00b3d300()))->FUN_00b225d0((unsigned int)(t1015));
            t1003 = (int)(*(int*)((char*)((int)(a4))));
            t1023 = (int)(*(int*)((char*)((int)(a4)) + 4));
            t1024 = (int)(t1023 - t1003);
            t1006 = (int)(t1006 + (int)1);
            t1025 = (int)(t1024 >> (int)2);
        } while (t1006 < t1025);
    }
    t1026 = (int)(*(volatile int*)((char*)((int)(a4)) + 4));
    t1027 = (int)(*(volatile int*)((char*)((int)(a4))));
    t1028 = (int)((int)(a4));
    ((C_00e25bd0*)(t1028))->FUN_00e25bd0((unsigned int)(t1027), (unsigned int)(t1026));
    return;
}
