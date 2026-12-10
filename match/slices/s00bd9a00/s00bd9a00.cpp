// 0x00bd9a00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bd91e0/s00bd91e0.cpp.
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
    virtual int s11();
};

extern "C" int __cdecl FUN_00cf74c0(...);
struct C_00cf9110 { int FUN_00cf9110(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00bd9a00(char* self, int edx_unused, int a4)
{
    float t1002;
    int v_l16[4];
    float t1004;
    int t1006;
    float t1008;
    int t1010;
    float t1011;
    int t1013;
    int t1019;
    t1002 = (float)(*(float*)((char*)((int)(a4)) + 196));
    (*(float*)&v_l16[0]) = (float)(t1002);
    t1004 = (float)(*(float*)((char*)((int)(a4)) + 200));
    t1006 = (int)((int)(self));
    (*(float*)&v_l16[1]) = (float)(t1004);
    t1008 = (float)(*(float*)((char*)((int)(a4)) + 204));
    t1010 = (int)((int)&v_l16);
    (*(float*)&v_l16[2]) = (float)(t1008);
    t1011 = (float)((float)(1.0f));
    (*(float*)&v_l16[3]) = (float)(t1011);
    ((C_00cf9110*)(((int)FUN_00cf74c0())))->FUN_00cf9110((unsigned int)((int)(a4)), (unsigned int)(t1006), (unsigned int)((int)1167421661), (unsigned int)((int)(-1432711465)), (unsigned int)(((il2c_vc0*)((t1006 + (int)(288))))->s11()), (unsigned int)(t1010), (unsigned int)((int)0), (unsigned int)((int)0));
    return;
}

