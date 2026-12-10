// 0x004238c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00423110/s00423110.cpp, src/game/SPGonzago/SPSolarSystem.cpp.
#pragma optimize("y", off)
struct C_00537dc0 { void FUN_00537dc0(unsigned int); };


struct D_004238c0 { int FUN_004238c0(int a4, int a8); };
int D_004238c0::FUN_004238c0(int a4, int a8)
{
    int v_l8;
    unsigned char v_l9;
    int v_l28_w;
    int v_l24_m;
    int v_l20_j;
    int v_l16;
    unsigned char v_l11_j;
    unsigned char v_l10;
    v_l24_m = (int)(int)*(int*)((char*)(int)this + 4);
    v_l10 = (unsigned char)0;
    v_l9 = (unsigned char)0;
    v_l11_j = (unsigned char)0;
    v_l20_j = a4;
    v_l16 = a8;
    for (; v_l16 != v_l24_m; v_l20_j = v_l20_j + 56, v_l16 = v_l16 + 56) {
        ((C_00537dc0*)v_l20_j)->FUN_00537dc0((unsigned int)v_l16);
    }
    v_l8 = v_l20_j;
    v_l28_w = v_l8;
    for (; (unsigned int)v_l28_w < (unsigned int)*(int*)((char*)(int)this + 4); v_l28_w = v_l28_w + 56) {
    }
    *(int*)((char*)(int)this + 4) = (int)(int)((int)*(int*)((char*)(int)this + 4) - (a8 - a4) / 56 * 56);
    return a4;
}
