// 0x005cdb30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEditors/SPEditorSpine.cpp.
extern "C" float __cdecl FUN_004a5b70(float);
extern "C" int __cdecl FUN_005efd70(...);

extern "C" int __fastcall FUN_005cdb30(char* self, int edx_unused, float a4, float a8)
{
    int t1000;
    int t1004;
    int t1005;
    int t1008;
    float t3;
    float t1012;
    int t1013;
    float t1014;
    float t1015;
    int t1016;
    float t1017;
    float t1018;
    float t1019;
    float t1020;
    int t1021;
    float t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1030;
    t1000 = (int)((int)(*(int*)&a8));
    t1004 = (int)((int)(self));
    t1005 = (int)FUN_005efd70((unsigned int)(t1000));
    t1008 = (int)(t1005);
    t3 = (float)FUN_004a5b70((float)((float)(a4)));
    *(float*)&(a8) = (float)(t3);
    t1012 = (float)(*(float*)((char*)(t1004) + 284));
    t1013 = (int)(*(int*)((char*)(t1004) + 52));
    t1014 = (float)((float)(a8));
    t1015 = (float)(t1014 * (float)(-0.5f));
    t1016 = (int)(*(int*)((char*)(t1004) + 116));
    t1017 = (float)(t1012);
    t1018 = (float)(t1017 * (float)(2.0f));
    t1019 = (float)(t1018 * (float)(0.25f));
    t1020 = (float)(t1019 + t1012);
    t1021 = (int)(t1013 << (int)11);
    t1022 = (float)(t1015 / t1020);
    t1023 = (int)(t1022);
    t1024 = (int)(t1016 - t1023);
    t1025 = (int)(t1021 | t1008);
    t1026 = (int)(t1024 << (int)10);
    t1027 = (int)(t1025 << (int)5);
    t1028 = (int)(t1026 | t1027);
    t1030 = (int)(t1028 | (int)2);
    return (int)(t1030);
}
