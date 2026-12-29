// 0x00531310: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00530db0/s00530db0.cpp, src/game/SPBake/SPSkinPaintDistributeEffect.cpp.
struct RefVecObj { void FUN_004b5440(); };
#pragma optimize("y", off)
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_013f2194[];
extern "C" unsigned char g_013f21d4[];
extern "C" unsigned char g_013f2698[];
extern "C" unsigned char g_013f269c[];
#pragma pack(push, 1)
struct Fr0_00531310 {
    int dead0[5];
};
#pragma pack(pop)


struct D_00531310 { void FUN_00531310(); };
// @ 0x00531310
void D_00531310::FUN_00531310()
{
    Fr0_00531310 fb;
    *(int*)(char*)(int)this = (int)g_013f269c;
    *(int*)((char*)(int)this + 4) = (int)g_013f2698;
    ((RefVecObj*)((int)this + 24))->FUN_004b5440();
    *(int*)(char*)(int)this = (int)g_013f21d4;
    *(int*)((char*)(int)this + 4) = (int)g_013f2194;
    *(int*)((char*)(int)this + 4) = (int)g_013ef094;
    return;
}
