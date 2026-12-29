// 0x01131630: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01130c50/s01130c50.cpp.
// @ 0x01131630
extern "C" int __cdecl FUN_01131630(int a4, int a8)
{
    int t1002;
    float t1004;
    int t1005;
    int t1007;
    int t1008;
    float t1010;
    int t1011;
    float t1013;
    float t1014;
    float t1015;
    float t1016;
    int t1017;
    float t1018;
    float t1019;
    int t1021;
    float t1022;
    float t1023;
    float t1024;
    int t1025;
    float t1027;
    int t1029;
    float t1030;
    float t1031;
    float t1032;
    int t1033;
    float t1035;
    int t1037;
    float t1038;
    float t1039;
    float t1040;
    int t1041;
    t1002 = (int)(*(unsigned short*)((char*)((int)(a4)) + 152));
    if ((unsigned short)(t1002) == (unsigned short)0) {
        t1004 = (float)((float)(-1.0f));
        *(float*)((char*)((int)(a8))) = (float)(t1004);
        t1005 = (int)((int)(-4));
        return (int)(t1005);
    }
    t1007 = (int)(*(int*)((char*)((int)(a4)) + 12));
    if (t1007 == (int)1) {
        t1008 = (int)(*(int*)((char*)((int)(a4)) + 8));
        if (t1008 != (int)0) {
            if (t1008 != t1007) {
                t1010 = (float)((float)(-1.0f));
                *(float*)((char*)((int)(a8))) = (float)(t1010);
                t1011 = (int)((int)0);
                return (int)(t1011);
            }
        }
    }
    t1013 = (float)(*(int*)((char*)((int)(a4)) + 24));
    t1014 = (float)((float)(0.5f));
    t1015 = (float)(t1013 * t1014);
    if (t1007 == (int)1) {
        t1016 = (float)(*(int*)((char*)((int)(a4)) + 156));
    } else {
        t1016 = (float)(*(int*)((char*)((int)(a4)) + 168));
    }
    t1017 = (int)(*(int*)((char*)((int)(a4)) + 20));
    t1018 = (float)(t1016 / t1015);
    if (t1017 == (int)3) {
        t1019 = (float)(t1018 * (float)(1152.0f));
        t1021 = (int)((unsigned short)(t1002));
        t1022 = (float)(t1021);
        t1023 = (float)(t1019 / t1022);
        t1024 = (float)(t1023 * t1014);
        *(float*)((char*)((int)(a8))) = (float)(t1024);
        t1025 = (int)((int)0);
        return (int)(t1025);
    }
    if (t1017 == (int)2) {
        t1027 = (float)(t1018 * (float)(576.0f));
        t1029 = (int)((unsigned short)(t1002));
        t1030 = (float)(t1029);
        t1031 = (float)(t1027 / t1030);
        t1032 = (float)(t1031 * t1014);
        *(float*)((char*)((int)(a8))) = (float)(t1032);
        t1033 = (int)((int)0);
        return (int)(t1033);
    }
    t1035 = (float)(t1018 * (float)(384.0f));
    t1037 = (int)((unsigned short)(t1002));
    t1038 = (float)(t1037);
    t1039 = (float)(t1035 / t1038);
    t1040 = (float)(t1039 * t1014);
    *(float*)((char*)((int)(a8))) = (float)(t1040);
    t1041 = (int)((int)0);
    return (int)(t1041);
}
