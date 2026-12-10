// 0x0076d6e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0076cc00/s0076cc00.cpp, src/game/SPEngine/_at_00760000.cpp.
struct il2c_bi_fff { float m0; float m1; float m2; __forceinline il2c_bi_fff(float p0, float p1, float p2) { m0 = p0; m1 = p1; m2 = p2; } il2c_bi_fff(const il2c_bi_fff&); };

struct C_0076d5c0 { int FUN_0076d5c0(unsigned int, unsigned int, il2c_bi_fff, float, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_0076d6e0(char* self, int edx_unused, int a4, int a8, int a12, int a16, float a20, float a24, float a28, float a32, int a36, int a40, int a44, int a48, int a52, int a56)
{
    float t1001;
    int t1011;
    float t1013;
    float t1014;
    int t1015;
    float t1020;
    float t1022;
    float t1023;
    int t1025;
    float t1031;
    float t1033;
    float t1034;
    int t1036;
    t1001 = (float)((float)(a20));
    t1011 = (int)((int)(self));
    t1013 = (float)((float)(a24));
    t1014 = (float)((float)(a28));
    t1015 = (int)(t1011);
    ((C_0076d5c0*)(t1015))->FUN_0076d5c0((unsigned int)((int)(a4)), (unsigned int)((int)(a16)), (il2c_bi_fff((float)(t1001), (float)(t1013), (float)(t1014))), (float)((float)(a32)), (unsigned int)((int)0), (unsigned int)((int)(a40)), (unsigned int)((int)(a44)), (unsigned int)((int)(a48)), (unsigned int)((int)5));
    t1020 = (float)((float)(a20));
    t1022 = (float)((float)(a24));
    t1023 = (float)((float)(a28));
    t1025 = (int)(t1011);
    ((C_0076d5c0*)(t1025))->FUN_0076d5c0((unsigned int)((int)(a8)), (unsigned int)((int)(a16)), (il2c_bi_fff((float)(t1020), (float)(t1022), (float)(t1023))), (float)((float)(a32)), (unsigned int)((int)0), (unsigned int)((int)(a40)), (unsigned int)((int)(a44)), (unsigned int)((int)(a52)), (unsigned int)((int)7));
    t1031 = (float)((float)(a20));
    t1033 = (float)((float)(a24));
    t1034 = (float)((float)(a28));
    t1036 = (int)(t1011);
    ((C_0076d5c0*)(t1036))->FUN_0076d5c0((unsigned int)((int)(a12)), (unsigned int)((int)(a16)), (il2c_bi_fff((float)(t1031), (float)(t1033), (float)(t1034))), (float)((float)(a32)), (unsigned int)((int)(a36)), (unsigned int)((int)(a40)), (unsigned int)((int)(a44)), (unsigned int)((int)(a56)), (unsigned int)((int)6));
    return;
}

