// 0x004fbf20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s004fb880/s004fb880.cpp.
__forceinline float il2c_idf(float v) { return v; }
#pragma optimize("y", off)
template<class T> __forceinline T il2c_k(T v) { return v; }

extern "C" int __cdecl FUN_004fbf20(int a4, int a8, int a12)
{
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l28;
    int v_l36_i;
    int v_l32;
    float v_l52;
    float v_l48_y;
    float v_l44_e;
    int v_l40;
    v_l8 = il2c_k(2) * 12 + a8;
    v_l12_40 = il2c_k(2) * 12 + a8;
    v_l16_i = il2c_k(2) * 12 + a8;
    v_l20_q = il2c_k(1) * 12 + a8;
    v_l24 = il2c_k(1) * 12 + a8;
    v_l28 = il2c_k(1) * 12 + a8;
    v_l32 = il2c_k(0) * 12 + a8;
    v_l36_i = il2c_k(0) * 12 + a8;
    v_l40 = il2c_k(0) * 12 + a8;
    v_l52 = (float)(il2c_idf((float)((float)(*(float*)((char*)v_l32 + (il2c_k(0) << 2)) * (float)*(float*)((char*)a12 + (il2c_k(0) << 2))) + (float)(*(float*)((char*)v_l36_i + (il2c_k(1) << 2)) * (float)*(float*)((char*)a12 + (il2c_k(1) << 2)))) + (float)(*(float*)((char*)v_l40 + (il2c_k(2) << 2)) * (float)*(float*)((char*)a12 + (il2c_k(2) << 2)))));
    v_l48_y = (float)(il2c_idf((float)((float)(*(float*)((char*)v_l20_q + (il2c_k(0) << 2)) * (float)*(float*)((char*)a12 + (il2c_k(0) << 2))) + (float)(*(float*)((char*)v_l24 + (il2c_k(1) << 2)) * (float)*(float*)((char*)a12 + (il2c_k(1) << 2)))) + (float)(*(float*)((char*)v_l28 + (il2c_k(2) << 2)) * (float)*(float*)((char*)a12 + (il2c_k(2) << 2)))));
    v_l44_e = (float)(il2c_idf((float)((float)(*(float*)((char*)v_l8 + (il2c_k(0) << 2)) * (float)*(float*)((char*)a12 + (il2c_k(0) << 2))) + (float)(*(float*)((char*)v_l12_40 + (il2c_k(1) << 2)) * (float)*(float*)((char*)a12 + (il2c_k(1) << 2)))) + (float)(*(float*)((char*)v_l16_i + (il2c_k(2) << 2)) * (float)*(float*)((char*)a12 + (il2c_k(2) << 2)))));
    *(float*)(char*)a4 = (float)v_l52;
    *(float*)((char*)a4 + 4) = (float)v_l48_y;
    *(float*)((char*)a4 + 8) = (float)v_l44_e;
    return a4;
}
