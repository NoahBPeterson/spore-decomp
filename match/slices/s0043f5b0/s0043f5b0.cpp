// 0x0043f5b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPBake/SPEditorBlock.cpp.
#pragma optimize("y", off)
struct C_0043eef0 { void FUN_0043eef0(unsigned int); };
struct C_0043f290 { int FUN_0043f290(unsigned int, unsigned int); };
template<class T> __forceinline T il2c_k(T v) { return v; }


struct D_0043f5b0 { int FUN_0043f5b0(int a4, float a8, float a12, float a16, int a20); };
int D_0043f5b0::FUN_0043f5b0(int a4, float a8, float a12, float a16, int a20)
{
    int v_l64[3];
    int v_l52_s[3];
    int v_l40_4[3];
    int v_l28[6];
    int v_l92_c;
    int dead_0_12[3];
    int v_l76[3];
    int v_l140_62;
    int dead_3[3];
    int v_l124_19;
    int dead_2_17[3];
    int v_l108_38;
    int dead_1[3];
    ((C_0043eef0*)(int)this)->FUN_0043eef0((unsigned int)(int)&v_l28);
    if (a20 > 0) {
        v_l92_c = (int)((C_0043f290*)(int)&v_l28)->FUN_0043f290((unsigned int)(int)&v_l40_4, (unsigned int)0);
        if ((float)(0.0f) > (float)((float)a8 + (float)*(float*)(char*)v_l92_c)) {
            v_l108_38 = (int)((C_0043f290*)(int)&v_l28)->FUN_0043f290((unsigned int)(int)&v_l52_s, (unsigned int)0);
            *(float*)((char*)(int)&a8 + (il2c_k(0) << 2)) = (float)-*(float*)(char*)v_l108_38;
        }
    } else {
        v_l124_19 = (int)((C_0043f290*)(int)&v_l28)->FUN_0043f290((unsigned int)(int)&v_l64, (unsigned int)1);
        if ((float)((float)a8 + (float)*(float*)(char*)v_l124_19) >= (float)(0.0f)) {
            v_l140_62 = (int)((C_0043f290*)(int)&v_l28)->FUN_0043f290((unsigned int)(int)&v_l76, (unsigned int)1);
            *(float*)((char*)(int)&a8 + (il2c_k(0) << 2)) = (float)-*(float*)(char*)v_l140_62;
        }
    }
    *(float*)(char*)a4 = (float)a8;
    *(float*)((char*)a4 + 4) = (float)a12;
    *(float*)((char*)a4 + 8) = (float)a16;
    return a4;
}
