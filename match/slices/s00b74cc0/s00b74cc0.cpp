// 0x00b74cc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b73e70/s00b73e70.cpp, src/game/SPGonzago/_at_00b70000.cpp.
struct il2c_bi_fff { float m0; float m1; float m2; __forceinline il2c_bi_fff(float p0, float p1, float p2) { m0 = p0; m1 = p1; m2 = p2; } il2c_bi_fff(const il2c_bi_fff&); };

extern "C" void __cdecl FUN_00b737d0(unsigned int, unsigned int, unsigned int, unsigned int, il2c_bi_fff, unsigned int);

extern "C" void __cdecl FUN_00b74cc0(int a4, int a8, int a12)
{
    int t1014;
    int t1017;
    int t1018;
    float t1020;
    float t1021;
    float t1022;
    t1014 = (int)(((int)(((int)((int)(a8))) - (int)(a4))) / (int)12);
    if (t1014 > (int)1) {
        t1017 = (int)((int)(a8) + (int)(-12));
        t1018 = (int)(((int)((int)12)) - (int)(a4));
        do {
            t1020 = (float)(*(float*)((char*)(t1017)));
            t1021 = (float)(*(float*)((char*)(t1017) + 4));
            t1022 = (float)(*(float*)((char*)(t1017) + 8));
            *(int*)((char*)(t1017)) = (int)(((int)(*(int*)((char*)((int)(a4))))));
            *(int*)((char*)(t1017) + 4) = (int)(((int)(*(int*)((char*)((int)(a4)) + 4))));
            *(int*)((char*)(t1017) + 8) = (int)(((int)(*(int*)((char*)((int)(a4)) + 8))));
            FUN_00b737d0((unsigned int)((int)(a4)), (unsigned int)((int)0), (unsigned int)(((int)(t1014 - (int)1))), (unsigned int)((int)0), (il2c_bi_fff((float)(t1020), (float)(t1021), (float)(t1022))), (unsigned int)((int)(a12)));
            t1017 = (int)(t1017 - (int)12);
            t1014 = (int)(((int)(t1018 + t1017)) / (int)12);
        } while (t1014 > (int)1);
    }
    return;
}
