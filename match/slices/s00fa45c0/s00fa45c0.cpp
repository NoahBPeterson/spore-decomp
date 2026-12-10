// 0x00fa45c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fa3860/s00fa3860.cpp, src/game/SPTerrain/SPTerrainSphere.cpp.
extern "C" unsigned char g_01490e74[];
extern "C" unsigned char g_015b14e4[];
struct C_00b96600 { void FUN_00b96600(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" int __fastcall FUN_00fa45c0(char* self, int edx_unused, int a4, int a8, float a12)
{
    int t1002;
    int t1003;
    int t1006;
    float t1007;
    int t1008;
    int t1010;
    int t1011;
    int t1012;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int v_l4;
    int t1019;
    int t1020;
    int t1023;
    int t1027;
    int t1028;
    t1002 = (int)((int)(self));
    t1003 = (int)FUN_00f473a0((unsigned int)((int)36), (unsigned int)((int)g_01490e74), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    t1006 = (int)((int)(*(int*)g_015b14e4));
    *(int*)((char*)(t1003)) = (int)(t1006);
    t1007 = (float)((float)(a12));
    t1008 = (int)(t1006 + (int)1);
    *(int*)g_015b14e4 = (int)(t1008);
    t1010 = (int)(*(int*)((char*)((int)(a4))));
    *(int*)((char*)(t1003) + 4) = (int)(t1010);
    t1011 = (int)(*(int*)((char*)((int)(a4)) + 4));
    *(int*)((char*)(t1003) + 8) = (int)(t1011);
    t1012 = (int)(*(int*)((char*)((int)(a4)) + 8));
    *(int*)((char*)(t1003) + 12) = (int)(t1012);
    t1014 = (int)(*(int*)((char*)((int)(a8))));
    *(int*)((char*)(t1003) + 16) = (int)(t1014);
    t1015 = (int)(*(int*)((char*)((int)(a8)) + 4));
    *(int*)((char*)(t1003) + 20) = (int)(t1015);
    t1016 = (int)(*(int*)((char*)((int)(a8)) + 8));
    *(int*)((char*)(t1003) + 24) = (int)(t1016);
    *(float*)((char*)(t1003) + 28) = (float)(t1007);
    t1017 = (int)(t1002 + (int)756);
    *(unsigned char*)((char*)(t1003) + 32) = (unsigned char)((int)1);
    t1018 = (int)(*(int*)((char*)(t1017) + 4));
    v_l4 = (int)(t1003);
    if ((unsigned int)(t1018) < (unsigned int)*(int*)((char*)(t1017) + 8)) {
        t1019 = (int)(t1018 + (int)4);
        *(int*)((char*)(t1017) + 4) = (int)(t1019);
        if (t1018 != (int)0) {
            *(int*)((char*)(t1018)) = (int)(t1003);
        }
        t1020 = (int)(*(int*)((char*)(t1003)));
        return (int)(t1020);
    }
    t1023 = (int)((int)&v_l4);
    ((C_00b96600*)(t1017))->FUN_00b96600((unsigned int)(t1018), (unsigned int)(t1023));
    t1027 = (int)(v_l4);
    t1028 = (int)(*(int*)((char*)(t1027)));
    return (int)(t1028);
}

