// 0x009ce560: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009cddf0/s009cddf0.cpp, src/game/SPCreatureAnim/gait_dynamics.cpp.
static void FUN_009ce560(int t1004, int t1003)
{
    float t1000;
    int t1002;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t3;
    float t1010;
    float t1011;
    float t1012;
    float t1013;
    float t1014;
    float t1015;
    float t1016;
    t1000 = (float)((float)(1.0f));
    t1002 = (int)((int)1);
    *(float*)((char*)(t1004)) = (float)(t1000);
    if (t1003 > t1002) {
        t1005 = (int)(t1003 + (int)(-1));
        if (t1005 >= (int)4) {
            t1006 = (int)(t1003 + (int)(-5));
            t1007 = (int)((unsigned int)(t1006) >> (int)2);
            t1008 = (int)(t1007 + (int)1);
            t1009 = (int)(t1004 + (int)12);
            t3 = (int)(t1008 * (int)4);
            t1002 = (int)(t3 + (int)1);
            do {
                t1010 = (float)(*(float*)((char*)(t1004)));
                t1011 = (float)(t1010 - (float)*(float*)((char*)(t1009) - 8));
                *(float*)((char*)(t1004)) = (float)(t1011);
                t1012 = (float)(t1011 - (float)*(float*)((char*)(t1009) - 4));
                *(float*)((char*)(t1004)) = (float)(t1012);
                t1013 = (float)(t1012 - (float)*(float*)((char*)(t1009)));
                *(float*)((char*)(t1004)) = (float)(t1013);
                t1014 = (float)(t1013 - (float)*(float*)((char*)(t1009) + 4));
                t1009 = (int)(t1009 + (int)16);
                t1008 = (int)(t1008 - (int)1);
                *(float*)((char*)(t1004)) = (float)(t1014);
            } while (t1008 != (int)0);
        }
        if (t1002 < t1003) {
            do {
                t1015 = (float)(*(float*)((char*)(t1004)));
                t1016 = (float)(t1015 - (float)*(float*)((char*)(t1004) + (t1002)*4));
                t1002 = (int)(t1002 + (int)1);
                *(float*)((char*)(t1004)) = (float)(t1016);
            } while (t1002 < t1003);
        }
    }
    return;
}

extern "C" void __cdecl il2c_caller_009ce560(int t1004, int t1003)
{
    FUN_009ce560(t1004, t1003);
}

