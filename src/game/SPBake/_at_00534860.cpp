// 0x00534860: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00533dc0/s00533dc0.cpp.
unsigned int PackColor_s533dc0(float *);
#pragma optimize("y", off)
template<class T> __forceinline T il2c_k(T v) { return v; }

// @ 0x00534860
extern "C" void __cdecl FUN_00534860(int a4, float a8)
{
    float v_l24;
    float v_l20_q;
    float v_l16_i;
    float v_l12_40;
    float v_l8;
    float v_l28;
    int dead_0_12[9];
    float v_l32;
    v_l32 = *(float*)((char*)a4 + (il2c_k(0) << 2));
    v_l28 = *(float*)((char*)a4 + (il2c_k(1) << 2));
    v_l24 = *(float*)((char*)a4 + (il2c_k(2) << 2));
    v_l20_q = (float)v_l32;
    v_l16_i = (float)v_l28;
    v_l12_40 = (float)v_l24;
    v_l8 = (float)a8;
    ((int)::PackColor_s533dc0((float *)((unsigned int)(int)(int)&v_l20_q)));
    return;
}
