// 0x00520110: C++ lifted from retail's machine code by vs2005-cpp il2c_lift 35aa562 (value_returns; a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPBake/SPSkinnerPaintSystem.cpp, match/slices/s0051fb90/s0051fb90.cpp.

// @ 0x00520110
extern "C" int __cdecl FUN_00520110(int a4, int a8)
{
    if ((a8 & -2147483648) != 0) {
        return ((int)*(unsigned char*)((char*)(int)*(int*)((char*)a4 + 32) + (a8 & 2147483647)));
    } else {
        return (a8);
    }
}
