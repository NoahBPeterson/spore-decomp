// 0x00b6f0d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/_at_00b60000.cpp.
extern "C" unsigned char g_0156b0b8[];
struct C_00b6ee40 { int FUN_00b6ee40(unsigned int); };

extern "C" int __cdecl FUN_00b6f0d0(int a4)
{
    int x4;
    int t1000;
    int t1002;
    int t1003;
    float t1006;
    int t1007;
    float t1008;
    float t1009;
    int t1010;
    float t1011;
    int t1012;
    float t1013;
    int t1014;
    float t1015;
    int t1016;
    int t1017;
    int t1018;
    float t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    t1000 = (int)((int)(a4));
    t1002 = (int)((int)g_0156b0b8);
    *(int*)&(x4) = (int)(t1000);
    t1003 = (int)((C_00b6ee40*)(t1002))->FUN_00b6ee40((unsigned int)(((int)((int)&x4))));
    t1006 = (float)((float)(255.0f));
    t1007 = (int)(t1003);
    t1010 = (int)(((float)(((float)(*(float*)((char*)(t1007)))) * t1006)));
    t1012 = (int)(t1010 | (int)(-256));
    t1014 = (int)(((float)(((float)(*(float*)((char*)(t1007) + 4))) * t1006)));
    t1016 = (int)(t1012 << (int)8);
    t1017 = (int)(t1014 & (int)255);
    t1018 = (int)(t1016 | t1017);
    t1020 = (int)(((float)(((float)(*(float*)((char*)(t1007) + 8))) * t1006)));
    t1021 = (int)(t1018 << (int)8);
    t1022 = (int)(t1020 & (int)255);
    t1023 = (int)(t1021 | t1022);
    return (int)(t1023);
}
