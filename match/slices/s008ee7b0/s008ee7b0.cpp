// 0x008ee7b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008edc30/s008edc30.cpp, src/game/UTFSpore_Win32/_at_008e0000.cpp.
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
    virtual int s14(float, float, float, float);
};


extern "C" void __fastcall FUN_008ee7b0(char* self, int edx_unused, float a4, float a8, float a12, float a16)
{
    int t1001;
    float t1002;
    float t1003;
    int t1004;
    float t1007;
    float t1008;
    float t1009;
    float t1010;
    float t1011;
    float t1012;
    t1001 = (int)((int)(self));
    t1002 = (float)(*(float*)((char*)(t1001) + 1336));
    t1003 = (float)(*(float*)((char*)(t1001) + 1332));
    t1004 = (int)(*(int*)((char*)(t1001)));
    t1007 = (float)(t1002);
    t1008 = (float)(t1007 + (float)(a16));
    t1009 = (float)(t1002 + (float)(a8));
    t1010 = (float)(((float)(*(float*)((char*)(t1001) + 1332))));
    t1011 = (float)(t1010 + (float)(a12));
    t1012 = (float)(t1003 + (float)(a4));
    ((il2c_vc0*)(t1004))->s14((float)(t1012), (float)(t1009), (float)(t1011), (float)(t1008));
    return;
}
