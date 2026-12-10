// 0x0045b210: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
#pragma optimize("y", off)
struct C_00421950 { void FUN_00421950(unsigned int, unsigned int); };
__forceinline bool il2c_cc_e(int a, int b) { return a == b; }


struct D_0045b210 { int FUN_0045b210(int a4); };
int D_0045b210::FUN_0045b210(int a4)
{
    int v_l16_i;
    int v_l12_40;
    int dead_0_15;
    int v_l92_k;
    int v_l88_12;
    int v_l84;
    int v_l80_20;
    int dead_1_12[14];
    int v_l20;
    int v_l96;
    ((C_00421950*)((int)this + 8))->FUN_00421950((unsigned int)(int)&v_l12_40, (unsigned int)(int)&a4);
    v_l88_12 = (int)this + 8;
    v_l84 = (int)(int)((int)*(int*)((char*)v_l88_12 + 4) + (int)((int)*(int*)((char*)v_l88_12 + 8) << 2));
    v_l80_20 = (int)(int)*(int*)(char*)v_l84;
    v_l20 = v_l80_20;
    v_l16_i = v_l84;
    if ((int)(unsigned char)il2c_cc_e(v_l12_40, v_l20) != 0) {
        return 0;
    }
        v_l92_k = v_l12_40;
        v_l96 = (int)(int)*(int*)((char*)v_l92_k + 4);
        return v_l96;
}
