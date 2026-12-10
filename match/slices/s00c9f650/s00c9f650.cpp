// 0x00c9f650: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c9ef20/s00c9ef20.cpp, src/game/SPGonzago/SPVehicle.cpp.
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
    virtual int s19();
};

extern "C" unsigned char g_01699b08[];
extern "C" unsigned char g_01699b0c[];
extern "C" unsigned char g_01699b10[];
struct C_00b25f40 { int FUN_00b25f40(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);

extern "C" int __fastcall FUN_00c9f650(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1010;
    int t1014;
    float t1016;
    float t1017;
    float t1018;
    char* __restrict rp_a4 = (char*)(a4);
    t1010 = (int)((C_00b25f40*)((int)FUN_00b3d300()))->FUN_00b25f40((unsigned int)(((il2c_vc0*)((int)(self)))->s19()));
    if (t1010 != (int)0) {
        *(float*)(rp_a4) = (float)(*(float*)((char*)(t1010) + 196));
        *(float*)(rp_a4 + 4) = (float)(*(float*)((char*)(t1010) + 200));
        t1014 = (int)((int)(a4));
        *(float*)(rp_a4 + 8) = (float)(*(float*)((char*)(t1010) + 204));
        return (int)(t1014);
    }
    t1016 = (float)((float)(*(float*)g_01699b08));
    *(float*)(rp_a4) = (float)(t1016);
    t1017 = (float)((float)(*(float*)g_01699b0c));
    *(float*)(rp_a4 + 4) = (float)(t1017);
    t1018 = (float)((float)(*(float*)g_01699b10));
    *(float*)(rp_a4 + 8) = (float)(t1018);
    return (int)((int)(a4));
}
