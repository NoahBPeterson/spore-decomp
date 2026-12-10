// 0x0062a360: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00629c50/s00629c50.cpp, src/game/SPEditors/SPPlayMode.cpp.
extern "C" bool __fastcall FUN_0062a360(char* self, int edx_unused, int a4)
{
    char* il2c_v0;
    int t1001;
    int t1002;
    int t1004;
    int t1006;
    int t1008;
    int t1010;
    int t1011;
    bool t1014;
    int t1016;
    float t1017;
    bool t1020;
    int t1022;
    bool t1025;
    il2c_v0 = (char*)((int)(self)) + 124;
    t1002 = (int)(*(int*)(il2c_v0 + 4) - *(int*)il2c_v0);
    t1004 = (int)(t1002 >> (int)2);
    t1006 = (int)((int)0);
    if ((unsigned int)(t1004) > (unsigned int)0) {
        t1008 = (int)(*(int*)((char*)((int)(self)) + 124));
        t1010 = (int)(t1008);
        for (;;) {
            t1011 = (int)(*(int*)((char*)(t1010)));
            if ((int)*(int*)((char*)(t1011) + 28) != (int)(a4)) {
                t1006 = (int)(t1006 + (int)1);
                t1010 = (int)(t1010 + (int)4);
                if ((unsigned int)(t1006) < (unsigned int)(t1004)) {
                    continue;
                }
                t1014 = false;
                return (bool)(t1014);
            }
            break;
        }
        if ((unsigned int)(t1006) < (unsigned int)(t1004)) {
            t1016 = (int)(*(int*)((char*)(t1008) + (t1006)*4));
            t1017 = (float)(*(float*)((char*)(t1016) + 52));
            if (t1017 > (float)(0.0f)) {
                t1020 = true;
                return (bool)(t1020);
            }
            t1022 = (int)(*(int*)((char*)(t1008)));
            if ((unsigned char)*(unsigned char*)((char*)(t1022) + 36) != (unsigned char)0 && (unsigned char)*(unsigned char*)((char*)(t1016) + 36) != (unsigned char)0) {
                t1020 = true;
                return (bool)(t1020);
            }
        }
    }
    t1025 = false;
    return (bool)(t1025);
}
