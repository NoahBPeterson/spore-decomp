// 0x00505170: C++ lifted from retail's machine code by vs2005-cpp il2c_lift 35aa562 (value_returns; a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00505170/s00505170.cpp.

#pragma pack(push, 1)
struct Fr0_00505170 {
    float v_l68;
    float v_l64;
    float v_l60;
    float v_l56;
    float v_l52;
    float v_l48;
    float v_l44;
    float v_l40;
    float v_l36;
    float v_l32;
    float v_l28;
    float v_l24;
    float v_l20;
    float v_l16;
    float v_l12;
    float v_l8;
};
struct Fr1_00505170 {
    float v_l72;
};
#pragma pack(pop)
template<class T> __forceinline T il2c_k(T v) { return v; }

// @ 0x00505170
extern "C" bool __cdecl FUN_00505170(int a4, int a8, int a12, int a16, int a20, int a24, int a28, int a32, int a36)
{
    Fr0_00505170 fb;
    Fr1_00505170 fa;
    fb.v_l60 = (float)(*(float*)((char*)a16 + (il2c_k(0) << 2)) - (float)*(float*)((char*)a12 + (il2c_k(0) << 2)));
    fb.v_l56 = (float)(*(float*)((char*)a16 + (il2c_k(1) << 2)) - (float)*(float*)((char*)a12 + (il2c_k(1) << 2)));
    fb.v_l52 = (float)(*(float*)((char*)a16 + (il2c_k(2) << 2)) - (float)*(float*)((char*)a12 + (il2c_k(2) << 2)));
    fb.v_l48 = (float)(*(float*)((char*)a20 + (il2c_k(0) << 2)) - (float)*(float*)((char*)a12 + (il2c_k(0) << 2)));
    fb.v_l44 = (float)(*(float*)((char*)a20 + (il2c_k(1) << 2)) - (float)*(float*)((char*)a12 + (il2c_k(1) << 2)));
    fb.v_l40 = (float)(*(float*)((char*)a20 + (il2c_k(2) << 2)) - (float)*(float*)((char*)a12 + (il2c_k(2) << 2)));
    fa.v_l72 = (float)((float)(*(float*)((char*)a8 + (il2c_k(1) << 2)) * fb.v_l40) - (float)(*(float*)((char*)a8 + (il2c_k(2) << 2)) * fb.v_l44));
    fb.v_l68 = (float)((float)(*(float*)((char*)a8 + (il2c_k(2) << 2)) * fb.v_l48) - (float)(*(float*)((char*)a8 + (il2c_k(0) << 2)) * fb.v_l40));
    fb.v_l64 = (float)((float)(*(float*)((char*)a8 + (il2c_k(0) << 2)) * fb.v_l44) - (float)(*(float*)((char*)a8 + (il2c_k(1) << 2)) * fb.v_l48));
    fb.v_l36 = (float)((float)((float)((float)fb.v_l60 * fa.v_l72) + (float)((float)fb.v_l56 * fb.v_l68)) + (float)((float)fb.v_l52 * fb.v_l64));
    if ((float)fb.v_l36 > (float)(1.0e-6f)) {
        fb.v_l20 = (float)(*(float*)((char*)a4 + (il2c_k(0) << 2)) - (float)*(float*)((char*)a12 + (il2c_k(0) << 2)));
        fb.v_l16 = (float)(*(float*)((char*)a4 + (il2c_k(1) << 2)) - (float)*(float*)((char*)a12 + (il2c_k(1) << 2)));
        fb.v_l12 = (float)(*(float*)((char*)a4 + (il2c_k(2) << 2)) - (float)*(float*)((char*)a12 + (il2c_k(2) << 2)));
        *(float*)(char*)a28 = (float)((float)((float)((float)fb.v_l20 * fa.v_l72) + (float)((float)fb.v_l16 * fb.v_l68)) + (float)((float)fb.v_l12 * fb.v_l64));
        if (!!((float)(0.0f) > (float)*(float*)(char*)a28) || !!(*(float*)(char*)a28 > fb.v_l36)) {
            return (bool)((unsigned char)0);
        }
        fb.v_l32 = (float)((float)((float)fb.v_l16 * fb.v_l52) - (float)((float)fb.v_l12 * fb.v_l56));
        fb.v_l28 = (float)((float)((float)fb.v_l12 * fb.v_l60) - (float)((float)fb.v_l20 * fb.v_l52));
        fb.v_l24 = (float)((float)((float)fb.v_l20 * fb.v_l56) - (float)((float)fb.v_l16 * fb.v_l60));
        *(float*)(char*)a32 = (float)((float)((float)(*(float*)((char*)a8 + (il2c_k(0) << 2)) * fb.v_l32) + (float)(*(float*)((char*)a8 + (il2c_k(1) << 2)) * fb.v_l28)) + (float)(*(float*)((char*)a8 + (il2c_k(2) << 2)) * fb.v_l24));
        if (!!((float)(0.0f) > (float)*(float*)(char*)a32) || !!((float)(*(float*)(char*)a28 + (float)*(float*)(char*)a32) > fb.v_l36)) {
            return (bool)((unsigned char)0);
        }
    } else {
        if ((int)(unsigned char)a36 == 0 && (float)(-1.0e-6f) > fb.v_l36) {
            fb.v_l20 = (float)(*(float*)((char*)a4 + (il2c_k(0) << 2)) - (float)*(float*)((char*)a12 + (il2c_k(0) << 2)));
            fb.v_l16 = (float)(*(float*)((char*)a4 + (il2c_k(1) << 2)) - (float)*(float*)((char*)a12 + (il2c_k(1) << 2)));
            fb.v_l12 = (float)(*(float*)((char*)a4 + (il2c_k(2) << 2)) - (float)*(float*)((char*)a12 + (il2c_k(2) << 2)));
            *(float*)(char*)a28 = (float)((float)((float)((float)fb.v_l20 * fa.v_l72) + (float)((float)fb.v_l16 * fb.v_l68)) + (float)((float)fb.v_l12 * fb.v_l64));
            if (!!(*(float*)(char*)a28 > (float)(0.0f)) || !!((float)fb.v_l36 > (float)*(float*)(char*)a28)) {
                return (bool)((unsigned char)0);
            }
            fb.v_l32 = (float)((float)((float)fb.v_l16 * fb.v_l52) - (float)((float)fb.v_l12 * fb.v_l56));
            fb.v_l28 = (float)((float)((float)fb.v_l12 * fb.v_l60) - (float)((float)fb.v_l20 * fb.v_l52));
            fb.v_l24 = (float)((float)((float)fb.v_l20 * fb.v_l56) - (float)((float)fb.v_l16 * fb.v_l60));
            *(float*)(char*)a32 = (float)((float)((float)(*(float*)((char*)a8 + (il2c_k(0) << 2)) * fb.v_l32) + (float)(*(float*)((char*)a8 + (il2c_k(1) << 2)) * fb.v_l28)) + (float)(*(float*)((char*)a8 + (il2c_k(2) << 2)) * fb.v_l24));
            if (!!(*(float*)(char*)a32 > (float)(0.0f)) || !!((float)fb.v_l36 > (float)(*(float*)(char*)a28 + (float)*(float*)(char*)a32))) {
                return (bool)((unsigned char)0);
            }
        } else {
            return (bool)((unsigned char)0);
        }
    }
    fb.v_l8 = (float)((float)(1.0f) / fb.v_l36);
    *(float*)(char*)a24 = (float)((float)((float)((float)((float)fb.v_l48 * fb.v_l32) + (float)((float)fb.v_l44 * fb.v_l28)) + (float)((float)fb.v_l40 * fb.v_l24)) * fb.v_l8);
    *(float*)(char*)a28 = (float)(*(float*)(char*)a28 * fb.v_l8);
    *(float*)(char*)a32 = (float)(*(float*)(char*)a32 * fb.v_l8);
    return (bool)((unsigned char)1);
}
