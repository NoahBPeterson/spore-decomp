// 0x00509f50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00509f50/s00509f50.cpp.
#pragma optimize("y", off)
extern "C" unsigned char g_013f18d0[];
struct C_00454860 { void FUN_00454860(unsigned int); };
struct C_00509c80 { int FUN_00509c80(unsigned int, unsigned int, unsigned int); };


struct D_00509f50 { void FUN_00509f50(int a4, int a8, int a12); };
void D_00509f50::FUN_00509f50(int a4, int a8, int a12)
{
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int dead_0[2];
    int v_l52_i;
    int v_l48_i;
    int v_l44;
    int v_l40_w;
    int v_l36;
    int v_l56;
    ((C_00454860*)(a12 + 8))->FUN_00454860((unsigned int)(int)&a4);
    v_l20_q = a4 * 3 + a8;
    v_l36 = (int)(int)(v_l20_q - (int)((int)(unsigned int)((unsigned int)v_l20_q / (unsigned int)3) * 3));
    v_l8 = (int)(int)((int)*(signed char*)((char*)v_l36 + (int)g_013f18d0) + v_l20_q);
    v_l12_40 = (int)(int)((int)*(signed char*)((char*)v_l36 + (int)g_013f18d0 + 8) + v_l20_q);
    v_l40_w = (int)(int)((int)*(int*)((char*)(int)this + 88) + (v_l12_40 << 2));
    v_l16_i = (int)(int)((int)*(int*)((char*)(int)this + 440) + (int)((int)*(int*)(char*)v_l40_w << 3));
    if ((int)*(int*)(char*)v_l16_i == (int)*(int*)(char*)a12) {
        *(int*)((char*)(int)*(int*)((char*)(int)this + 128) + v_l12_40 * 4) = (int)(int)*(int*)((char*)v_l16_i + 4);
    } else {
        v_l24 = (int)((C_00509c80*)(int)this)->FUN_00509c80((unsigned int)v_l12_40, (unsigned int)a12, (unsigned int)-1);
    }
    v_l44 = (int)(int)((int)*(int*)((char*)(int)this + 88) + (v_l20_q << 2));
    v_l48_i = (int)(int)((int)*(int*)((char*)(int)this + 440) + (int)((int)*(int*)(char*)v_l44 << 3));
    *(int*)((char*)(int)*(int*)((char*)(int)this + 128) + v_l20_q * 4) = (int)(int)*(int*)((char*)v_l48_i + 4);
    v_l52_i = (int)(int)((int)*(int*)((char*)(int)this + 88) + (v_l8 << 2));
    v_l56 = (int)(int)((int)*(int*)((char*)(int)this + 440) + (int)((int)*(int*)(char*)v_l52_i << 3));
    *(int*)((char*)(int)*(int*)((char*)(int)this + 128) + v_l8 * 4) = (int)(int)*(int*)((char*)v_l56 + 4);
    *(int*)((char*)(int)*(int*)((char*)(int)this + 272) + a4 * 4) = (int)(int)~(int)*(int*)(char*)a12;
    return;
}
