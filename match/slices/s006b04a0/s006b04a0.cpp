// 0x006b04a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006afa10/s006afa10.cpp, src/game/SPEngine/SPResourceCache.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013ebc58[];
extern "C" void __cdecl FUN_009216a0(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" void __fastcall FUN_006b04a0(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1002;
    int t1006;
    int t1007;
    int t1008;
    int t1011;
    int t1012;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1025;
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
                if ((unsigned __int64)*(__int64*)((char*)(t1008)) >= (unsigned __int64)*(__int64*)(rp_a8 + 16)) {
                    t1011 = (int)((int)1);
                    break;
                }
            }
        }
        t1011 = (int)((int)0);
    } while (0);
    t1012 = (int)FUN_00f473a0((unsigned int)((int)32), (unsigned int)((int)g_013ebc58), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    t1015 = (int)(t1012);
    t1016 = (int)(t1015 + (int)16);
    if (t1016 != (int)0) {
        t1017 = (int)((int)(a12));
        t1018 = (int)(*(int*)((char*)(t1017)));
        *(int*)((char*)(t1016)) = (int)(t1018);
        t1019 = (int)(*(int*)((char*)(t1017) + 4));
        *(int*)((char*)(t1016) + 4) = (int)(t1019);
        t1020 = (int)(*(int*)((char*)(t1017) + 8));
        *(int*)((char*)(t1016) + 8) = (int)(t1020);
    }
    t1021 = (int)(t1006 + (int)4);
    FUN_009216a0((unsigned int)(t1015), (unsigned int)(t1002), (unsigned int)(t1021), (unsigned int)(t1011));
    t1025 = (int)((int)(a4));
    *(int*)(rp_self + 20) += (int)1;
    *(int*)(rp_a4) = (int)(t1015);
    return;
}
