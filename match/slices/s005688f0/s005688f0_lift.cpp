// 0x005688f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s005688f0/s005688f0.cpp.
#pragma optimize("y", off)
extern "C" int __cdecl FUN_0042dee0(...);
extern "C" int __cdecl FUN_0050eb40(...);
extern "C" int __cdecl FUN_0050f8b0(...);
extern "C" void __cdecl FUN_00512050(...);
extern "C" void __cdecl FUN_00f47380(...);
struct S3 { int m0; int m1; int m2; };


struct D_005688f0 { void FUN_005688f0(int a4, int a8, int a12, int a16); };
void D_005688f0::FUN_005688f0(int a4, int a8, int a12, int a16)
{
    char dead_0_15;
    int v_l48_c[2];
    int v_l40_h;
    int v_l36_c;
    int v_l32_p;
    int v_l28_g;
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    unsigned char v_l79_w;
    unsigned char v_l78_u;
    unsigned char v_l77_c;
    int v_l76_d;
    int v_l72_w;
    int v_l68_a;
    int v_l64_b;
    int v_l60_t;
    int v_l56_k;
    unsigned char v_l50;
    unsigned char v_l91;
    unsigned char v_l90_a;
    unsigned char v_l89_41;
    int v_l88_12;
    int v_l84;
    int v_l96;
    int dead_1_36[15];
    int v_l100;
    unsigned char v_l193_13;
    int dead_2[8];
    int v_l208;
    int v_l204_16;
    int v_l200_13;
    unsigned char v_l195_31;
    unsigned char v_l194;
    int v_l328_46;
    int v_l324_29;
    int v_l320_b;
    int dead_4_35[12];
    int dead_3[15];
    if (a8 != a12) {
        v_l8 = (a12 - a8) / 12;
        if ((unsigned int)v_l8 <= (unsigned int)(int)((int)(int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)((char*)(int)this + 4)) / 12)) {
            v_l16_i = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - a4) / 12);
            v_l12_40 = (int)(int)*(int*)((char*)(int)this + 4);
            if ((unsigned int)v_l8 < (unsigned int)v_l16_i) {
                v_l76_d = (int)(int)*(int*)((char*)(int)this + 4);
                v_l72_w = (int)(int)*(int*)((char*)(int)this + 4);
                v_l68_a = (int)(int)((int)*(int*)((char*)(int)this + 4) - v_l8 * 12);
                v_l56_k = v_l76_d;
                v_l60_t = v_l72_w;
                v_l64_b = v_l68_a;
                FUN_00512050((unsigned int)(int)&v_l48_c, (unsigned int)v_l64_b, (unsigned int)v_l60_t, (unsigned int)v_l56_k, (unsigned int)(int)v_l50);
                *(int*)((char*)(int)this + 4) = (int)(int)(v_l8 * 12 + (int)*(int*)((char*)(int)this + 4));
                v_l78_u = (unsigned char)0;
                v_l77_c = (unsigned char)0;
                v_l79_w = (unsigned char)0;
                v_l88_12 = v_l12_40;
                v_l84 = v_l12_40 - v_l8 * 12;
                while (v_l84 != a4) {
                    v_l84 = v_l84 - 12;
                    v_l88_12 = v_l88_12 - 12;
                    *(S3*)v_l88_12 = *(S3*)v_l84;
                }
                v_l90_a = (unsigned char)0;
                v_l89_41 = (unsigned char)0;
                v_l91 = (unsigned char)0;
                v_l100 = a4;
                v_l96 = a8;
                for (; v_l96 != a12; v_l100 = v_l100 + 12, v_l96 = v_l96 + 12) {
                    *(S3*)v_l100 = *(S3*)v_l96;
                }
            } else {
                v_l20_q = a8;
                v_l20_q = v_l16_i * 12 + v_l20_q;
                FUN_0050eb40((unsigned int)v_l20_q, (unsigned int)a12, (unsigned int)(int)*(int*)((char*)(int)this + 4));
                *(int*)((char*)(int)this + 4) = (int)(int)((v_l8 - v_l16_i) * 12 + (int)*(int*)((char*)(int)this + 4));
                FUN_0050eb40((unsigned int)a4, (unsigned int)v_l12_40, (unsigned int)(int)*(int*)((char*)(int)this + 4));
                *(int*)((char*)(int)this + 4) = (int)(int)(v_l16_i * 12 + (int)*(int*)((char*)(int)this + 4));
                v_l208 = v_l20_q;
                v_l194 = (unsigned char)0;
                v_l193_13 = (unsigned char)0;
                v_l195_31 = (unsigned char)0;
                v_l204_16 = v_l16_i * 12 + a4;
                v_l200_13 = v_l208;
                while (v_l200_13 != a8) {
                    v_l200_13 = v_l200_13 - 12;
                    v_l204_16 = v_l204_16 - 12;
                    *(S3*)v_l204_16 = *(S3*)v_l200_13;
                }
            }
        } else {
            v_l32_p = (int)(int)((int)(int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 12);
            v_l40_h = (int)(int)((unsigned int)v_l32_p > (unsigned int)0 ? v_l32_p << 1 : 1);
            v_l24 = (int)(int)((unsigned int)v_l40_h > (unsigned int)(v_l32_p + v_l8) ? v_l40_h : v_l32_p + v_l8);
            v_l36_c = (int)(int)(v_l24 != 0 ? (int)(int)FUN_0042dee0((unsigned int)((int)this + 12), (unsigned int)(v_l24 * 12), (unsigned int)4, (unsigned int)0) : 0);
            v_l28_g = (int)(int)FUN_0050f8b0((unsigned int)(int)*(int*)(char*)(int)this, (unsigned int)a4, (unsigned int)v_l36_c);
            v_l28_g = (int)(int)FUN_0050eb40((unsigned int)a8, (unsigned int)a12, (unsigned int)v_l28_g);
            v_l28_g = (int)(int)FUN_0050f8b0((unsigned int)a4, (unsigned int)(int)*(int*)((char*)(int)this + 4), (unsigned int)v_l28_g);
            v_l328_46 = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 12);
            v_l324_29 = (int)(int)*(int*)(char*)(int)this;
            if (v_l324_29 != 0) {
                if ((int)*(int*)((char*)v_l324_29 - 4) != 0) {
                    v_l320_b = v_l324_29;
                    FUN_00f47380((unsigned int)v_l320_b);
                }
            }
            *(int*)(char*)(int)this = v_l36_c;
            *(int*)((char*)(int)this + 4) = v_l28_g;
            *(int*)((char*)(int)this + 8) = v_l24 * 12 + v_l36_c;
        }
    }
    return;
}
