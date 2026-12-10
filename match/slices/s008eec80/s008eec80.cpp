// 0x008eec80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008eebb0/s008eebb0.cpp, src/game/UTFSpore_Win32/RenderingContext.cpp.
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
    virtual void s22(int, int, int);
};


extern "C" void __fastcall FUN_008eec80(char* self, int edx_unused, float a4, float a8, float a12, float a16, int a20)
{
    float t1002;
    float t1003;
    float t1005;
    float t1006;
    float t1007;
    int t1008;
    int v_l32[4];
    float t1010;
    int v_l16[4];
    float t1011;
    float t1012;
    int t1013;
    int t1016;
    if ((int)(a20) != (int)0) {
        t1002 = (float)(*(float*)((char*)((int)(self)) + 1332));
        t1003 = (float)(*(float*)((char*)((int)(self)) + 1336));
        t1005 = (float)((float)0);
        t1006 = (float)(t1002 + (float)(a4));
        t1007 = (float)(t1003 + (float)(a8));
        t1008 = (int)(*(int*)((char*)((int)(self))));
        (*(float*)&v_l32[0]) = (float)(t1005);
        (*(float*)&v_l32[1]) = (float)(t1005);
        t1010 = (float)((float)(1.0f));
        (*(float*)&v_l16[0]) = (float)(t1006);
        t1011 = (float)(t1006 + (float)(a12));
        (*(float*)&v_l16[1]) = (float)(t1007);
        t1012 = (float)(t1007 + (float)(a16));
        t1013 = (int)((int)&v_l32);
        (*(float*)&v_l32[2]) = (float)(t1010);
        (*(float*)&v_l32[3]) = (float)(t1010);
        (*(float*)&v_l16[2]) = (float)(t1011);
        (*(float*)&v_l16[3]) = (float)(t1012);
        t1016 = (int)((int)&v_l16);
        ((il2c_vc0*)(t1008))->s22((int)(t1016), (int)((int)(a20)), (int)(t1013));
    }
    return;
}

