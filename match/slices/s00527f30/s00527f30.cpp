// 0x00527f30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00527a70/s00527a70.cpp, src/game/SPBake/_at_00520000.cpp.
#pragma optimize("y", off)
#include <string.h>
extern "C" int __cdecl FUN_0042dee0(...);
extern "C" int __cdecl FUN_005273a0(...);
extern "C" void __cdecl FUN_00528330(...);
struct C_00528610 { void FUN_00528610(unsigned int); };
extern "C" void __cdecl FUN_00528720(...);
extern "C" void __cdecl FUN_00528880(...);
extern "C" void __cdecl FUN_00f47380(...);
struct S16 { int m0; int m1; int m2; int m3; int m4; int m5; int m6; int m7; int m8; int m9; int m10; int m11; int m12; int m13; int m14; int m15; };


struct D_00527f30 { void FUN_00527f30(int a4, int a8, int a12); };
void D_00527f30::FUN_00527f30(int a4, int a8, int a12)
{
    int v_l80_c;
    int v_l76_q[16];
    int v_l8;
    int v_l92_k;
    int v_l88_12;
    int v_l84;
    unsigned char v_l110_a;
    char dead_0_11;
    int v_l108_14[2];
    int v_l100_34;
    int v_l96;
    int v_l124_c;
    int v_l120_21;
    int v_l116;
    int v_l128;
    unsigned char v_l138_42;
    unsigned char v_l137_25;
    int v_l136_13;
    int v_l132;
    int v_l160_a;
    unsigned char v_l154_19;
    char dead_1_36;
    int v_l152_b;
    int v_l148_12;
    int v_l144;
    unsigned char v_l139;
    int v_l164;
    int v_l296_13;
    int dead_5[8];
    int v_l260_14;
    int v_l256_14;
    unsigned char v_l250_82;
    char dead_4_36;
    int dead_3_35[8];
    int v_l216_18;
    int dead_2[12];
    int v_l300;
    int v_l304;
    if ((unsigned int)a8 <= (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)((char*)(int)this + 4)) >> 6)) {
        if ((unsigned int)a8 > (unsigned int)0) {
            ((C_00528610*)(int)&v_l76_q)->FUN_00528610((unsigned int)a12);
            v_l80_c = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - a4) >> 6);
            v_l8 = (int)(int)*(int*)((char*)(int)this + 4);
            if ((unsigned int)a8 < (unsigned int)v_l80_c) {
                v_l136_13 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l132 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l128 = (int)(int)((int)*(int*)((char*)(int)this + 4) - (a8 << 6));
                v_l116 = v_l136_13;
                v_l120_21 = v_l132;
                v_l124_c = v_l128;
                FUN_00528720((unsigned int)(int)&v_l108_14, (unsigned int)v_l124_c, (unsigned int)v_l120_21, (unsigned int)v_l116, (unsigned int)(int)v_l110_a);
                *(int*)((char*)(int)this + 4) = (int)(int)((a8 << 6) + (int)*(int*)((char*)(int)this + 4));
                v_l138_42 = (unsigned char)0;
                v_l137_25 = (unsigned char)0;
                v_l139 = (unsigned char)0;
                v_l148_12 = v_l8;
                v_l144 = v_l8 - (a8 << 6);
                while (v_l144 != a4) {
                    v_l144 = v_l144 - 64;
                    v_l148_12 = v_l148_12 - 64;
                    *(S16*)v_l148_12 = *(S16*)v_l144;
                }
                v_l152_b = a4;
                for (; v_l152_b != (a8 << 6) + a4; v_l152_b = v_l152_b + 64) {
                    *(S16*)v_l152_b = *(S16*)(int)&v_l76_q;
                }
            } else {
                v_l164 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l160_a = v_l164;
                FUN_00528880((unsigned int)v_l160_a, (unsigned int)(a8 - v_l80_c), (unsigned int)(int)&v_l76_q, (unsigned int)(int)v_l154_19);
                *(int*)((char*)(int)this + 4) = (int)(int)((a8 - v_l80_c << 6) + (int)*(int*)((char*)(int)this + 4));
                FUN_00528330((unsigned int)a4, (unsigned int)v_l8, (unsigned int)(int)*(int*)((char*)(int)this + 4));
                *(int*)((char*)(int)this + 4) = (int)(int)((v_l80_c << 6) + (int)*(int*)((char*)(int)this + 4));
                v_l216_18 = a4;
                for (; v_l216_18 != v_l8; v_l216_18 = v_l216_18 + 64) {
                    *(S16*)v_l216_18 = *(S16*)(int)&v_l76_q;
                }
            }
        }
    } else {
        v_l92_k = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 6);
        v_l100_34 = (int)(int)((unsigned int)v_l92_k > (unsigned int)0 ? v_l92_k << 1 : 1);
        v_l84 = (int)(int)((unsigned int)v_l100_34 > (unsigned int)(v_l92_k + a8) ? v_l100_34 : v_l92_k + a8);
        v_l96 = (int)(int)(v_l84 != 0 ? (int)(int)FUN_0042dee0((unsigned int)((int)this + 12), (unsigned int)(v_l84 << 6), (unsigned int)4, (unsigned int)0) : 0);
        v_l88_12 = (int)(int)FUN_005273a0((unsigned int)(int)*(int*)(char*)(int)this, (unsigned int)a4, (unsigned int)v_l96);
        v_l260_14 = v_l88_12;
        v_l256_14 = v_l260_14;
        FUN_00528880((unsigned int)v_l256_14, (unsigned int)a8, (unsigned int)a12, (unsigned int)(int)v_l250_82);
        v_l88_12 = (int)(int)FUN_005273a0((unsigned int)a4, (unsigned int)(int)*(int*)((char*)(int)this + 4), (unsigned int)((a8 << 6) + v_l88_12));
        v_l304 = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) >> 6);
        v_l300 = (int)(int)*(int*)(char*)(int)this;
        if (v_l300 != 0) {
            if ((int)*(int*)((char*)v_l300 - 4) != 0) {
                v_l296_13 = v_l300;
                FUN_00f47380((unsigned int)v_l296_13);
            }
        }
        *(int*)(char*)(int)this = v_l96;
        *(int*)((char*)(int)this + 4) = v_l88_12;
        *(int*)((char*)(int)this + 8) = (v_l84 << 6) + v_l96;
    }
    return;
}
