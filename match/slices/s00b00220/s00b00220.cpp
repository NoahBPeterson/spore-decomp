// 0x00b00220: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00afef10/s00afef10.cpp, src/game/SPGonzago/SPPlanet.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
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
};
struct il2c_vc2 {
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
    virtual void s14(int);
};
struct il2c_vc3 {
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
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37(int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_0156741c[];
extern "C" unsigned char g_0167af58[];
extern "C" unsigned char g_0167af5c[];
struct C_00b20c60 { int FUN_00b20c60(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);

extern "C" int __cdecl FUN_00b00220(void)
{
    int t1006;
    int t1009;
    int t1013;
    int t1017;
    int t1020;
    int t1024;
    int t1027;
    int t1033;
    int t1039;
    t1006 = (int)((C_00b20c60*)((int)FUN_00b3d300()))->FUN_00b20c60((unsigned int)((int)46779537));
    t1009 = (int)(t1006);
    if (t1009 != (int)0) {
        t1013 = (int)(t1009);
        ((il2c_vc0*)(t1013))->s0();
        t1017 = (int)((int)(*(int*)g_0167af58));
        *(int*)((char*)(t1009) + 332) = (int)(t1017);
        *(int*)g_0167af58 = (int)((int)(*(int*)g_0167af58) + (int)1);
        t1020 = (int)(t1009);
        ((il2c_vc1*)(t1020))->s23();
        *(unsigned char*)((char*)(t1009) + 165) = (unsigned char)((int)1);
        _ReadWriteBarrier();
        t1024 = (int)(t1009 + (int)52);
        *(unsigned char*)((char*)(t1009) + 171) = (unsigned char)((int)0);
        t1027 = (int)(t1024);
        ((il2c_vc2*)(t1027))->s14((int)((int)g_0167af5c));
        t1033 = (int)(t1024);
        ((il2c_vc3*)(t1033))->s37((int)((int)g_0156741c));
        t1039 = (int)(t1009);
        ((il2c_vc4*)(t1039))->s1();
        t1006 = (int)(t1009);
    }
    return (int)(t1006);
}

