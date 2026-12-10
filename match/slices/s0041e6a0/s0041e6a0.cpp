// 0x0041e6a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0041dd90/s0041dd90.cpp.
#pragma optimize("y", off)
struct C_0040f360 { int FUN_0040f360(); };
struct C_00423c40 { int FUN_00423c40(unsigned int, unsigned int); };
#pragma pack(push, 1)
struct Fr0_0041e6a0 {
    int dead0[2];
    int v_l16;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)


struct D_0041e6a0 { void FUN_0041e6a0(); };
void D_0041e6a0::FUN_0041e6a0()
{
    Fr0_0041e6a0 fb;
    if ((unsigned int)(int)*(int*)((char*)(int)this + 4) < (unsigned int)*(int*)((char*)(int)this + 8)) {
        fb.v_l16 = (int)(int)*(int*)((char*)(int)this + 4);
        *(int*)((char*)(int)this + 4) = (int)(int)((int)*(int*)((char*)(int)this + 4) + 4);
        fb.v_l8 = fb.v_l16;
        fb.v_l8 != 0 ? (*(int*)(char*)fb.v_l8 = 0, (int)(fb.v_l8)) : 0;
    } else {
        fb.v_l12 = 0;
        ((C_00423c40*)(int)this)->FUN_00423c40((unsigned int)(int)*(int*)((char*)(int)this + 4), (unsigned int)(int)&fb.v_l12);
        if (fb.v_l12 != 0) {
            ((C_0040f360*)fb.v_l12)->FUN_0040f360();
        }
    }
    return;
}
