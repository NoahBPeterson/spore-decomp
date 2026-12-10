// 0x007edaf0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEngine/SPAppCloudDescription.cpp.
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
    virtual void s12(int, int);
};

struct C_00429520 { void FUN_00429520(unsigned int); };
extern "C" int __cdecl FUN_007d27d0(...);
extern "C" void __cdecl FUN_007ed920(...);
extern "C" void __cdecl FUN_0093a700(...);
extern "C" void __cdecl FUN_0093a780(...);
extern "C" void __cdecl FUN_0093a800(...);

extern "C" void __cdecl FUN_007edaf0(int a4, int a8, int a12)
{
    int t1003;
    int t1005;
    int v_l4;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1016;
    int t1017;
    int t1018;
    int t1022;
    int t1023;
    int t1027;
    int t1031;
    int t1035;
    int t1041;
    int t1042;
    int t1046;
    int t1050;
    int t1054;
    int t1058;
    t1003 = (int)((int)(a4));
    t1005 = (int)((int)&v_l4);
    FUN_0093a780((unsigned int)(t1003), (unsigned int)(t1005), (unsigned int)((int)1), (unsigned int)((int)0));
    t1009 = (int)(v_l4);
    t1010 = (int)((int)(a12));
    t1011 = (int)((int)&a4);
    t1012 = (int)(t1009 & (int)15);
    *(int*)((char*)(t1010) + 8) = (int)(t1012);
    FUN_0093a780((unsigned int)(t1003), (unsigned int)(t1011), (unsigned int)((int)1), (unsigned int)((int)0));
    t1016 = (int)((int)(a4));
    t1017 = (int)(t1010 + (int)12);
    t1018 = (int)(t1017);
    ((C_00429520*)(t1018))->FUN_00429520((unsigned int)(t1016));
    t1022 = (int)((int)(a4));
    t1023 = (int)(*(int*)((char*)(t1017)));
    FUN_0093a700((unsigned int)(t1003), (unsigned int)(t1023), (unsigned int)(t1022), (unsigned int)((int)0));
    t1027 = (int)(t1010 + (int)32);
    FUN_0093a800((unsigned int)(t1003), (unsigned int)(t1027), (unsigned int)((int)1), (unsigned int)((int)0));
    t1031 = (int)(t1010 + (int)40);
    FUN_0093a780((unsigned int)(t1003), (unsigned int)(t1031), (unsigned int)((int)1), (unsigned int)((int)0));
    t1035 = (int)(t1010 + (int)48);
    FUN_0093a800((unsigned int)(t1003), (unsigned int)(t1035), (unsigned int)((int)1), (unsigned int)((int)0));
    t1041 = (int)(t1010 + (int)56);
    t1042 = (int)(t1003);
    ((il2c_vc0*)(t1042))->s12((int)(t1041), (int)((int)8));
    t1046 = (int)(t1010 + (int)64);
    FUN_0093a780((unsigned int)(t1003), (unsigned int)(t1046), (unsigned int)((int)1), (unsigned int)((int)0));
    t1050 = (int)(t1010 + (int)68);
    FUN_007ed920((unsigned int)(t1003), (unsigned int)(t1050));
    t1054 = (int)(t1010 + (int)88);
    FUN_007d27d0((unsigned int)(t1003), (unsigned int)(t1054));
    t1058 = (int)(t1010 + (int)108);
    FUN_007d27d0((unsigned int)(t1003), (unsigned int)(t1058));
    return;
}

