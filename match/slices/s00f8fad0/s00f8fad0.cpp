// 0x00f8fad0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f8f4d0/s00f8f4d0.cpp, src/game/SPTerrain/SPTerrainMap.cpp.
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_01490038[];
struct C_009e0480 { int FUN_009e0480(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00f8fad0(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1011;
    t1003 = (int)((int)(self));
    t1004 = (int)(t1003 + (int)16);
    *(int*)((char*)(t1003)) = (int)((int)g_01490038);
    t1005 = (int)(*(int*)((char*)(t1004) + 4));
    t1006 = (int)(*(int*)((char*)(t1004)));
    t1007 = (int)(t1004);
    ((C_009e0480*)(t1007))->FUN_009e0480((unsigned int)(t1006), (unsigned int)(t1005));
    t1011 = (int)(*(int*)((char*)(t1004)));
    if (t1011 != (int)0) {
        FUN_00f47380((unsigned int)(t1011));
    }
    *(int*)((char*)(t1003)) = (int)((int)g_013ef094);
    return;
}

