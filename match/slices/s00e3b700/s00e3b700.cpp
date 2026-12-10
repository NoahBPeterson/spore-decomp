// 0x00e3b700: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e3a990/s00e3a990.cpp, src/game/SPGonzago/SPUITimeline.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_009216a0(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" int __fastcall FUN_00e3b700(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1002;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1022;
    char* __restrict rp_self = (char*)(self);
    char* __restrict rp_a4 = (char*)(a4);
    char* __restrict rp_a8 = (char*)(a8);
    t1002 = (int)((int)(a8));
    t1006 = (int)((int)(self));
    do {
        if ((unsigned char)(a16) == (unsigned char)0) {
            t1007 = (int)(t1006 + (int)4);
            if (t1002 != t1007) {
                t1008 = (int)((int)(a12));
                t1009 = (int)(*(int*)((char*)(t1008)));
                if ((unsigned int)(t1009) >= (unsigned int)*(int*)(rp_a8 + 16)) {
                    t1010 = (int)((int)1);
                    break;
                }
            }
        }
        t1010 = (int)((int)0);
    } while (0);
    t1011 = (int)FUN_00f473a0((unsigned int)((int)28), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    t1014 = (int)(t1011);
    t1015 = (int)(t1014 + (int)16);
    if (t1015 != (int)0) {
        t1016 = (int)((int)(a12));
        t1017 = (int)(*(int*)((char*)(t1016)));
        *(int*)((char*)(t1015)) = (int)(t1017);
        *(float*)((char*)(t1015) + 4) = (float)(*(float*)((char*)(t1016) + 4));
        *(float*)((char*)(t1015) + 8) = (float)(*(float*)((char*)(t1016) + 8));
    }
    t1018 = (int)(t1006 + (int)4);
    FUN_009216a0((unsigned int)(t1014), (unsigned int)(t1002), (unsigned int)(t1018), (unsigned int)(t1010));
    t1022 = (int)((int)(a4));
    *(int*)(rp_self + 20) += (int)1;
    *(int*)(rp_a4) = (int)(t1014);
    return (int)(t1022);
}
