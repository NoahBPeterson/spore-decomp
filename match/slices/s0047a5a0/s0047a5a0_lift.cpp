// 0x0047a5a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0047a5a0/s0047a5a0.cpp, src/game/SPGonzago/InteractionAgent.cpp.
#pragma optimize("y", off)
#include <string.h>
extern "C" int __cdecl FUN_0042dee0(...);
extern "C" void __cdecl FUN_0045dc00(...);
struct C_0045dca0 { void FUN_0045dca0(unsigned int); };
extern "C" int __cdecl FUN_0047a9a0(...);
extern "C" void __cdecl FUN_0047cb60(...);
extern "C" void __cdecl FUN_0047cbe0(...);
extern "C" void __cdecl FUN_00f47380(...);
struct S16 { int m0; int m1; int m2; int m3; int m4; int m5; int m6; int m7; int m8; int m9; int m10; int m11; int m12; int m13; int m14; int m15; };


struct D_0047a5a0 { void FUN_0047a5a0(int a4, int a8, int a12); };
void D_0047a5a0::FUN_0047a5a0(int a4, int a8, int a12)
{
    int v_l80_c;
    int v_l76_q[16];
    int v_l8;
    int v_l92_k;
    int v_l88_12;
    int v_l84;
    int v_l112_d;
    unsigned char v_l106;
    char dead_0_11;
    int v_l104_a;
    int v_l100_34;
    int v_l96;
    int v_l124_c;
    int v_l120_21;
    int v_l116;
    int v_l128;
    int v_l160_15;
    int v_l156_55;
    unsigned char v_l150_80;
    char dead_1_26;
    int v_l148;
    int v_l144_10;
    int v_l140_11;
    unsigned char v_l135_20;
    unsigned char v_l134_18;
    unsigned char v_l133_13;
    int v_l132;
    int dead_2[12];
    unsigned char v_l246_32;
    char dead_4_d;
    int dead_3_b[8];
    int v_l212;
    int v_l300_10;
    int v_l296_19;
    int v_l292_19;
    int dead_5_d[8];
    int v_l256;
    int v_l252;
    if ((unsigned int)a8 <= (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)((char*)(int)this + 4)) >> 6)) {
        if ((unsigned int)a8 > (unsigned int)0) {
            ((C_0045dca0*)(int)&v_l76_q)->FUN_0045dca0((unsigned int)a12);
            v_l80_c = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - a4) >> 6);
            v_l8 = (int)(int)*(int*)((char*)(int)this + 4);
            if ((unsigned int)a8 < (unsigned int)v_l80_c) {
                v_l132 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l128 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l124_c = (int)(int)((int)*(int*)((char*)(int)this + 4) - (a8 << 6));
                v_l112_d = v_l132;
                v_l116 = v_l128;
                v_l120_21 = v_l124_c;
                FUN_0047cb60((unsigned int)(int)&v_l104_a, (unsigned int)v_l120_21, (unsigned int)v_l116, (unsigned int)v_l112_d, (unsigned int)(int)v_l106);
                *(int*)((char*)(int)this + 4) = (int)(int)((a8 << 6) + (int)*(int*)((char*)(int)this + 4));
                v_l134_18 = (unsigned char)0;
                v_l133_13 = (unsigned char)0;
                v_l135_20 = (unsigned char)0;
                v_l144_10 = v_l8;
                v_l140_11 = v_l8 - (a8 << 6);
                while (v_l140_11 != a4) {
                    v_l140_11 = v_l140_11 - 64;
                    v_l144_10 = v_l144_10 - 64;
                    *(S16*)v_l144_10 = *(S16*)v_l140_11;
                }
                v_l148 = a4;
                for (; v_l148 != (a8 << 6) + a4; v_l148 = v_l148 + 64) {
                    *(S16*)v_l148 = *(S16*)(int)&v_l76_q;
                }
            } else {
                v_l160_15 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l156_55 = v_l160_15;
                FUN_0047cbe0((unsigned int)v_l156_55, (unsigned int)(a8 - v_l80_c), (unsigned int)(int)&v_l76_q, (unsigned int)(int)v_l150_80);
                *(int*)((char*)(int)this + 4) = (int)(int)((a8 - v_l80_c << 6) + (int)*(int*)((char*)(int)this + 4));
                FUN_0045dc00((unsigned int)a4, (unsigned int)v_l8, (unsigned int)(int)*(int*)((char*)(int)this + 4));
                *(int*)((char*)(int)this + 4) = (int)(int)((v_l80_c << 6) + (int)*(int*)((char*)(int)this + 4));
                v_l212 = a4;
                for (; v_l212 != v_l8; v_l212 = v_l212 + 64) {
                    *(S16*)v_l212 = *(S16*)(int)&v_l76_q;
                }
            }
        }
    } else {
        v_l92_k = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 6);
        v_l100_34 = (int)(int)((unsigned int)v_l92_k > (unsigned int)0 ? v_l92_k << 1 : 1);
        v_l84 = (int)(int)((unsigned int)v_l100_34 > (unsigned int)(v_l92_k + a8) ? v_l100_34 : v_l92_k + a8);
        v_l96 = (int)(int)(v_l84 != 0 ? (int)(int)FUN_0042dee0((unsigned int)((int)this + 12), (unsigned int)(v_l84 << 6), (unsigned int)4, (unsigned int)0) : 0);
        v_l88_12 = (int)(int)FUN_0047a9a0((unsigned int)(int)*(int*)(char*)(int)this, (unsigned int)a4, (unsigned int)v_l96);
        v_l256 = v_l88_12;
        v_l252 = v_l256;
        FUN_0047cbe0((unsigned int)v_l252, (unsigned int)a8, (unsigned int)a12, (unsigned int)(int)v_l246_32);
        v_l88_12 = (int)(int)FUN_0047a9a0((unsigned int)a4, (unsigned int)(int)*(int*)((char*)(int)this + 4), (unsigned int)((a8 << 6) + v_l88_12));
        v_l300_10 = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) >> 6);
        v_l296_19 = (int)(int)*(int*)(char*)(int)this;
        if (v_l296_19 != 0) {
            if ((int)*(int*)((char*)v_l296_19 - 4) != 0) {
                v_l292_19 = v_l296_19;
                FUN_00f47380((unsigned int)v_l292_19);
            }
        }
        *(int*)(char*)(int)this = v_l96;
        *(int*)((char*)(int)this + 4) = v_l88_12;
        *(int*)((char*)(int)this + 8) = (v_l84 << 6) + v_l96;
    }
    return;
}

