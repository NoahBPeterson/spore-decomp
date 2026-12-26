// 0x0050a920: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00509f50/s00509f50.cpp.
#pragma pack(push, 1)
struct Fr0_0050a920 {
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)


struct D_0050a920 { bool FUN_0050a920(int a4, int a8, int a12, int a16); };
// @ 0x0050a920
bool D_0050a920::FUN_0050a920(int a4, int a8, int a12, int a16)
{
    Fr0_0050a920 fb;
    fb.v_l12 = a4 * 3 + a8;
    fb.v_l8 = (int)(int)(a4 * 3 + (int)(unsigned int)((unsigned int)(a8 + 1) % (unsigned int)3));
    fb.v_l20 = a12 * 3 + a16;
    fb.v_l16 = (int)(int)(a12 * 3 + (int)(unsigned int)((unsigned int)(a16 + 1) % (unsigned int)3));
    fb.v_l24 = (int)(int)((int)*(int*)((char*)(int)this + 108) + (fb.v_l12 << 2));
    return (bool)(unsigned char)(unsigned char)(((int)*(int*)(char*)fb.v_l24 == (int)*(int*)((char*)(int)*(int*)((char*)(int)this + 108) + fb.v_l16 * 4) && (fb.v_l28 = (int)(int)((int)*(int*)((char*)(int)this + 108) + (fb.v_l8 << 2)), (int)*(int*)(char*)fb.v_l28 == (int)*(int*)((char*)(int)*(int*)((char*)(int)this + 108) + fb.v_l20 * 4))) ? 1 : 0);
}
