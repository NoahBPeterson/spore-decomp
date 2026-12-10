// 0x00d339d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d32fd0/s00d32fd0.cpp, src/game/SPGonzago/SPCreatureInputStrategy.cpp.
struct il2c_bi_fffffff { float m0; float m1; float m2; float m3; float m4; float m5; float m6; __forceinline il2c_bi_fffffff(float p0, float p1, float p2, float p3, float p4, float p5, float p6) { m0 = p0; m1 = p1; m2 = p2; m3 = p3; m4 = p4; m5 = p5; m6 = p6; } il2c_bi_fffffff(const il2c_bi_fffffff&); };

extern "C" void __cdecl FUN_00d31980(unsigned int, unsigned int, il2c_bi_fffffff);

extern "C" void __cdecl FUN_00d339d0(int a4, int a8, float a12, float a16, float a20, float a24, float a28, float a32, float a36)
{
    int t12;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    float t1009;
    float t1011;
    float t1012;
    float t1013;
    float t1014;
    float t1015;
    float t1016;
    int t1021;
    int t1022;
    t12 = (int)((int)(a8));
    t1005 = (int)(t12);
    t1006 = (int)(t1005 - (int)(a4));
    t1007 = (int)(t1006);
    t1008 = (int)(t1007 & (int)(-4));
    if (t1008 > (int)4) {
        do {
            t1009 = (float)((float)(a12));
            t1011 = (float)((float)(a16));
            t1012 = (float)((float)(a20));
            t1013 = (float)((float)(a24));
            t1014 = (float)((float)(a28));
            t1015 = (float)((float)(a32));
            t1016 = (float)((float)(a36));
            FUN_00d31980((unsigned int)((int)(a4)), (unsigned int)(t12), (il2c_bi_fffffff((float)(t1009), (float)(t1011), (float)(t1012), (float)(t1013), (float)(t1014), (float)(t1015), (float)(t1016))));
            t1006 = (int)(t1006 - (int)4);
            t1021 = (int)(t1006);
            t1022 = (int)(t1021 & (int)(-4));
            t12 = (int)(t12 - (int)4);
        } while (t1022 > (int)4);
    }
    return;
}
