// 0x00f9b0f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f9a610/s00f9a610.cpp, src/game/SPTerrain/SPTerrainSphere.cpp.
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_01490904[];
extern "C" unsigned char g_01490908[];
extern "C" unsigned char g_0149093c[];
extern "C" unsigned char g_01490940[];

#pragma pack(push, 1)
struct il2c_bc0 { virtual void f(); int m0; __forceinline il2c_bc0() { m0 = (int)((int)((int)0)); } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1 { virtual void f();  __forceinline il2c_bc1() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc2 { virtual void f(); char p0[12]; float m0; __forceinline il2c_bc2(float q0) { m0 = q0; } };
#pragma pack(pop)
extern "C" int __fastcall FUN_00f9b0f0(char* self, int edx_unused, float a4, float a8, float a12, int a16, int a20)
{
    float t1000;
    int t1002;
    float t1004;
    float t1005;
    int t1006;
    t1000 = (float)((float)(a4));
    t1002 = (int)((int)(self));
    ((il2c_bc0*)((char*)((t1002)) + 4))->il2c_bc0::il2c_bc0();
    *(float*)((char*)(t1002) + 12) = (float)(t1000);
    t1004 = (float)((float)(a8));
    *(float*)((char*)(t1002) + 16) = (float)(t1004);
    t1005 = (float)((float)(a12));
    ((il2c_bc1*)((char*)((t1002)) + 0))->il2c_bc1::il2c_bc1();
    ((il2c_bc2*)((char*)((t1002)) + 4))->il2c_bc2::il2c_bc2((float)((float)(t1005)));
    *(int*)((char*)(t1002) + 24) = (int)((int)(a16));
    t1006 = (int)((int)1);
    if ((int)(a16) != (int)0) {
        *(int*)((char*)((int)(a16)) + 4) += t1006;
    }
    *(int*)((char*)(t1002)) = (int)((int)g_01490940);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_0149093c);
    *(int*)((char*)(t1002) + 28) = (int)((int)(a20));
    if ((int)(a20) != (int)0) {
        *(int*)((char*)((int)(a20)) + 4) += t1006;
    }
    return (int)(t1002);
}

