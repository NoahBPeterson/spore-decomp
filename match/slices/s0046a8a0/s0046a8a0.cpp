// 0x0046a8a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00469bb0/s00469bb0.cpp, src/game/SPBake/SPEditorExportUtilities.cpp.
#pragma optimize("y", off)
extern "C" int __cdecl FUN_00460bf0(unsigned int, unsigned int, unsigned int, float);
extern "C" int __cdecl FUN_004615b0(...);

extern "C" void __cdecl FUN_0046a8a0(int a4)
{
    int v_l44_f;
    float v_l40_h;
    int v_l36_c;
    float v_l32_p;
    int v_l28_g;
    float v_l24;
    int v_l20_q;
    float v_l16_i;
    int v_l12_40;
    int v_l8;
    float v_l92_k;
    int v_l88_12;
    float v_l84;
    int v_l80_20;
    int v_l76_107;
    int v_l72_l;
    int v_l68_i;
    int v_l64_z;
    int v_l60_f;
    float v_l56_a;
    int v_l52_w;
    float v_l48;
    int v_l96;
    int v_l104_d;
    float v_l100;
    float v_l116_47;
    int v_l112_10;
    float v_l108;
    int v_l120;
    int v_l136_b;
    int v_l132_13;
    int v_l128_b;
    float v_l124;
    v_l84 = (float)(2.0f);
    v_l88_12 = (int)(int)FUN_004615b0((unsigned int)-1341190167);
    v_l60_f = v_l88_12;
    v_l56_a = (float)v_l84;
    v_l92_k = (float)(1.2f);
    v_l96 = (int)(int)FUN_004615b0((unsigned int)-1341190171);
    v_l52_w = v_l96;
    v_l48 = (float)v_l92_k;
    v_l100 = (float)(1.4f);
    v_l104_d = (int)(int)FUN_004615b0((unsigned int)-1341190164);
    v_l44_f = v_l104_d;
    v_l40_h = (float)v_l100;
    v_l108 = (float)(1.6f);
    v_l112_10 = (int)(int)FUN_004615b0((unsigned int)-1341190174);
    v_l36_c = v_l112_10;
    v_l32_p = (float)v_l108;
    v_l116_47 = (float)(1.5f);
    v_l120 = (int)(int)FUN_004615b0((unsigned int)-1341190161);
    v_l28_g = v_l120;
    v_l24 = (float)v_l116_47;
    v_l124 = (float)(0.0f);
    v_l128_b = 0;
    v_l20_q = v_l128_b;
    v_l16_i = (float)v_l124;
    v_l12_40 = (int)(int)*(int*)((char*)a4 + 152);
    v_l132_13 = a4 + 152;
    v_l8 = (int)(int)((int)((int)*(int*)((char*)v_l132_13 + 4) - (int)*(int*)(char*)v_l132_13) / 140);
    v_l64_z = (int)(int)*(int*)((char*)a4 + 172);
    v_l68_i = 0;
    for (; v_l68_i < v_l8; v_l68_i = v_l68_i + 1) {
        v_l72_l = (int)(int)(v_l64_z + (int)((int)*(unsigned short*)((char*)v_l12_40 + v_l68_i * 140 + 12) << 2));
        v_l76_107 = (int)(int)(v_l72_l + (int)((int)*(unsigned char*)((char*)v_l12_40 + v_l68_i * 140 + 16) << 2));
        v_l80_20 = (int)&v_l60_f;
        for (; (int)*(int*)(char*)v_l80_20 != 0; v_l80_20 = v_l80_20 + 8) {
            v_l136_b = v_l72_l;
            while (v_l136_b != v_l76_107 && (int)*(int*)(char*)v_l136_b != (int)*(int*)(char*)v_l80_20) {
                v_l136_b = v_l136_b + 4;
            }
            if (v_l136_b != v_l76_107) {
                FUN_00460bf0((unsigned int)v_l12_40, (unsigned int)v_l8, (unsigned int)v_l68_i, *(float*)((char*)v_l80_20 + 4));
                break;
            }
        }
    }
    return;
}
