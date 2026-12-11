// 0x00546800: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00546160/s00546160.cpp.
#pragma optimize("y", off)
struct C_005476e0 { int FUN_005476e0(); };
struct C_005477a0 { int FUN_005477a0(); };
struct C_00547a10 { void FUN_00547a10(unsigned int, unsigned int); };
#pragma pack(push, 1)
struct Fr0_00546800 {
    int dead0[13];
    int v_l64;
    int v_l60[13];
    int v_l8;
};
#pragma pack(pop)


struct D_00546800 { void FUN_00546800(); };
void D_00546800::FUN_00546800()
{
    Fr0_00546800 fb;
    if ((unsigned int)(int)*(int*)((char*)(int)this + 4) < (unsigned int)*(int*)((char*)(int)this + 8)) {
        fb.v_l64 = (int)(int)*(int*)((char*)(int)this + 4);
        *(int*)((char*)(int)this + 4) = (int)(int)((int)*(int*)((char*)(int)this + 4) + 52);
        fb.v_l8 = fb.v_l64;
        fb.v_l8 != 0 ? ((int)(((C_005476e0*)fb.v_l8)->FUN_005476e0())) : 0;
    } else {
        ((C_00547a10*)(int)this)->FUN_00547a10((unsigned int)(int)*(int*)((char*)(int)this + 4), (unsigned int)((C_005476e0*)(int)&fb.v_l60)->FUN_005476e0());
        ((C_005477a0*)(int)&fb.v_l60)->FUN_005477a0();
    }
    return;
}
