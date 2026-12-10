// 0x00529d30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s005296b0/s005296b0.cpp, src/game/SPBake/_at_00520000.cpp.
#pragma pack(push, 1)
struct Fr0_00529d30 {
    float v_l40;
    float v_l36;
    float v_l32;
    float v_l28;
    float v_l24;
    float v_l20;
    float v_l16;
    float v_l12;
    int v_l8;
};
#pragma pack(pop)
template<class T> __forceinline T il2c_k(T v) { return v; }

extern "C" int __cdecl FUN_00529d30(int a4, int a8)
{
    Fr0_00529d30 fb;
    fb.v_l12 = (float)(*(float*)((char*)(int)&a8 + (il2c_k(0) << 2)) - (float)*(float*)((char*)(int)&a8 + (il2c_k(1) << 2)));
    fb.v_l24 = (float)(*(float*)((char*)(int)&a8 + (il2c_k(1) << 2)) - (float)*(float*)((char*)(int)&a8 + (il2c_k(2) << 2)));
    fb.v_l16 = (float)(*(float*)((char*)(int)&a8 + (il2c_k(2) << 2)) - (float)*(float*)((char*)(int)&a8 + (il2c_k(0) << 2)));
    if (*(float*)((char*)(int)&a8 + (il2c_k(0) << 2)) > (float)*(float*)((char*)(int)&a8 + (il2c_k(1) << 2))) {
        if (*(float*)((char*)(int)&a8 + (il2c_k(2) << 2)) > (float)*(float*)((char*)(int)&a8 + (il2c_k(0) << 2))) {
            fb.v_l8 = 2;
            fb.v_l20 = *(float*)((char*)(int)&a8 + (il2c_k(2) << 2));
            fb.v_l28 = (float)(*(float*)((char*)(int)&a8 + (il2c_k(2) << 2)) - (float)*(float*)((char*)(int)&a8 + (il2c_k(1) << 2)));
        } else {
            fb.v_l8 = 0;
            fb.v_l20 = *(float*)((char*)(int)&a8 + (il2c_k(0) << 2));
            if (*(float*)((char*)(int)&a8 + (il2c_k(1) << 2)) > (float)*(float*)((char*)(int)&a8 + (il2c_k(2) << 2))) {
                fb.v_l36 = (float)(*(float*)((char*)(int)&a8 + (il2c_k(0) << 2)) - (float)*(float*)((char*)(int)&a8 + (il2c_k(2) << 2)));
            } else {
                fb.v_l36 = (float)fb.v_l12;
            }
            fb.v_l28 = (float)fb.v_l36;
        }
    } else {
        if (*(float*)((char*)(int)&a8 + (il2c_k(1) << 2)) > (float)*(float*)((char*)(int)&a8 + (il2c_k(2) << 2))) {
            fb.v_l8 = 1;
            fb.v_l20 = *(float*)((char*)(int)&a8 + (il2c_k(1) << 2));
            if (*(float*)((char*)(int)&a8 + (il2c_k(2) << 2)) > (float)*(float*)((char*)(int)&a8 + (il2c_k(0) << 2))) {
                fb.v_l40 = (float)(*(float*)((char*)(int)&a8 + (il2c_k(1) << 2)) - (float)*(float*)((char*)(int)&a8 + (il2c_k(0) << 2)));
            } else {
                fb.v_l40 = (float)fb.v_l24;
            }
            fb.v_l28 = (float)fb.v_l40;
        } else {
            fb.v_l8 = 2;
            fb.v_l20 = *(float*)((char*)(int)&a8 + (il2c_k(2) << 2));
            fb.v_l28 = (float)fb.v_l16;
        }
    }
    if ((float)fb.v_l28 > (float)(1.5258789e-5f)) {
        fb.v_l32 = (float)((float)(60.0f) / fb.v_l28);
        if (fb.v_l8 == 2) {
            fb.v_l32 = (float)((float)((float)fb.v_l32 * fb.v_l12) + (float)(240.0f));
        } else {
            if (fb.v_l8 == 1) {
                fb.v_l32 = (float)((float)((float)fb.v_l32 * fb.v_l16) + (float)(120.0f));
            } else {
                fb.v_l32 = (float)((float)fb.v_l32 * fb.v_l24);
                if ((float)*(float*)((char*)(int)&a8 + (il2c_k(1) << 2)) < *(float*)((char*)(int)&a8 + (il2c_k(2) << 2))) {
                    fb.v_l32 = (float)((float)fb.v_l32 + (float)(360.0f));
                }
            }
        }
        *(float*)(char*)a4 = (float)fb.v_l32;
        *(float*)((char*)a4 + 4) = (float)((float)fb.v_l28 / fb.v_l20);
        *(float*)((char*)a4 + 8) = (float)fb.v_l20;
        return (a4);
    } else {
        *(float*)(char*)a4 = (float)(0.0f);
        *(float*)((char*)a4 + 4) = (float)(0.0f);
        *(float*)((char*)a4 + 8) = (float)fb.v_l20;
        return (a4);
    }
}
