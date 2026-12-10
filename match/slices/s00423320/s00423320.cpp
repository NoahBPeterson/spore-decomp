// 0x00423320: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00423110/s00423110.cpp, src/game/SPGonzago/_at_00420000.cpp.
__forceinline float il2c_idf(float v) { return v; }
#pragma optimize("y", off)
struct C_0041cb40 { void FUN_0041cb40(unsigned int); };
template<class T> __forceinline T il2c_k(T v) { return v; }

extern "C" int __cdecl FUN_00423320(int a4, int a8, int a12)
{
    int v_l44_f;
    int v_l40_h[9];
    int v_l64_z;
    float v_l60_f;
    int v_l56_a;
    float v_l52_w;
    int v_l48;
    float v_l68;
    int dead_0[11];
    v_l44_f = 0;
    for (; v_l44_f < 3; v_l44_f = v_l44_f + 1) {
        v_l52_w = (float)(il2c_idf((float)((float)(*(float*)((char*)a8 + v_l44_f * 12) * (float)*(float*)(char*)a12) + (float)(*(float*)((char*)a8 + v_l44_f * 12 + 4) * (float)*(float*)((char*)a12 + 12))) + (float)(*(float*)((char*)a8 + v_l44_f * 12 + 8) * (float)*(float*)((char*)a12 + 24))));
        v_l48 = (int)&v_l40_h + v_l44_f * 12;
        *(float*)((char*)v_l48 + (il2c_k(0) << 2)) = (float)v_l52_w;
        v_l60_f = (float)(il2c_idf((float)((float)(*(float*)((char*)a8 + v_l44_f * 12) * (float)*(float*)((char*)a12 + 4)) + (float)(*(float*)((char*)a8 + v_l44_f * 12 + 4) * (float)*(float*)((char*)a12 + 16))) + (float)(*(float*)((char*)a8 + v_l44_f * 12 + 8) * (float)*(float*)((char*)a12 + 28))));
        v_l56_a = (int)&v_l40_h + v_l44_f * 12;
        *(float*)((char*)v_l56_a + (il2c_k(1) << 2)) = (float)v_l60_f;
        v_l68 = (float)(il2c_idf((float)((float)(*(float*)((char*)a8 + v_l44_f * 12) * (float)*(float*)((char*)a12 + 8)) + (float)(*(float*)((char*)a8 + v_l44_f * 12 + 4) * (float)*(float*)((char*)a12 + 20))) + (float)(*(float*)((char*)a8 + v_l44_f * 12 + 8) * (float)*(float*)((char*)a12 + 32))));
        v_l64_z = (int)&v_l40_h + v_l44_f * 12;
        *(float*)((char*)v_l64_z + (il2c_k(2) << 2)) = (float)v_l68;
    }
    ((C_0041cb40*)a4)->FUN_0041cb40((unsigned int)(int)&v_l40_h);
    return a4;
}
