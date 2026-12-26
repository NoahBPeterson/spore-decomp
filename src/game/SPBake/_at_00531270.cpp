// 0x00531270: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00530db0/s00530db0.cpp, src/game/SPBake/SPSkinPaintDistributeEffect.cpp.
#pragma optimize("y", off)
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_013f2194[];
extern "C" unsigned char g_013f21d4[];
extern "C" unsigned char g_013f2210[];
extern "C" unsigned char g_013f2698[];
extern "C" unsigned char g_013f269c[];


struct D_00531270 { int FUN_00531270(int a4, int a8); };
// @ 0x00531270
int D_00531270::FUN_00531270(int a4, int a8)
{
    int dead_0;
    int v_l16;
    int v_l12;
    *(int*)(char*)(int)this = (int)g_013f2210;
    v_l12 = (int)this + 4;
    *(int*)(char*)v_l12 = (int)g_013ef094;
    *(int*)((char*)v_l12 + 4) = 0;
    *(int*)(char*)(int)this = (int)g_013f21d4;
    *(int*)((char*)(int)this + 4) = (int)g_013f2194;
    *(int*)(char*)(int)this = (int)g_013f269c;
    *(int*)((char*)(int)this + 4) = (int)g_013f2698;
    *(int*)((char*)(int)this + 12) = a4;
    *(int*)((char*)(int)this + 16) = 0;
    *(int*)((char*)(int)this + 20) = a8;
    v_l16 = (int)this + 24;
    *(int*)(char*)v_l16 = 0;
    *(int*)((char*)v_l16 + 4) = 0;
    *(int*)((char*)v_l16 + 8) = 0;
    return (int)this;
}
