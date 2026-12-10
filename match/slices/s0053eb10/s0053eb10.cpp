// 0x0053eb10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0053e120/s0053e120.cpp.
#pragma optimize("y", off)
extern "C" int __cdecl FUN_0041dc10(...);
extern "C" int __cdecl FUN_0041de40(...);
#pragma pack(push, 1)
struct Fr0_0053eb10 {
    int v_l44;
    int v_l40[3];
    int v_l28[3];
    float v_l16;
    float v_l12;
    float v_l8;
};
#pragma pack(pop)


struct D_0053eb10 { int FUN_0053eb10(int a4, int a8); };
int D_0053eb10::FUN_0053eb10(int a4, int a8)
{
    Fr0_0053eb10 fb;
    fb.v_l16 = (float)(int)(*(unsigned char*)((char*)&a8 + 2));
    fb.v_l12 = (float)(int)(*(unsigned char*)((char*)&a8 + 1));
    fb.v_l8 = (float)(int)(unsigned char)a8;
    fb.v_l44 = (int)(int)FUN_0041dc10((unsigned int)(int)&fb.v_l40, (unsigned int)((int)this + 8), (unsigned int)(int)FUN_0041de40((unsigned int)(int)&fb.v_l28, (unsigned int)((int)this + 20), (unsigned int)(int)(int)&fb.v_l16));
    *(float*)(char*)a4 = *(float*)(char*)fb.v_l44;
    *(float*)((char*)a4 + 4) = *(float*)((char*)fb.v_l44 + 4);
    *(float*)((char*)a4 + 8) = *(float*)((char*)fb.v_l44 + 8);
    return a4;
}
