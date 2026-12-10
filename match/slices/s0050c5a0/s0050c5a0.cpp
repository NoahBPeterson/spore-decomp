// 0x0050c5a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0050bc80/s0050bc80.cpp.
#pragma optimize("y", off)
extern "C" int __cdecl FUN_0041dc10(...);
extern "C" int __cdecl FUN_0041de40(...);
extern "C" void __cdecl FUN_00436ce0(...);
template<class T> __forceinline T il2c_k(T v) { return v; }


struct D_0050c5a0 { int FUN_0050c5a0(int a4, int a8, int a12, int a16); };
int D_0050c5a0::FUN_0050c5a0(int a4, int a8, int a12, int a16)
{
    float v_l36_c;
    float v_l32_p;
    float v_l28_g;
    int v_l24;
    float v_l20_q;
    int v_l16_i;
    float v_l12_40;
    float v_l8;
    int v_l84[3];
    int v_l72_l[3];
    int v_l60_f[3];
    int v_l48[3];
    int v_l96[3];
    int v_l100;
    int dead_0_22[6];
    int v_l104;
    v_l16_i = (int)(int)*(int*)((char*)(int)this + 28);
    v_l100 = (int)(int)*(int*)((char*)(int)this + 108);
    v_l24 = v_l100 + (a8 * 3 << 2);
    v_l20_q = *(float*)((char*)(int)&a12 + (il2c_k(0) << 2));
    v_l12_40 = *(float*)((char*)(int)&a12 + (il2c_k(1) << 2));
    v_l8 = (float)((float)((float)(1.0f) - v_l20_q) - v_l12_40);
    v_l104 = (int)(int)FUN_0041dc10((unsigned int)(int)&v_l96, (unsigned int)(int)FUN_0041dc10((unsigned int)(int)&v_l84, (unsigned int)(int)FUN_0041de40((unsigned int)(int)&v_l72_l, (unsigned int)(int)(int)&v_l8, (unsigned int)(int)((int)((int)*(int*)(char*)v_l24 * 12) + v_l16_i)), (unsigned int)(int)FUN_0041de40((unsigned int)(int)&v_l60_f, (unsigned int)(int)(int)&v_l20_q, (unsigned int)(int)((int)((int)*(int*)((char*)v_l24 + 4) * 12) + v_l16_i))), (unsigned int)(int)FUN_0041de40((unsigned int)(int)&v_l48, (unsigned int)(int)(int)&v_l12_40, (unsigned int)(int)((int)((int)*(int*)((char*)v_l24 + 8) * 12) + v_l16_i)));
    v_l36_c = *(float*)(char*)v_l104;
    v_l32_p = *(float*)((char*)v_l104 + 4);
    v_l28_g = *(float*)((char*)v_l104 + 8);
    FUN_00436ce0((unsigned int)a4, (unsigned int)(int)(int)&v_l36_c);
    return a4;
}
