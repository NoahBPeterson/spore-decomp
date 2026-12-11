// 0x007ec6d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPGonzagoDebug.cpp.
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
    virtual void s14(int, int);
};

extern "C" int __cdecl FUN_007d0250(...);
extern "C" void __cdecl FUN_007ec580(...);
extern "C" void __cdecl FUN_0093a9d0(...);
extern "C" void __cdecl FUN_0093aa70(...);
extern "C" void __cdecl FUN_0093ab10(...);

extern "C" void __cdecl FUN_007ec6d0(int a4, int a8)
{
    int x8;
    int t1002;
    int t1010;
    int t1011;
    int t1013;
    int t1022;
    int v_l8[2];
    float t1027;
    int t1033;
    int t1041;
    float t1045;
    int t1058;
    t1002 = (int)((int)(a8));
    *(int*)&(x8) = (int)(((int)(*(int*)((char*)(t1002) + 8))));
    FUN_0093aa70((unsigned int)((int)(a4)), (unsigned int)(((int)((int)&x8))), (unsigned int)((int)1), (unsigned int)((int)0));
    t1010 = (int)(*(int*)((char*)(t1002) + 16));
    t1011 = (int)(t1010 - (int)*(int*)((char*)(t1002) + 12));
    t1013 = (int)(t1011 >> (int)1);
    *(int*)&(x8) = (int)(t1013);
    FUN_0093aa70((unsigned int)((int)(a4)), (unsigned int)(((int)((int)&x8))), (unsigned int)((int)1), (unsigned int)((int)0));
    FUN_0093a9d0((unsigned int)((int)(a4)), (unsigned int)(((int)(*(int*)((char*)(t1002) + 12)))), (unsigned int)(t1013), (unsigned int)((int)0));
    t1022 = (int)(*(int*)((char*)(t1002) + 36));
    (*(int*)&v_l8[0]) = (int)(((int)(*(int*)((char*)(t1002) + 32))));
    (*(int*)&v_l8[1]) = (int)(t1022);
    FUN_0093ab10((unsigned int)((int)(a4)), (unsigned int)(((int)((int)&v_l8))), (unsigned int)((int)1), (unsigned int)((int)0));
    t1027 = (float)(*(float*)((char*)(t1002) + 40));
    *(float*)&(x8) = (float)(t1027);
    FUN_0093aa70((unsigned int)((int)(a4)), (unsigned int)(((int)((int)&x8))), (unsigned int)((int)1), (unsigned int)((int)0));
    t1033 = (int)(*(int*)((char*)(t1002) + 52));
    (*(int*)&v_l8[0]) = (int)(((int)(*(int*)((char*)(t1002) + 48))));
    (*(int*)&v_l8[1]) = (int)(t1033);
    FUN_0093ab10((unsigned int)((int)(a4)), (unsigned int)(((int)((int)&v_l8))), (unsigned int)((int)1), (unsigned int)((int)0));
    t1041 = (int)((int)(a4));
    ((il2c_vc0*)(t1041))->s14((int)(((int)(t1002 + (int)56))), (int)((int)8));
    t1045 = (float)(*(float*)((char*)(t1002) + 64));
    *(float*)&(x8) = (float)(t1045);
    FUN_0093aa70((unsigned int)((int)(a4)), (unsigned int)(((int)((int)&x8))), (unsigned int)((int)1), (unsigned int)((int)0));
    FUN_007ec580((unsigned int)((int)(a4)), (unsigned int)(((int)(t1002 + (int)68))));
    FUN_007d0250((unsigned int)((int)(a4)), (unsigned int)(((int)(t1002 + (int)88))));
    t1058 = (int)(t1002 + (int)108);
    FUN_007d0250((unsigned int)((int)(a4)), (unsigned int)(t1058));
    return;
}
