// 0x00511810: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00511810/s00511810.cpp.
#pragma optimize("y", off)
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f116c[];
extern "C" int __cdecl FUN_00f473a0(...);
extern "C" int __cdecl FUN_00f473d0(...);

extern "C" int __cdecl FUN_00511810(int a4, int a8, int a12, int a16)
{
    int v_l8;
    int v_l12;
    if ((unsigned int)a12 <= (unsigned int)8) {
        v_l8 = (int)(int)FUN_00f473a0((unsigned int)a8, (unsigned int)(int)g_013f116c, (unsigned int)0, (unsigned int)0, (unsigned int)(int)g_013ebb38, (unsigned int)209);
        return v_l8;
    }
        v_l12 = (int)(int)FUN_00f473d0((unsigned int)a8, (unsigned int)a12, (unsigned int)a16, (unsigned int)(int)g_013f116c, (unsigned int)0, (unsigned int)0, (unsigned int)(int)g_013ebb38, (unsigned int)229);
        return v_l12;
}
