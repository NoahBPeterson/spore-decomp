// 0x0045edf0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
__forceinline float il2c_idf(float v) { return v; }
#pragma optimize("y", off)
extern "C" int __cdecl FUN_0045edf0(int a4, int a8, int a12)
{
    float v_l24;
    float v_l20_q;
    float v_l16_i;
    float v_l12_40;
    float v_l8;
    float v_l28;
    float v_l36_i;
    float v_l32;
    v_l36_i = (float)(il2c_idf((float)((float)((float)(*(float*)(char*)a12 * (float)*(float*)(char*)a8) + (float)(*(float*)((char*)a12 + 16) * (float)*(float*)((char*)a8 + 4))) + (float)(*(float*)((char*)a12 + 32) * (float)*(float*)((char*)a8 + 8))) + (float)(*(float*)((char*)a12 + 48) * (float)*(float*)((char*)a8 + 12))));
    v_l32 = (float)(il2c_idf((float)((float)((float)(*(float*)((char*)a12 + 4) * (float)*(float*)(char*)a8) + (float)(*(float*)((char*)a12 + 20) * (float)*(float*)((char*)a8 + 4))) + (float)(*(float*)((char*)a12 + 36) * (float)*(float*)((char*)a8 + 8))) + (float)(*(float*)((char*)a12 + 52) * (float)*(float*)((char*)a8 + 12))));
    v_l28 = (float)(il2c_idf((float)((float)((float)(*(float*)((char*)a12 + 8) * (float)*(float*)(char*)a8) + (float)(*(float*)((char*)a12 + 24) * (float)*(float*)((char*)a8 + 4))) + (float)(*(float*)((char*)a12 + 40) * (float)*(float*)((char*)a8 + 8))) + (float)(*(float*)((char*)a12 + 56) * (float)*(float*)((char*)a8 + 12))));
    v_l24 = (float)(il2c_idf((float)((float)((float)(*(float*)((char*)a12 + 12) * (float)*(float*)(char*)a8) + (float)(*(float*)((char*)a12 + 28) * (float)*(float*)((char*)a8 + 4))) + (float)(*(float*)((char*)a12 + 44) * (float)*(float*)((char*)a8 + 8))) + (float)(*(float*)((char*)a12 + 60) * (float)*(float*)((char*)a8 + 12))));
    v_l20_q = (float)v_l36_i;
    v_l16_i = (float)v_l32;
    v_l12_40 = (float)v_l28;
    v_l8 = (float)v_l24;
    *(float*)(char*)a4 = (float)v_l20_q;
    *(float*)((char*)a4 + 4) = (float)v_l16_i;
    *(float*)((char*)a4 + 8) = (float)v_l12_40;
    *(float*)((char*)a4 + 12) = (float)v_l8;
    return a4;
}
