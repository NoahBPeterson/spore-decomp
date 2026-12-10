// 0x00706d00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00706170/s00706170.cpp, src/game/SPEngine/SPGraphicsLightingManager.cpp.
extern "C" unsigned char g_013eb8a4[];
extern "C" unsigned char g_013ebb38[];
extern "C" int __cdecl FUN_00f473d0(...);

extern "C" int __fastcall FUN_00706d00(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int t1012;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    t1004 = (int)((int)(self));
    if ((int)(a4) != (int)0) {
        t1005 = (int)((int)(a4));
        t1006 = (int)(t1005 * (int)16);
        t1007 = (int)FUN_00f473d0((unsigned int)(t1006), (unsigned int)((int)16), (unsigned int)((int)0), (unsigned int)((int)g_013eb8a4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)229));
    } else {
        t1007 = (int)((int)0);
    }
    t1010 = (int)((int)(a4) * (int)16);
    t1011 = (int)(t1010 + t1007);
    *(int*)((char*)(t1004)) = (int)(t1007);
    *(int*)((char*)(t1004) + 4) = (int)(t1007);
    *(int*)((char*)(t1004) + 8) = (int)(t1011);
    t1018 = (int)(t1004);
    return (int)(t1018);
}
