// 0x00eeaa90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00eea7c0/s00eea7c0.cpp, src/game/SPEditors/_at_00ee0000.cpp.
extern "C" unsigned char g_015ac870[];
extern "C" unsigned char g_015ac874[];
extern "C" unsigned char g_015ac878[];

extern "C" void __fastcall FUN_00eeaa90(char* self, int edx_unused, int a4, int a8)
{
    int t1001;
    int t1002;
    int t1005;
    float t1007;
    float t1008;
    float t1009;
    char* __restrict rp_self = (char*)(self);
    char* __restrict rp_a4 = (char*)(a4);
    t1001 = (int)(*(int*)(rp_self + 60));
    t1002 = (int)(*(int*)(rp_self + 64));
    if (t1001 != t1002) {
        do {
            t1005 = (int)(*(int*)((char*)(t1001)));
            if ((int)*(int*)((char*)(t1005) + 20) == (int)(a8)) {
                *(float*)(rp_a4) = (float)(*(float*)((char*)(t1005) + 52));
                *(float*)(rp_a4 + 4) = (float)(*(float*)((char*)(t1005) + 56));
                *(float*)(rp_a4 + 8) = (float)(*(float*)((char*)(t1005) + 60));
                return;
            }
            t1001 = (int)(t1001 + (int)4);
        } while (t1001 != t1002);
    }
    t1007 = (float)((float)(*(float*)g_015ac870));
    *(float*)(rp_a4) = (float)(t1007);
    t1008 = (float)((float)(*(float*)g_015ac874));
    *(float*)(rp_a4 + 4) = (float)(t1008);
    t1009 = (float)((float)(*(float*)g_015ac878));
    *(float*)(rp_a4 + 8) = (float)(t1009);
    return;
}
