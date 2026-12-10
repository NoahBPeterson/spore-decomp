// 0x004cd8f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
#pragma optimize("y", off)
struct C_004ce550 { int FUN_004ce550(unsigned int, unsigned int); };
#pragma pack(push, 1)
struct Fr0_004cd8f0 {
    int v_l12;
    int v_l8;
};
#pragma pack(pop)


struct D_004cd8f0 { void FUN_004cd8f0(int a4); };
void D_004cd8f0::FUN_004cd8f0(int a4)
{
    Fr0_004cd8f0 fb;
    if ((unsigned int)(int)*(int*)((char*)(int)this + 4) < (unsigned int)*(int*)((char*)(int)this + 8)) {
        fb.v_l12 = (int)(int)*(int*)((char*)(int)this + 4);
        *(int*)((char*)(int)this + 4) = (int)(int)((int)*(int*)((char*)(int)this + 4) + 1);
        fb.v_l8 = fb.v_l12;
        fb.v_l8 != 0 ? (*(unsigned char*)(char*)fb.v_l8 = (unsigned char)(unsigned char)*(unsigned char*)(char*)a4, (int)(fb.v_l8)) : 0;
    } else {
        ((C_004ce550*)(int)this)->FUN_004ce550((unsigned int)(int)*(int*)((char*)(int)this + 4), (unsigned int)a4);
    }
    return;
}

