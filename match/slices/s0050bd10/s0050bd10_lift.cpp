// 0x0050bd10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0050bd10/s0050bd10.cpp.
#pragma optimize("y", off)
struct C_00422380 { void FUN_00422380(unsigned int); };


struct D_0050bd10 { void FUN_0050bd10(int a4, float a8); };
void D_0050bd10::FUN_0050bd10(int a4, float a8)
{
    int v_l24;
    int v_l20_q;
    int dead_0_15[2];
    float v_l8;
    ((C_00422380*)(int)this)->FUN_00422380((unsigned int)(int)&a4);
    *(float*)((char*)(int)this + 88) = (float)(*(float*)((char*)(int)this + 88) + (float)a8);
    v_l8 = (float)(*(float*)((char*)a4 + 100) - (float)*(float*)((char*)a4 + 96));
    v_l24 = (int)this + 92;
    v_l20_q = (int)(int)(*(float*)(char*)v_l24 > v_l8 ? v_l24 : (int)(int)(int)&v_l8);
    *(float*)((char*)(int)this + 92) = *(float*)(char*)v_l20_q;
    return;
}
