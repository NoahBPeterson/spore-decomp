// 0x0047a040: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00479830/s00479830.cpp, src/game/SPGonzago/InteractionAgent.cpp.
#pragma optimize("y", off)
extern "C" int __cdecl FUN_0042dee0(...);
extern "C" int __cdecl FUN_00476950(...);
extern "C" void __cdecl FUN_0047a4c0(...);
extern "C" void __cdecl FUN_0047a500(...);
extern "C" int __cdecl FUN_0047c1c0(...);
extern "C" void __cdecl FUN_0047cae0(...);
extern "C" void __cdecl FUN_00f47380(...);
struct S4 { int m0; int m1; int m2; int m3; };


struct D_0047a040 { void FUN_0047a040(int a4, int a8, int a12); };
void D_0047a040::FUN_0047a040(int a4, int a8, int a12)
{
    int v_l44_f;
    int v_l40_h;
    int v_l36_c;
    int v_l32_p;
    int v_l28_g;
    float v_l24;
    float v_l20_q;
    float v_l16_i;
    float v_l12_40;
    int v_l8;
    int v_l52_w;
    int v_l48;
    char dead_0;
    int v_l60_c;
    unsigned char v_l54;
    int v_l72_e;
    int v_l68_6;
    int v_l64;
    int v_l96_30;
    int v_l92_c;
    int v_l88;
    unsigned char v_l83_i;
    unsigned char v_l82_v;
    unsigned char v_l81_22;
    int v_l80_d;
    int v_l76;
    int v_l240_18;
    int v_l236;
    int v_l232_11;
    int v_l228_d;
    int v_l224_19;
    unsigned char v_l217_30;
    int dead_8_28;
    char dead_7_19;
    char dead_6_10;
    char dead_5_16;
    unsigned char v_l209_31;
    int v_l208_d;
    int v_l204_12;
    int v_l200;
    unsigned char v_l194_31;
    char dead_4_35;
    int dead_3[8];
    int v_l160_37;
    int dead_2_17[12];
    int v_l108_38;
    int v_l104_26;
    unsigned char v_l98_b;
    char dead_1;
    int v_l248_36;
    int v_l244;
    if ((unsigned int)a8 <= (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)((char*)(int)this + 4)) >> 4)) {
        if ((unsigned int)a8 > (unsigned int)0) {
            v_l24 = *(float*)(char*)a12;
            v_l20_q = *(float*)((char*)a12 + 4);
            v_l16_i = *(float*)((char*)a12 + 8);
            v_l12_40 = *(float*)((char*)a12 + 12);
            v_l28_g = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - a4) >> 4);
            v_l8 = (int)(int)*(int*)((char*)(int)this + 4);
            if ((unsigned int)a8 < (unsigned int)v_l28_g) {
                v_l80_d = (int)(int)*(int*)((char*)(int)this + 4);
                v_l76 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l72_e = (int)(int)((int)*(int*)((char*)(int)this + 4) - (a8 << 4));
                v_l60_c = v_l80_d;
                v_l64 = v_l76;
                v_l68_6 = v_l72_e;
                FUN_0047a500((unsigned int)(int)&v_l52_w, (unsigned int)v_l68_6, (unsigned int)v_l64, (unsigned int)v_l60_c, (unsigned int)(int)v_l54);
                *(int*)((char*)(int)this + 4) = (int)(int)((a8 << 4) + (int)*(int*)((char*)(int)this + 4));
                v_l82_v = (unsigned char)0;
                v_l81_22 = (unsigned char)0;
                v_l83_i = (unsigned char)0;
                v_l92_c = v_l8;
                v_l88 = v_l8 - (a8 << 4);
                while (v_l88 != a4) {
                    v_l88 = v_l88 - 16;
                    v_l92_c = v_l92_c - 16;
                    *(S4*)v_l92_c = *(S4*)v_l88;
                }
                v_l96_30 = a4;
                for (; v_l96_30 != (a8 << 4) + a4; v_l96_30 = v_l96_30 + 16) {
                    *(S4*)v_l96_30 = *(S4*)&v_l24;
                }
            } else {
                v_l108_38 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l104_26 = v_l108_38;
                FUN_0047cae0((unsigned int)v_l104_26, (unsigned int)(a8 - v_l28_g), (unsigned int)(int)(int)&v_l24, (unsigned int)(int)v_l98_b);
                *(int*)((char*)(int)this + 4) = (int)(int)((a8 - v_l28_g << 4) + (int)*(int*)((char*)(int)this + 4));
                FUN_0047a4c0((unsigned int)a4, (unsigned int)v_l8, (unsigned int)(int)*(int*)((char*)(int)this + 4));
                *(int*)((char*)(int)this + 4) = (int)(int)((v_l28_g << 4) + (int)*(int*)((char*)(int)this + 4));
                v_l160_37 = a4;
                for (; v_l160_37 != v_l8; v_l160_37 = v_l160_37 + 16) {
                    *(S4*)v_l160_37 = *(S4*)&v_l24;
                }
            }
        }
    } else {
        v_l40_h = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 4);
        v_l48 = (int)(int)((unsigned int)v_l40_h > (unsigned int)0 ? v_l40_h << 1 : 1);
        v_l32_p = (int)(int)((unsigned int)v_l48 > (unsigned int)(v_l40_h + a8) ? v_l48 : v_l40_h + a8);
        v_l44_f = (int)(int)(v_l32_p != 0 ? (int)(int)FUN_0042dee0((unsigned int)((int)this + 12), (unsigned int)(v_l32_p << 4), (unsigned int)4, (unsigned int)0) : 0);
        v_l36_c = (int)(int)FUN_00476950((unsigned int)(int)*(int*)(char*)(int)this, (unsigned int)a4, (unsigned int)v_l44_f);
        v_l204_12 = v_l36_c;
        v_l200 = v_l204_12;
        FUN_0047cae0((unsigned int)v_l200, (unsigned int)a8, (unsigned int)a12, (unsigned int)(int)v_l194_31);
        v_l236 = (a8 << 4) + v_l36_c;
        v_l232_11 = (int)(int)*(int*)((char*)(int)this + 4);
        v_l209_31 = (unsigned char)0;
        v_l208_d = (int)(int)FUN_0047c1c0((unsigned int)a4, (unsigned int)v_l232_11, (unsigned int)v_l236);
        v_l217_30 = (unsigned char)0;
        v_l228_d = v_l236;
        v_l224_19 = a4;
        for (; v_l224_19 != v_l232_11; v_l224_19 = v_l224_19 + 16, v_l228_d = v_l228_d + 16) {
        }
        v_l36_c = v_l208_d;
        v_l248_36 = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) >> 4);
        v_l244 = (int)(int)*(int*)(char*)(int)this;
        if (v_l244 != 0) {
            if ((int)*(int*)((char*)v_l244 - 4) != 0) {
                v_l240_18 = v_l244;
                FUN_00f47380((unsigned int)v_l240_18);
            }
        }
        *(int*)(char*)(int)this = v_l44_f;
        *(int*)((char*)(int)this + 4) = v_l36_c;
        *(int*)((char*)(int)this + 8) = (v_l32_p << 4) + v_l44_f;
    }
    return;
}
