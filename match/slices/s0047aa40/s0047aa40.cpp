// 0x0047aa40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0047a5a0/s0047a5a0.cpp, src/game/SPGonzago/InteractionAgent.cpp.
#pragma optimize("y", off)
struct il2c_vc0 {
    virtual void s0();
    virtual int s1();
};

struct C_00401b80 { void FUN_00401b80(unsigned int); };
struct C_00424f70 { int FUN_00424f70(unsigned int); };
extern "C" int __cdecl FUN_0042dee0(...);
extern "C" int __cdecl FUN_0047c240(...);
extern "C" void __cdecl FUN_0047cc40(...);
extern "C" void __cdecl FUN_0047ccc0(...);
extern "C" void __cdecl FUN_00f47380(...);


struct D_0047aa40 { void FUN_0047aa40(int a4, int a8, int a12); };
void D_0047aa40::FUN_0047aa40(int a4, int a8, int a12)
{
    int v_l44_f;
    int v_l40_h;
    int v_l36_c;
    int v_l32_p;
    int v_l28_g;
    int v_l24[3];
    int v_l12_40;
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
    int v_l228_d;
    int v_l224_19;
    int v_l220_32;
    int dead_5_16[7];
    int v_l188;
    int v_l184_21;
    unsigned char v_l178_53;
    char dead_4_35;
    int dead_3[7];
    int v_l148_20;
    int v_l144_42;
    int v_l140_62;
    int v_l136_61;
    int v_l132_d;
    int v_l128_24;
    int v_l124_19;
    int v_l120_13;
    unsigned char v_l114_11;
    char dead_2_17;
    int v_l112;
    int v_l108_38;
    int v_l104_26;
    unsigned char v_l98_b;
    char dead_1;
    if ((unsigned int)a8 <= (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)((char*)(int)this + 4)) >> 4)) {
        if ((unsigned int)a8 > (unsigned int)0) {
            ((C_00401b80*)(int)&v_l24)->FUN_00401b80((unsigned int)a12);
            v_l28_g = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - a4) >> 4);
            v_l8 = (int)(int)*(int*)((char*)(int)this + 4);
            if ((unsigned int)a8 < (unsigned int)v_l28_g) {
                v_l80_d = (int)(int)*(int*)((char*)(int)this + 4);
                v_l76 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l72_e = (int)(int)((int)*(int*)((char*)(int)this + 4) - (a8 << 4));
                v_l60_c = v_l80_d;
                v_l64 = v_l76;
                v_l68_6 = v_l72_e;
                FUN_0047cc40((unsigned int)(int)&v_l52_w, (unsigned int)v_l68_6, (unsigned int)v_l64, (unsigned int)v_l60_c, (unsigned int)(int)v_l54);
                *(int*)((char*)(int)this + 4) = (int)(int)((a8 << 4) + (int)*(int*)((char*)(int)this + 4));
                v_l82_v = (unsigned char)0;
                v_l81_22 = (unsigned char)0;
                v_l83_i = (unsigned char)0;
                v_l92_c = v_l8;
                v_l88 = v_l8 - (a8 << 4);
                while (v_l88 != a4) {
                    v_l88 = v_l88 - 16;
                    v_l92_c = v_l92_c - 16;
                    ((C_00424f70*)v_l92_c)->FUN_00424f70((unsigned int)v_l88);
                }
                v_l96_30 = a4;
                for (; v_l96_30 != (a8 << 4) + a4; v_l96_30 = v_l96_30 + 16) {
                    ((C_00424f70*)v_l96_30)->FUN_00424f70((unsigned int)(int)&v_l24);
                }
            } else {
                v_l108_38 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l104_26 = v_l108_38;
                FUN_0047ccc0((unsigned int)v_l104_26, (unsigned int)(a8 - v_l28_g), (unsigned int)(int)&v_l24, (unsigned int)(int)v_l98_b);
                *(int*)((char*)(int)this + 4) = (int)(int)((a8 - v_l28_g << 4) + (int)*(int*)((char*)(int)this + 4));
                v_l140_62 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l136_61 = v_l8;
                v_l132_d = a4;
                v_l120_13 = v_l140_62;
                v_l124_19 = v_l136_61;
                v_l128_24 = v_l132_d;
                FUN_0047cc40((unsigned int)(int)&v_l112, (unsigned int)v_l128_24, (unsigned int)v_l124_19, (unsigned int)v_l120_13, (unsigned int)(int)v_l114_11);
                *(int*)((char*)(int)this + 4) = (int)(int)((v_l28_g << 4) + (int)*(int*)((char*)(int)this + 4));
                v_l144_42 = a4;
                for (; v_l144_42 != v_l8; v_l144_42 = v_l144_42 + 16) {
                    ((C_00424f70*)v_l144_42)->FUN_00424f70((unsigned int)(int)&v_l24);
                }
            }
            v_l148_20 = (int)&v_l12_40;
            if ((int)*(int*)(char*)v_l148_20 != 0) {
                ((il2c_vc0*)(int)(int)*(int*)(char*)v_l148_20)->s1();
            }
        }
    } else {
        v_l40_h = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 4);
        v_l48 = (int)(int)((unsigned int)v_l40_h > (unsigned int)0 ? v_l40_h << 1 : 1);
        v_l32_p = (int)(int)((unsigned int)v_l48 > (unsigned int)(v_l40_h + a8) ? v_l48 : v_l40_h + a8);
        v_l44_f = (int)(int)(v_l32_p != 0 ? (int)(int)FUN_0042dee0((unsigned int)((int)this + 12), (unsigned int)(v_l32_p << 4), (unsigned int)4, (unsigned int)0) : 0);
        v_l36_c = (int)(int)FUN_0047c240((unsigned int)(int)*(int*)(char*)(int)this, (unsigned int)a4, (unsigned int)v_l44_f);
        v_l188 = v_l36_c;
        v_l184_21 = v_l188;
        FUN_0047ccc0((unsigned int)v_l184_21, (unsigned int)a8, (unsigned int)a12, (unsigned int)(int)v_l178_53);
        v_l36_c = (int)(int)FUN_0047c240((unsigned int)a4, (unsigned int)(int)*(int*)((char*)(int)this + 4), (unsigned int)((a8 << 4) + v_l36_c));
        v_l228_d = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) >> 4);
        v_l224_19 = (int)(int)*(int*)(char*)(int)this;
        if (v_l224_19 != 0) {
            if (v_l224_19 != (int)*(int*)((char*)(int)this + 16)) {
                v_l220_32 = v_l224_19;
                FUN_00f47380((unsigned int)v_l220_32);
            }
        }
        *(int*)(char*)(int)this = v_l44_f;
        *(int*)((char*)(int)this + 4) = v_l36_c;
        *(int*)((char*)(int)this + 8) = (v_l32_p << 4) + v_l44_f;
    }
    return;
}
