// 0x00747f30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00747920/s00747920.cpp, src/game/SPEngine/SPGraphicsModelManager.cpp.
struct il2c_sc6 { int m0; int m1; int m2; int m3; int m4; int m5; };
struct il2c_bi_ffffff { float m0; float m1; float m2; float m3; float m4; float m5; __forceinline il2c_bi_ffffff(float p0, float p1, float p2, float p3, float p4, float p5) { m0 = p0; m1 = p1; m2 = p2; m3 = p3; m4 = p4; m5 = p5; } il2c_bi_ffffff(const il2c_bi_ffffff&); };

extern "C" void __cdecl FUN_00745cf0(unsigned int, unsigned int, unsigned int, unsigned int, il2c_bi_ffffff, unsigned int);

extern "C" void __cdecl FUN_00747f30(int a4, int a8, int a12)
{
    int t1014;
    int t1017;
    int t1018;
    float t1020;
    float t1021;
    float t1022;
    float t1023;
    float t1024;
    float t1025;
    t1014 = (int)(((int)(((int)((int)(a8))) - (int)(a4))) / (int)24);
    if (t1014 > (int)1) {
        t1017 = (int)((int)(a8) + (int)(-16));
        t1018 = (int)(((int)((int)16)) - (int)(a4));
        do {
            t1020 = (float)(*(float*)((char*)(t1017) - 8));
            t1021 = (float)(*(float*)((char*)(t1017) - 4));
            t1022 = (float)(*(float*)((char*)(t1017)));
            t1023 = (float)(*(float*)((char*)(t1017) + 4));
            t1024 = (float)(*(float*)((char*)(t1017) + 8));
            t1025 = (float)(*(float*)((char*)(t1017) + 12));
            *(il2c_sc6*)((char*)(t1017) - 8) = *(il2c_sc6*)((char*)(a4));
            FUN_00745cf0((unsigned int)((int)(a4)), (unsigned int)((int)0), (unsigned int)(((int)(t1014 - (int)1))), (unsigned int)((int)0), (il2c_bi_ffffff((float)(t1020), (float)(t1021), (float)(t1022), (float)(t1023), (float)(t1024), (float)(t1025))), (unsigned int)((int)(a12)));
            t1017 = (int)(t1017 - (int)24);
            t1014 = (int)(((int)(((int)(t1018 + t1017)) / (int)24)));
        } while (t1014 > (int)1);
    }
    return;
}
