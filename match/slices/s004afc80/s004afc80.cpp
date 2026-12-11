// 0x004afc80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s004af210/s004af210.cpp, src/game/SPEngine/SPAppConfigManager.cpp.
#pragma optimize("y", off)
struct C_004769b0 { int FUN_004769b0(unsigned int, unsigned int); };
struct C_004b0a10 { int FUN_004b0a10(unsigned int, unsigned int, unsigned int); };


struct D_004afc80 { void FUN_004afc80(int a4); };
void D_004afc80::FUN_004afc80(int a4)
{
    float v_l8;
    int dead_0_38[4];
    int v_l16;
    int v_l12;
    if ((unsigned int)a4 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 2)) {
        v_l8 = (float)(0.0f);
        v_l16 = (int)(int)(a4 - (int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 2));
        v_l12 = (int)(int)*(int*)((char*)(int)this + 4);
        ((C_004b0a10*)(int)this)->FUN_004b0a10((unsigned int)v_l12, (unsigned int)v_l16, (unsigned int)(int)(int)&v_l8);
    } else {
        ((C_004769b0*)(int)this)->FUN_004769b0((unsigned int)(int)((int)*(int*)(char*)(int)this + (a4 << 2)), (unsigned int)(int)*(int*)((char*)(int)this + 4));
    }
    return;
}
