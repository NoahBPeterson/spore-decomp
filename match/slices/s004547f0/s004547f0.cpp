// 0x004547f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00454330/s00454330.cpp, match/slices/s00535d00/s00535d00.cpp.
#pragma optimize("y", off)
struct C_00455660 { int FUN_00455660(unsigned int, unsigned int); };
#pragma pack(push, 1)
struct Fr0_004547f0 {
    int v_l12;
    int v_l8;
};
#pragma pack(pop)


struct D_004547f0 { void FUN_004547f0(int a4); };
void D_004547f0::FUN_004547f0(int a4)
{
    Fr0_004547f0 fb;
    if ((unsigned int)(int)*(int*)((char*)(int)this + 4) < (unsigned int)*(int*)((char*)(int)this + 8)) {
        fb.v_l12 = (int)(int)*(int*)((char*)(int)this + 4);
        *(int*)((char*)(int)this + 4) = (int)(int)((int)*(int*)((char*)(int)this + 4) + 4);
        fb.v_l8 = fb.v_l12;
        fb.v_l8 != 0 ? (*(float*)(char*)fb.v_l8 = *(float*)(char*)a4, (int)(fb.v_l8)) : 0;
    } else {
        ((C_00455660*)(int)this)->FUN_00455660((unsigned int)(int)*(int*)((char*)(int)this + 4), (unsigned int)a4);
    }
    return;
}

