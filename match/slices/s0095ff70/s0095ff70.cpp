// 0x0095ff70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/UTFSpore_Win32/Window.cpp.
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
    virtual int s27(int);
};


extern "C" void __fastcall FUN_0095ff70(char* self, int edx_unused, float a4, float a8)
{
    float t1000;
    float t1002;
    float t1003;
    float t1004;
    float t1007;
    int v_l16[4];
    float t1008;
    float t1009;
    int t1010;
    float t1011;
    t1000 = (float)((float)(a4));
    t1002 = (float)(*(float*)((char*)((int)(self)) + 140));
    t1003 = (float)(t1002 - (float)*(float*)((char*)((int)(self)) + 132));
    t1004 = (float)((float)(a8));
    t1007 = (float)(t1003 + t1000);
    (*(float*)&v_l16[0]) = (float)(t1000);
    t1008 = (float)(*(float*)((char*)((int)(self)) + 144));
    t1009 = (float)(t1008 - (float)*(float*)((char*)((int)(self)) + 136));
    t1010 = (int)((int)&v_l16);
    t1011 = (float)(t1009 + t1004);
    (*(float*)&v_l16[1]) = (float)(t1004);
    (*(float*)&v_l16[2]) = (float)(t1007);
    (*(float*)&v_l16[3]) = (float)(t1011);
    ((il2c_vc0*)((int)(self)))->s27((int)(t1010));
    return;
}

