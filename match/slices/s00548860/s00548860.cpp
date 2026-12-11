// 0x00548860: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00547e90/s00547e90.cpp.
struct C_0054a070 { void FUN_0054a070(unsigned int, unsigned int); };
#pragma pack(push, 1)
struct Fr0_00548860 {
    int v_l16;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)
struct S4 { int m0; int m1; int m2; int m3; };


struct D_00548860 { int FUN_00548860(int a4, int a8); };
int D_00548860::FUN_00548860(int a4, int a8)
{
    Fr0_00548860 fb;
    fb.v_l8 = (int)(int)((int)(a4 - (int)*(int*)(char*)(int)this) >> 4);
    if (a4 != (int)*(int*)((char*)(int)this + 4) || (int)*(int*)((char*)(int)this + 4) == (int)*(int*)((char*)(int)this + 8)) {
        ((C_0054a070*)(int)this)->FUN_0054a070((unsigned int)a4, (unsigned int)a8);
    } else {
        fb.v_l16 = (int)(int)*(int*)((char*)(int)this + 4);
        *(int*)((char*)(int)this + 4) = (int)(int)((int)*(int*)((char*)(int)this + 4) + 16);
        fb.v_l12 = fb.v_l16;
        fb.v_l12 != 0 ? (*(S4*)fb.v_l12 = *(S4*)a8, (int)(fb.v_l12)) : 0;
    }
    return (int)(int)((fb.v_l8 << 4) + (int)*(int*)(char*)(int)this);
}
