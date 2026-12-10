// 0x00ba85c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ba7720/s00ba7720.cpp, src/game/SPGonzago/_at_00ba0000.cpp.
struct il2c_bi_ffi { float m0; float m1; int m2; __forceinline il2c_bi_ffi(float p0, float p1, int p2) { m0 = p0; m1 = p1; m2 = p2; } il2c_bi_ffi(const il2c_bi_ffi&); };

extern "C" void __cdecl FUN_00ba7a80(unsigned int, unsigned int, unsigned int, unsigned int, il2c_bi_ffi, unsigned int);

extern "C" void __cdecl FUN_00ba85c0(int a4, int a8, int a12)
{
    int t1006;
    int t1007;
    int t1014;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    float t1020;
    float t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1030;
    t1006 = (int)((int)(a8));
    t1007 = (int)(t1006 - (int)(a4));
    t1014 = (int)(t1007 / (int)12);
    if (t1014 > (int)1) {
        t1016 = (int)((int)12);
        t1017 = (int)((int)(a8) + (int)(-12));
        t1018 = (int)(t1016 - (int)(a4));
        do {
            t1019 = (int)(*(int*)((char*)((int)(a4))));
            t1020 = (float)(*(float*)((char*)(t1017)));
            t1021 = (float)(*(float*)((char*)(t1017) + 4));
            t1022 = (int)(*(int*)((char*)(t1017) + 8));
            *(int*)((char*)(t1017)) = (int)(t1019);
            t1023 = (int)(*(int*)((char*)((int)(a4)) + 4));
            *(int*)((char*)(t1017) + 4) = (int)(t1023);
            t1024 = (int)(*(int*)((char*)((int)(a4)) + 8));
            *(int*)((char*)(t1017) + 8) = (int)(t1024);
            FUN_00ba7a80((unsigned int)((int)(a4)), (unsigned int)((int)0), (unsigned int)((int)(t1014 - (int)1)), (unsigned int)((int)0), (il2c_bi_ffi((float)(t1020), (float)(t1021), (int)(t1022))), (unsigned int)((int)(a12)));
            t1017 = (int)(t1017 - (int)12);
            t1030 = (int)(t1018 + t1017);
            t1014 = (int)(t1030 / (int)12);
        } while (t1014 > (int)1);
    }
    return;
}
