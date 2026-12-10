// 0x00b10260: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b10200/s00b10200.cpp, src/game/SPTerrain/SPTerrainCameraController.cpp.
extern "C" unsigned char g_0167bd70[];
extern "C" unsigned char g_0167bd74[];
extern "C" unsigned char g_0167bd78[];
extern "C" unsigned char g_0167bd7c[];

struct il2c_Vf { float x, y, z; };
extern "C" int __fastcall FUN_00b10260(char* self, int edx_unused)
{
    int t1000;
    unsigned char t1;
    float t1002;
    il2c_Vf il2c_v0;
    float t1006;
    float t1007;
    float t1008;
    int t1009;
    t1000 = (int)((int)1);
    t1 = (unsigned char)((unsigned char)(*(unsigned char*)g_0167bd7c) & (unsigned char)(t1000));
    if (t1 == (unsigned char)0) {
        *(int*)g_0167bd7c = (int)((int)(*(int*)g_0167bd7c) | t1000);
    }
    t1002 = (float)(*(float*)((char*)((int)(self)) + 48));
    il2c_v0.x = (float)(*(float*)((char*)((int)(self)) + 108));
    il2c_v0.y = (float)(*(float*)((char*)((int)(self)) + 112));
    il2c_v0.z = (float)(*(float*)((char*)((int)(self)) + 116));
    t1006 = (float)(il2c_v0.x * t1002);
    t1007 = (float)(il2c_v0.y * t1002);
    t1008 = (float)(il2c_v0.z * t1002);
    *(float*)g_0167bd70 = (float)(t1006);
    *(float*)g_0167bd74 = (float)(t1007);
    *(float*)g_0167bd78 = (float)(t1008);
    t1009 = (int)((int)g_0167bd70);
    return (int)(t1009);
}
