// 0x00432c50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00432c50/s00432c50.cpp.
#pragma optimize("y", off)
struct D_00432c50 { void FUN_00432c50(float a4, float a8, float a12, float a16, float a20, float a24, float a28, float a32, float a36); };
void D_00432c50::FUN_00432c50(float a4, float a8, float a12, float a16, float a20, float a24, float a28, float a32, float a36)
{
    int v_l8;
    int v_l12;
    *(float*)(char*)(int)this = (float)a4;
    *(float*)((char*)(int)this + 4) = (float)a8;
    *(float*)((char*)(int)this + 8) = (float)a12;
    v_l8 = (int)this + 12;
    *(float*)(char*)v_l8 = (float)a16;
    *(float*)((char*)v_l8 + 4) = (float)a20;
    *(float*)((char*)v_l8 + 8) = (float)a24;
    v_l12 = (int)this + 24;
    *(float*)(char*)v_l12 = (float)a28;
    *(float*)((char*)v_l12 + 4) = (float)a32;
    *(float*)((char*)v_l12 + 8) = (float)a36;
    return;
}
