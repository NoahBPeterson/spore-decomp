// 0x0048c790: C++ lifted from retail's machine code by vs2005-cpp lift2il, /Od mode (il2c_od); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0048c0f0/s0048c0f0.cpp, src/game/SPBake/SPEditorManipulationUtilities.cpp.

struct C_004541f0 { void FUN_004541f0(unsigned int); };
extern "C" void __cdecl FUN_004956b0(...);
struct C_00526430 { int FUN_00526430(); };

// @ 0x0048c790
extern "C" void __cdecl FUN_0048c790(int a4, int a8, int a12)
{
    int v_l32_p;
    int v_l28_g;
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int v_l60_b;
    int v_l56_d;
    int dead_0_13[2];
    int v_l44;
    int v_l40_w;
    int v_l36;
    int v_l68_6;
    int v_l64;
    int v_l72;
    v_l12_40 = a4 + 832;
    if ((int)(unsigned char)((C_00526430*)v_l12_40)->FUN_00526430() != 0) {
        v_l72 = 0;
    } else {
        v_l72 = (int)(int)((int)((int)*(int*)((char*)v_l12_40 + 4) - (int)*(int*)(char*)v_l12_40) >> 2);
    }
    v_l8 = v_l72;
    v_l16_i = 0;
    for (; v_l16_i < v_l8; v_l16_i = v_l16_i + 1) {
        v_l20_q = (int)(int)((int)*(int*)(char*)v_l12_40 + (v_l16_i << 2));
        v_l24 = (int)(int)*(int*)((char*)a8 + 4);
        v_l28_g = (int)(int)*(int*)(char*)a8;
        v_l40_w = v_l28_g;
        while (v_l40_w != v_l24 && (v_l32_p = (int)(int)*(int*)(char*)v_l40_w, v_l36 = (int)(int)*(int*)(char*)v_l20_q, v_l32_p != v_l36)) {
            v_l40_w = v_l40_w + 4;
        }
        v_l44 = (int)(int)*(int*)((char*)a8 + 4);
        if (v_l40_w == v_l44) {
            ((C_004541f0*)a8)->FUN_004541f0((unsigned int)(int)((int)*(int*)(char*)v_l12_40 + (v_l16_i << 2)));
            v_l56_d = (int)(int)((int)*(int*)(char*)v_l12_40 + (v_l16_i << 2));
            v_l60_b = (int)(int)*(int*)(char*)v_l56_d;
            FUN_0048c790((unsigned int)v_l60_b, (unsigned int)a8, (unsigned int)(int)(unsigned char)a12);
            if ((int)(unsigned char)a12 != 0) {
                v_l64 = (int)(int)((int)*(int*)(char*)v_l12_40 + (v_l16_i << 2));
                v_l68_6 = (int)(int)*(int*)(char*)v_l64;
                FUN_004956b0((unsigned int)v_l68_6, (unsigned int)a8);
            }
        }
    }
    return;
}
