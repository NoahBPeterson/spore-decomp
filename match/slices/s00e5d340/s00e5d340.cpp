// 0x00e5d340: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e5ce90/s00e5ce90.cpp.
extern "C" unsigned char g_016b3c04[];
extern "C" unsigned char g_016b3c88[];
extern "C" unsigned char g_016b3c8c[];
extern "C" unsigned char g_016b3c90[];
extern "C" unsigned char g_016b3c94[];
extern "C" unsigned char g_016b3c98[];
extern "C" unsigned char g_016b3c9c[];
struct C_00b721d0 { int FUN_00b721d0(unsigned int); };

extern "C" bool __cdecl FUN_00e5d340(void)
{
    int t1000;
    int t1001;
    int t1002;
    int t1003;
    float t1006;
    float t1007;
    float t1008;
    float t1010;
    float t1011;
    float t1012;
    float t1013;
    float t1014;
    float t1015;
    float t1016;
    float t1017;
    float t1018;
    float t1019;
    float t1020;
    float t1021;
    float t1022;
    float t1023;
    float t1024;
    float t1025;
    float t1026;
    bool t1027;
    bool t1028;
    t1000 = (int)((int)(*(int*)g_016b3c04));
    t1001 = (int)(*(int*)((char*)(t1000) + 20844));
    t1002 = (int)(t1000 + (int)28);
    int& t1002_r = t1002;
    t1003 = (int)((C_00b721d0*)(t1002_r))->FUN_00b721d0((unsigned int)(t1001));
    if (t1003 != (int)0) {
        t1006 = (float)(*(float*)((char*)(t1003) + 76));
        t1007 = (float)((float)(*(float*)g_016b3c88));
        t1008 = (float)(*(float*)((char*)(t1003) + 88));
        t1010 = (float)((float)0);
        if (t1007 > t1006 || (t1007 = (float)((float)(*(float*)g_016b3c94)), t1006 > t1007)) {
            t1011 = (float)(t1006 - t1007);
            t1012 = (float)(t1011);
            t1010 = (float)(t1012 * t1012);
        }
        t1013 = (float)(*(float*)((char*)(t1003) + 80));
        t1014 = (float)((float)(*(float*)g_016b3c8c));
        if (t1014 > t1013 || (t1014 = (float)((float)(*(float*)g_016b3c98)), t1013 > t1014)) {
            t1015 = (float)(t1013 - t1014);
            t1016 = (float)(t1015);
            t1017 = (float)(t1016 * t1015);
            t1018 = (float)(t1017 + t1010);
            t1010 = (float)(t1018);
        }
        t1019 = (float)(*(float*)((char*)(t1003) + 84));
        t1020 = (float)((float)(*(float*)g_016b3c90));
        if (t1020 > t1019 || (t1020 = (float)((float)(*(float*)g_016b3c9c)), t1019 > t1020)) {
            t1021 = (float)(t1019 - t1020);
            t1022 = (float)(t1021);
            t1023 = (float)(t1022 * t1021);
            t1024 = (float)(t1023 + t1010);
            t1010 = (float)(t1024);
        }
        t1025 = (float)(t1008);
        t1026 = (float)(t1025 * t1008);
        if (t1026 >= t1010) {
            t1027 = true;
            return (bool)(t1027);
        }
    }
    t1028 = false;
    return (bool)(t1028);
}
