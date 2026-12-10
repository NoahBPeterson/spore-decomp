// 0x004e1780: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s004e12c0/s004e12c0.cpp, src/game/SPGonzago/SPCellSlowCompile.cpp.
#pragma optimize("y", off)
struct C_004ab0d0 { int FUN_004ab0d0(); };
struct C_004e1780 { void FUN_004e1780(); };
extern "C" void __cdecl FUN_00f47380(...);
__forceinline void il2c_d_FUN_00f47380(int p, int fl) { if (fl & 1) FUN_00f47380((unsigned int)(p)); }


struct D_004e1780 { void FUN_004e1780(); };
void D_004e1780::FUN_004e1780()
{
    int v_l12_40;
    int v_l8;
    int dead_0[3];
    v_l12_40 = (int)(int)*(int*)((char*)(int)this + 4);
    v_l8 = (int)(int)*(int*)(char*)(int)this;
    for (; (unsigned int)v_l8 < (unsigned int)v_l12_40; v_l8 = v_l8 + 36) {
        ((C_004e1780*)(v_l8 + 16))->FUN_004e1780();
        il2c_d_FUN_00f47380(v_l8, 0);
    }
    ((C_004ab0d0*)(int)this)->FUN_004ab0d0();
    return;
}

