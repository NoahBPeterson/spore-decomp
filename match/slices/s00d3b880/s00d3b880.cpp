// 0x00d3b880: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d3a830/s00d3a830.cpp, src/game/SPGonzago/SPCreatureModeStrategy.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_009216a0(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" void __fastcall FUN_00d3b880(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t16;
    int t1006;
    int t1007;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1018;
    int t1019;
    int t1020;
    char* __restrict rp_self = (char*)(self);
    char* __restrict rp_a4 = (char*)(a4);
    char* __restrict rp_a8 = (char*)(a8);
    t16 = (int)((int)(a12));
    t1006 = (int)((int)(self));
    do {
        if ((unsigned char)(a16) == (unsigned char)0) {
            t1007 = (int)(t1006 + (int)4);
            if ((int)(a8) != t1007) {
                if ((unsigned __int64)*(__int64*)((char*)(t16)) >= (unsigned __int64)*(__int64*)(rp_a8 + 16)) {
                    t1011 = (int)((int)1);
                    break;
                }
            }
        }
        t1011 = (int)((int)0);
    } while (0);
    t1012 = (int)(*(int*)(rp_self + 24));
    if (t1012 != (int)0) {
        t1013 = (int)(*(int*)((char*)(t1012)));
        *(int*)(rp_self + 24) = (int)(t1013);
    } else {
        t1014 = (int)(*(int*)(rp_self + 40));
        t1015 = (int)FUN_00f473a0((unsigned int)(t1014), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1012 = (int)(t1015);
    }
    t1018 = (int)(t1012 + (int)16);
    if (t1018 != (int)0) {
        t1019 = (int)(*(int*)((char*)(t16)));
        *(int*)((char*)(t1018)) = (int)(t1019);
        t16 = (int)(*(int*)((char*)(t16) + 4));
        *(int*)((char*)(t1018) + 4) = (int)(t16);
    }
    t1020 = (int)(t1006 + (int)4);
    FUN_009216a0((unsigned int)(t1012), (unsigned int)((int)(a8)), (unsigned int)(t1020), (unsigned int)(t1011));
    *(int*)(rp_self + 20) += (int)1;
    *(int*)(rp_a4) = (int)(t1012);
    return;
}
