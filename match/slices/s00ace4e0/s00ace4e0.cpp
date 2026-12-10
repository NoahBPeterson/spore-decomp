// 0x00ace4e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00acd4a0/s00acd4a0.cpp, src/game/SPGonzago/SPCityVisualizer.cpp.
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
    virtual int s20();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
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
struct C_0067dd10 { int FUN_0067dd10(); };
struct C_007c4900 { void FUN_007c4900(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00ac9310(...);
struct C_00b21340 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00d5fb60 { int FUN_00d5fb60(unsigned int, unsigned int); };
struct C_00d60f00 { void FUN_00d60f00(unsigned int); };

extern "C" void __fastcall FUN_00ace4e0(char* self, int edx_unused, int a4)
{
    int v_l28;
    int t1002;
    int t1003;
    int t1007;
    int t1009;
    int t1013;
    int t1015;
    int v_l12[3];
    int v_l24[3];
    int t1020;
    int t1024;
    int t1027;
    int t1028;
    int t1034;
    int t1037;
    int t1042;
    int t1046;
    int t1047;
    t1002 = (int)((int)(self));
    t1003 = (int)((C_0067dd10*)((int)(self)))->FUN_0067dd10();
    t1007 = (int)(t1003);
    t1009 = (int)((il2c_vc0*)(t1007))->s20();
    t1013 = (int)(t1009);
    t1015 = (int)((il2c_vc1*)(t1013))->s7();
    t1020 = (int)(t1015);
    ((C_007c4900*)(t1020))->FUN_007c4900((unsigned int)((int)((int)&v_l24)), (unsigned int)((int)((int)&v_l12)));
    t1024 = (int)FUN_00b3d300();
    t1027 = (int)(t1024);
    t1028 = (int)((C_00b21340*)(t1027))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00acdff0), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)g_018c43e8));
    *(unsigned char*)&(v_l28) = (unsigned char)((int)0);
    t1034 = (int)FUN_00ac9310((unsigned int)((int)(t1028 + (int)4)), (unsigned int)((int)((int)&v_l24)), (unsigned int)((int)(v_l28)));
    t1037 = (int)(*(int*)((char*)(t1002) + 164));
    if (t1034 != (int)*(int*)((char*)(t1037) + 2800)) {
        ((C_00d60f00*)(t1037))->FUN_00d60f00((unsigned int)(t1034));
    }
    t1042 = (int)(*(int*)((char*)(t1002) + 164));
    ((C_00d5fb60*)(t1042))->FUN_00d5fb60((unsigned int)((int)(a4)), (unsigned int)((int)0));
    t1046 = (int)(*(int*)((char*)(t1002) + 164));
    t1047 = (int)(*(int*)((char*)(t1046) + 2800));
    if (t1047 != (int)0) {
        if ((int)(*(int*)g_0168d248) != (int)0) {
            ((il2c_vc2*)(t1047))->s30();
        }
    }
    return;
}
