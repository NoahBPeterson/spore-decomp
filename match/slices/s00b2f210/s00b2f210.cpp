// 0x00b2f210: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b2e940/s00b2e940.cpp.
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
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual int s34(int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual int s1();
};

extern "C" void __cdecl FUN_00571db0(...);
extern "C" int __cdecl FUN_0067ddd0(...);
extern "C" int __cdecl FUN_00921580(...);
struct C_009a9600 { void FUN_009a9600(unsigned int); };
struct C_00b2bb90 { void FUN_00b2bb90(); };
struct C_00b2c2a0 { void FUN_00b2c2a0(unsigned int, unsigned int); };
struct C_00b2d7c0 { void FUN_00b2d7c0(unsigned int, unsigned int, unsigned int); };
struct C_00b2e830 { void FUN_00b2e830(); };
struct C_00b2ed10 { void FUN_00b2ed10(); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_01021260(...);

extern "C" void __fastcall FUN_00b2f210(char* self, int edx_unused)
{
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1019;
    int t1021;
    int t1029;
    int t1033;
    int t1034;
    int t1044;
    int t1054;
    int t1062;
    int t1069;
    int t1078;
    t1004 = (int)(*(int*)((char*)(((int)((int)(self)))) + 320));
    t1005 = (int)((int)0);
    if (t1004 != t1005) {
        t1006 = (int)(*(int*)((char*)(((int)((int)(self)))) + 336));
        t1007 = (int)(*(int*)((char*)(((int)((int)(self)))) + 332));
        t1008 = (int)(*(int*)((char*)(((int)((int)(self)))) + 328));
        t1009 = (int)(*(int*)((char*)(((int)((int)(self)))) + 324));
        *(int*)((char*)(((int)((int)(self)))) + 320) = (int)(t1005);
        FUN_00571db0((unsigned int)(t1004), (unsigned int)(t1009), (unsigned int)(t1008), (unsigned int)(t1007), (unsigned int)(t1006));
    }
    ((C_00b2e830*)(((int)(((int)((int)(self)))))))->FUN_00b2e830();
    t1019 = (int)(*(int*)((char*)(((int)((int)(self)))) + 408));
    if (t1019 != ((int)(((int)((int)(self))) + (int)404))) {
        do {
            t1021 = (int)(*(int*)((char*)(t1019) + 20));
            if (t1021 != t1005) {
                ((C_00b2bb90*)(((int)(t1021))))->FUN_00b2bb90();
                FUN_00f47380((unsigned int)(t1021));
            }
            t1029 = (int)FUN_00921580((unsigned int)(t1019));
            t1019 = (int)(t1029);
        } while (t1019 != ((int)(((int)((int)(self))) + (int)404)));
    }
    t1033 = (int)(*(int*)((char*)(((int)((int)(self)))) + 412));
    t1034 = (int)(((int)((int)(self))) + (int)400);
    if (t1033 != t1005) {
        do {
            ((C_009a9600*)(((int)(t1034))))->FUN_009a9600((unsigned int)(((int)(*(int*)((char*)(t1033))))));
            t1005 = (int)(*(int*)((char*)(t1033) + 4));
            FUN_00f47380((unsigned int)(t1033));
            t1033 = (int)(t1005);
        } while (t1005 != (int)0);
    }
    t1044 = (int)(((int)((int)(self))) + (int)380);
    *(int*)((char*)(((int)(t1034 + (int)4)))) = (int)(((int)(t1034 + (int)4)));
    *(int*)((char*)(t1034) + 8) = (int)(((int)(t1034 + (int)4)));
    *(int*)((char*)(t1034) + 12) = (int)(t1005);
    *(unsigned char*)((char*)(t1034) + 16) = (unsigned char)((int)0);
    *(int*)((char*)(t1034) + 20) = (int)(t1005);
    ((C_00b2c2a0*)(t1044))->FUN_00b2c2a0((unsigned int)(((int)(*(int*)((char*)(t1044))))), (unsigned int)(((int)(*(int*)((char*)(t1044) + 4)))));
    ((C_00b2d7c0*)(((int)(((int)((int)(self)))))))->FUN_00b2d7c0((unsigned int)((int)(-1)), (unsigned int)((int)(-1)), (unsigned int)((int)1));
    t1054 = (int)(*(int*)((char*)(((int)((int)(self)))) + 64));
    if (t1054 != t1005) {
        *(int*)((char*)(((int)((int)(self)))) + 64) = (int)(t1005);
        ((il2c_vc0*)(t1054))->s1();
    }
    t1062 = (int)FUN_01021260();
    if (t1062 != (int)0) {
        ((C_00b2ed10*)(((int)(((int)((int)(self)))))))->FUN_00b2ed10();
    }
    t1069 = (int)FUN_0067ddd0();
    ((il2c_vc1*)(((int)(t1069))))->s34((int)((int)276490360), (int)(t1005), (int)(t1005));
    t1078 = (int)(*(int*)((char*)(((int)((int)(self)))) + 60));
    if (t1078 != t1005) {
        *(int*)((char*)(((int)((int)(self)))) + 60) = (int)(t1005);
        ((il2c_vc2*)(t1078))->s1();
    }
    *(int*)((char*)(((int)((int)(self)))) + 56) = (int)(t1005);
    return;
}

