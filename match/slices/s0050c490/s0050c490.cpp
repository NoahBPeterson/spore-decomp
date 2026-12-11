// 0x0050c490: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0050bc80/s0050bc80.cpp.
#pragma optimize("y", off)
extern "C" int __cdecl FUN_0041dc10(...);
extern "C" int __cdecl FUN_0041de40(...);
template<class T> __forceinline T il2c_k(T v) { return v; }


struct D_0050c490 { int FUN_0050c490(int a4, int a8, int a12, int a16); };
int D_0050c490::FUN_0050c490(int a4, int a8, int a12, int a16)
{
    int v_l36_c[3];
    int v_l24;
    int v_l20_q;
    float v_l16_i;
    float v_l12_40;
    float v_l8;
    int v_l88_12;
    int v_l84[3];
    int v_l72_l[3];
    int v_l60_f[3];
    int v_l48[3];
    int v_l92;
    v_l20_q = (int)(int)*(int*)((char*)(int)this + 8);
    v_l88_12 = (int)(int)*(int*)((char*)(int)this + 88);
    v_l24 = v_l88_12 + (a8 * 3 << 2);
    v_l16_i = *(float*)((char*)(int)&a12 + (il2c_k(0) << 2));
    v_l12_40 = *(float*)((char*)(int)&a12 + (il2c_k(1) << 2));
    v_l8 = (float)((float)((float)(1.0f) - v_l16_i) - v_l12_40);
    v_l92 = (int)(int)FUN_0041dc10((unsigned int)(int)&v_l84, (unsigned int)(int)FUN_0041dc10((unsigned int)(int)&v_l72_l, (unsigned int)(int)FUN_0041de40((unsigned int)(int)&v_l60_f, (unsigned int)(int)(int)&v_l8, (unsigned int)(int)((int)((int)*(int*)(char*)v_l24 * 12) + v_l20_q)), (unsigned int)(int)FUN_0041de40((unsigned int)(int)&v_l48, (unsigned int)(int)(int)&v_l16_i, (unsigned int)(int)((int)((int)*(int*)((char*)v_l24 + 4) * 12) + v_l20_q))), (unsigned int)(int)FUN_0041de40((unsigned int)(int)&v_l36_c, (unsigned int)(int)(int)&v_l12_40, (unsigned int)(int)((int)((int)*(int*)((char*)v_l24 + 8) * 12) + v_l20_q)));
    *(float*)(char*)a4 = *(float*)(char*)v_l92;
    *(float*)((char*)a4 + 4) = *(float*)((char*)v_l92 + 4);
    *(float*)((char*)a4 + 8) = *(float*)((char*)v_l92 + 8);
    return a4;
}
