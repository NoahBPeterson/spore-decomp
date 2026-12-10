// 0x00479330: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00478930/s00478930.cpp, src/game/SPGonzago/InteractionAgent.cpp.
#pragma optimize("y", off)
extern "C" int __cdecl FUN_0042dee0(...);
extern "C" void __cdecl FUN_00475ef0(...);
extern "C" void __cdecl FUN_004797a0(...);
extern "C" void __cdecl FUN_0047ca00(...);
extern "C" int __cdecl FUN_004b66b0(...);
extern "C" int __cdecl FUN_004b6bf0(...);
extern "C" void __cdecl FUN_00f47380(...);
struct S3 { int m0; int m1; int m2; };


struct D_00479330 { void FUN_00479330(int a4, int a8, int a12); };
void D_00479330::FUN_00479330(int a4, int a8, int a12)
{
    char dead_0_15;
    int v_l48_c;
    int v_l44_f;
    int v_l40_h;
    int v_l36_c;
    int v_l32_p;
    int v_l28_g;
    int v_l24;
    float v_l20_q;
    float v_l16_i;
    float v_l12_40;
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
    char dead_1_12;
    int v_l92_k;
    int v_l88_12;
    int v_l84;
    unsigned char v_l94;
    int v_l100;
    int dead_5[4];
    int v_l204_36;
    int v_l200_21;
    int v_l196_22;
    unsigned char v_l190_44;
    char dead_4_36;
    int dead_3_35[8];
    int v_l156_18;
    int dead_2[12];
    int v_l104;
    int v_l228_c;
    unsigned char v_l221;
    int v_l232;
    int v_l240_18;
    int v_l236;
    int v_l252_70;
    int v_l248_36;
    int v_l244;
    if ((unsigned int)a8 <= (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)((char*)(int)this + 4)) / 12)) {
        if ((unsigned int)a8 > (unsigned int)0) {
            v_l20_q = *(float*)(char*)a12;
            v_l16_i = *(float*)((char*)a12 + 4);
            v_l12_40 = *(float*)((char*)a12 + 8);
            v_l24 = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - a4) / 12);
            v_l8 = (int)(int)*(int*)((char*)(int)this + 4);
            if ((unsigned int)a8 < (unsigned int)v_l24) {
                v_l76_d = (int)(int)*(int*)((char*)(int)this + 4);
                v_l72_w = (int)(int)*(int*)((char*)(int)this + 4);
                v_l68_a = (int)(int)((int)*(int*)((char*)(int)this + 4) - a8 * 12);
                v_l56_k = v_l76_d;
                v_l60_t = v_l72_w;
                v_l64_b = v_l68_a;
                FUN_004797a0((unsigned int)(int)&v_l48_c, (unsigned int)v_l64_b, (unsigned int)v_l60_t, (unsigned int)v_l56_k, (unsigned int)(int)v_l50);
                *(int*)((char*)(int)this + 4) = (int)(int)(a8 * 12 + (int)*(int*)((char*)(int)this + 4));
                v_l78_u = (unsigned char)0;
                v_l77_c = (unsigned char)0;
                v_l79_w = (unsigned char)0;
                v_l88_12 = v_l8;
                v_l84 = v_l8 - a8 * 12;
                while (v_l84 != a4) {
                    v_l84 = v_l84 - 12;
                    v_l88_12 = v_l88_12 - 12;
                    *(S3*)v_l88_12 = *(S3*)v_l84;
                }
                v_l92_k = a4;
                for (; v_l92_k != a8 * 12 + a4; v_l92_k = v_l92_k + 12) {
                    *(S3*)v_l92_k = *(S3*)&v_l20_q;
                }
            } else {
                v_l104 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l100 = v_l104;
                FUN_0047ca00((unsigned int)v_l100, (unsigned int)(a8 - v_l24), (unsigned int)(int)(int)&v_l20_q, (unsigned int)(int)v_l94);
                *(int*)((char*)(int)this + 4) = (int)(int)((a8 - v_l24) * 12 + (int)*(int*)((char*)(int)this + 4));
                FUN_00475ef0((unsigned int)a4, (unsigned int)v_l8, (unsigned int)(int)*(int*)((char*)(int)this + 4));
                *(int*)((char*)(int)this + 4) = (int)(int)(v_l24 * 12 + (int)*(int*)((char*)(int)this + 4));
                v_l156_18 = a4;
                for (; v_l156_18 != v_l8; v_l156_18 = v_l156_18 + 12) {
                    *(S3*)v_l156_18 = *(S3*)&v_l20_q;
                }
            }
        }
    } else {
        v_l36_c = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 12);
        v_l44_f = (int)(int)((unsigned int)v_l36_c > (unsigned int)0 ? v_l36_c << 1 : 1);
        v_l28_g = (int)(int)((unsigned int)v_l44_f > (unsigned int)(v_l36_c + a8) ? v_l44_f : v_l36_c + a8);
        v_l40_h = (int)(int)(v_l28_g != 0 ? (int)(int)FUN_0042dee0((unsigned int)((int)this + 12), (unsigned int)(v_l28_g * 12), (unsigned int)4, (unsigned int)0) : 0);
        v_l32_p = (int)(int)FUN_004b66b0((unsigned int)(int)*(int*)(char*)(int)this, (unsigned int)a4, (unsigned int)v_l40_h);
        v_l200_21 = v_l32_p;
        v_l196_22 = v_l200_21;
        FUN_0047ca00((unsigned int)v_l196_22, (unsigned int)a8, (unsigned int)a12, (unsigned int)(int)v_l190_44);
        v_l240_18 = a8 * 12 + v_l32_p;
        v_l236 = (int)(int)*(int*)((char*)(int)this + 4);
        v_l204_36 = (int)(int)FUN_004b6bf0((unsigned int)a4, (unsigned int)v_l236, (unsigned int)v_l240_18);
        v_l221 = (unsigned char)0;
        v_l232 = v_l240_18;
        v_l228_c = a4;
        for (; v_l228_c != v_l236; v_l228_c = v_l228_c + 12, v_l232 = v_l232 + 12) {
        }
        v_l32_p = v_l204_36;
        v_l252_70 = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 12);
        v_l248_36 = (int)(int)*(int*)(char*)(int)this;
        if (v_l248_36 != 0) {
            if ((int)*(int*)((char*)v_l248_36 - 4) != 0) {
                v_l244 = v_l248_36;
                FUN_00f47380((unsigned int)v_l244);
            }
        }
        *(int*)(char*)(int)this = v_l40_h;
        *(int*)((char*)(int)this + 4) = v_l32_p;
        *(int*)((char*)(int)this + 8) = v_l28_g * 12 + v_l40_h;
    }
    return;
}
