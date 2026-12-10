// 0x00b6f310: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/_at_00b60000.cpp.
extern "C" unsigned char g_0156b0b8[];
struct C_00b6ee40 { int FUN_00b6ee40(unsigned int); };

extern "C" int __fastcall FUN_00b6f310(char* self, int edx_unused)
{
    int t1001;
    int t1002;
    int v_l4;
    int t1003;
    int t1004;
    float t1007;
    int t1008;
    float t1009;
    float t1010;
    int t1011;
    float t1012;
    int t1013;
    float t1014;
    int t1015;
    float t1016;
    int t1017;
    int t1018;
    int t1019;
    float t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 4));
    t1002 = (int)((int)&v_l4);
    t1003 = (int)((int)g_0156b0b8);
    v_l4 = (int)(t1001);
    t1004 = (int)((C_00b6ee40*)(t1003))->FUN_00b6ee40((unsigned int)(t1002));
    t1007 = (float)((float)(255.0f));
    t1008 = (int)(t1004);
    t1009 = (float)(*(float*)((char*)(t1008)));
    t1010 = (float)(t1009 * t1007);
    t1011 = (int)(t1010);
    t1012 = (float)(*(float*)((char*)(t1008) + 4));
    t1013 = (int)(t1011 | (int)(-256));
    t1014 = (float)(t1012 * t1007);
    t1015 = (int)(t1014);
    t1016 = (float)(*(float*)((char*)(t1008) + 8));
    t1017 = (int)(t1013 << (int)8);
    t1018 = (int)(t1015 & (int)255);
    t1019 = (int)(t1017 | t1018);
    t1020 = (float)(t1016 * t1007);
    t1021 = (int)(t1020);
    t1022 = (int)(t1019 << (int)8);
    t1023 = (int)(t1021 & (int)255);
    t1024 = (int)(t1022 | t1023);
    return (int)(t1024);
}

