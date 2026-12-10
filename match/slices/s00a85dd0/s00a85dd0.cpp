// 0x00a85dd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a85c00/s00a85c00.cpp, src/game/Swarm/_at_00a80000.cpp.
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

extern "C" void __cdecl FUN_007d27d0(...);
extern "C" void __cdecl FUN_007ed920(...);
extern "C" void __cdecl FUN_0093a6c0(...);
extern "C" void __cdecl FUN_0093a780(...);
extern "C" int __cdecl FUN_0093a800(...);
extern "C" void __cdecl FUN_00a85b00(...);

extern "C" void __cdecl FUN_00a85dd0(int a4, int a8, int a12)
{
    int t1001;
    int t1003;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1015;
    int t1019;
    int t1023;
    int t1027;
    int t1031;
    int t1035;
    int t1039;
    int t1043;
    int t1047;
    int t1051;
    int t1055;
    int t1059;
    int t1065;
    int t1066;
    int t1070;
    t1001 = (int)((int)(a4));
    t1003 = (int)((int)&a4);
    FUN_0093a780((unsigned int)(t1001), (unsigned int)(t1003), (unsigned int)((int)1), (unsigned int)((int)0));
    t1008 = (int)((int)(a12));
    t1009 = (int)((int)(a4));
    t1010 = (int)(t1008 + (int)12);
    t1011 = (int)(t1009 & (int)7);
    *(int*)((char*)(t1008) + 8) = (int)(t1011);
    FUN_0093a6c0((unsigned int)(t1001), (unsigned int)(t1010), (unsigned int)((int)1));
    t1015 = (int)(t1008 + (int)13);
    FUN_0093a6c0((unsigned int)(t1001), (unsigned int)(t1015), (unsigned int)((int)1));
    t1019 = (int)(t1008 + (int)16);
    FUN_00a85b00((unsigned int)(t1001), (unsigned int)(t1019));
    t1023 = (int)(t1008 + (int)48);
    FUN_0093a780((unsigned int)(t1001), (unsigned int)(t1023), (unsigned int)((int)1), (unsigned int)((int)0));
    t1027 = (int)(t1008 + (int)52);
    FUN_007d27d0((unsigned int)(t1001), (unsigned int)(t1027));
    t1031 = (int)(t1008 + (int)72);
    FUN_007d27d0((unsigned int)(t1001), (unsigned int)(t1031));
    t1035 = (int)(t1008 + (int)92);
    FUN_007d27d0((unsigned int)(t1001), (unsigned int)(t1035));
    t1039 = (int)(t1008 + (int)112);
    FUN_007ed920((unsigned int)(t1001), (unsigned int)(t1039));
    t1043 = (int)(t1008 + (int)132);
    FUN_007d27d0((unsigned int)(t1001), (unsigned int)(t1043));
    t1047 = (int)(t1008 + (int)152);
    FUN_0093a780((unsigned int)(t1001), (unsigned int)(t1047), (unsigned int)((int)1), (unsigned int)((int)0));
    t1051 = (int)(t1008 + (int)156);
    FUN_0093a780((unsigned int)(t1001), (unsigned int)(t1051), (unsigned int)((int)1), (unsigned int)((int)0));
    t1055 = (int)(t1008 + (int)160);
    FUN_0093a780((unsigned int)(t1001), (unsigned int)(t1055), (unsigned int)((int)1), (unsigned int)((int)0));
    t1059 = (int)(t1008 + (int)164);
    FUN_0093a780((unsigned int)(t1001), (unsigned int)(t1059), (unsigned int)((int)1), (unsigned int)((int)0));
    t1065 = (int)(t1008 + (int)168);
    t1066 = (int)(t1001);
    ((il2c_vc0*)(t1066))->s12((int)(t1065), (int)((int)8));
    t1070 = (int)(t1008 + (int)176);
    FUN_0093a800((unsigned int)(t1001), (unsigned int)(t1070), (unsigned int)((int)1), (unsigned int)((int)0));
    return;
}

