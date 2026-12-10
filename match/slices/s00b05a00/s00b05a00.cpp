// 0x00b05a00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b05980/s00b05980.cpp, src/game/SPGonzago/SPPlanet.cpp.
extern "C" unsigned char g_0167af5c[];
extern "C" unsigned char g_0167af60[];
extern "C" unsigned char g_0167af64[];
extern "C" void __cdecl FUN_006271a0(...);
struct C_00b058f0 { int FUN_00b058f0(); };

extern "C" int __fastcall FUN_00b05a00(char* self, int edx_unused, int a4, int a8)
{
    float t1000;
    float t1003;
    float t1004;
    int t1007;
    int t1008;
    int t1012;
    int t1013;
    int t3;
    int t1014;
    int t1015;
    int t4;
    int t1016;
    int t1017;
    int v_l56[14];
    int t1021;
    int t1022;
    int t1023;
    int t1025;
    t1000 = (float)((float)(*(float*)g_0167af5c));
    *(float*)((char*)((int)(a4))) = (float)(t1000);
    t1003 = (float)((float)(*(float*)g_0167af60));
    *(float*)((char*)((int)(a4)) + 4) = (float)(t1003);
    t1004 = (float)((float)(*(float*)g_0167af64));
    t1007 = (int)((int)(self));
    *(float*)((char*)((int)(a4)) + 8) = (float)(t1004);
    t1008 = (int)((C_00b058f0*)((int)(self)))->FUN_00b058f0();
    if ((unsigned int)((int)(a8)) < (unsigned int)(t1008)) {
        t1012 = (int)(t1007 + (int)88);
        t1013 = (int)(*(int*)((char*)(t1007) + 164));
        t3 = (int)((int)(a8) * (int)8);
        t1014 = (int)(t3);
        t1015 = (int)(t1014 - (int)(a8));
        t4 = (int)(t1015 * (int)8);
        t1016 = (int)(t1013 + t4);
        t1017 = (int)((int)&v_l56);
        FUN_006271a0((unsigned int)(t1017), (unsigned int)(t1016), (unsigned int)(t1012));
        t1021 = (int)((*(int*)&v_l56[1]));
        t1022 = (int)((*(int*)&v_l56[2]));
        t1023 = (int)((*(int*)&v_l56[3]));
        *(int*)((char*)((int)(a4))) = (int)(t1021);
        *(int*)((char*)((int)(a4)) + 4) = (int)(t1022);
        int* hs_p1 = (int*)((char*)((int)(a4)) + 8);
        *hs_p1 = (int)(t1023);
    }
    t1025 = (int)((int)(a4));
    return (int)(t1025);
}
