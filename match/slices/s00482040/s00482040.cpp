// 0x00482040: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00481f00/s00481f00.cpp, src/game/SPBake/SPEditorHandleDeform.cpp.
#pragma optimize("y", off)
extern "C" int __cdecl FUN_0041daf0(...);
extern "C" int __cdecl FUN_0041db10(...);
extern "C" void __cdecl FUN_00436ce0(...);


struct D_00482040 { int FUN_00482040(int a4, int a8); };
int D_00482040::FUN_00482040(int a4, int a8)
{
    float v_l24;
    float v_l20_q;
    int v_l16_i;
    float v_l12_40;
    float v_l8;
    float v_l28;
    int v_l88_k;
    int v_l84_n;
    int dead_0_d[6];
    int v_l56_b;
    int v_l52[3];
    int v_l40[3];
    v_l56_b = (int)(int)FUN_0041db10((unsigned int)(int)&v_l40, (unsigned int)((int)this + 156), (unsigned int)((int)this + 144));
    v_l28 = *(float*)(char*)v_l56_b;
    v_l24 = *(float*)((char*)v_l56_b + 4);
    v_l20_q = *(float*)((char*)v_l56_b + 8);
    FUN_00436ce0((unsigned int)(int)&v_l16_i, (unsigned int)(int)(int)&v_l28);
    if ((int)(unsigned char)a8 != 0) {
        v_l84_n = (int)(int)*(int*)((char*)(int)*(int*)((char*)(int)this + 16) + 16);
        v_l88_k = (int)(int)FUN_0041daf0((unsigned int)(int)&v_l52, (unsigned int)(int)&v_l16_i, (unsigned int)(v_l84_n + 28));
        *(float*)&v_l16_i = *(float*)(char*)v_l88_k;
        v_l12_40 = *(float*)((char*)v_l88_k + 4);
        v_l8 = *(float*)((char*)v_l88_k + 8);
    }
    *(float*)(char*)a4 = (float)*(float*)&v_l16_i;
    *(float*)((char*)a4 + 4) = (float)v_l12_40;
    *(float*)((char*)a4 + 8) = (float)v_l8;
    return a4;
}

