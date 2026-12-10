// 0x004c60e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s004c5200/s004c5200.cpp, src/game/SPBake/SPEditorSkinManager.cpp.
#pragma optimize("y", off)
struct C_004c6560 { int FUN_004c6560(unsigned int, unsigned int, unsigned int); };
struct C_00514750 { int FUN_00514750(unsigned int, unsigned int); };


struct D_004c60e0 { void FUN_004c60e0(int a4, int a8); };
void D_004c60e0::FUN_004c60e0(int a4, int a8)
{
    int v_l12_40;
    int v_l8;
    int dead_0[4];
    if ((unsigned int)a4 > (unsigned int)(int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this)) {
        v_l12_40 = (int)(int)(a4 - (int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this));
        v_l8 = (int)(int)*(int*)((char*)(int)this + 4);
        ((C_004c6560*)(int)this)->FUN_004c6560((unsigned int)v_l8, (unsigned int)v_l12_40, (unsigned int)a8);
    } else {
        ((C_00514750*)(int)this)->FUN_00514750((unsigned int)(int)((int)*(int*)(char*)(int)this + a4), (unsigned int)(int)*(int*)((char*)(int)this + 4));
    }
    return;
}
