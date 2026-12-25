// 0x00541680: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s005409d0/s005409d0.cpp, src/game/SPEngine/SPAppConfigManager.cpp.
#pragma optimize("y", off)
extern "C" unsigned char g_013cc4e0[];
extern "C" unsigned char g_013f01bc[];
extern "C" unsigned char g_013f39d0[];
extern "C" unsigned char g_013f39dc[];
extern "C" unsigned char g_013f39e4[];
extern "C" unsigned char g_013f39ec[];
extern "C" unsigned char g_013f3a00[];
extern "C" unsigned char g_013f3a08[];
struct C_0092e200 { void FUN_0092e200(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_0092e3d0 { void FUN_0092e3d0(unsigned int); };
struct C_0092e470 { void FUN_0092e470(unsigned int, unsigned int); };
struct S2 { int m0; int m1; };

struct S1_00541680 {
    int FUN_00454d50(unsigned int, unsigned int, unsigned int);
    int f_0;
};
struct S2_00541680 {
};
extern "C" bool __cdecl FUN_00541680(S1_00541680* arg1, S2_00541680* arg2)
{
    int v_l28_g;
    int v_l24;
    unsigned char v_l17;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    int dead_0;
    int v_l48_i;
    int v_l44;
    int v_l40_w;
    int v_l36;
    v_l17 = 0;
    ((C_0092e3d0*)&v_l36)->FUN_0092e3d0(1);
    v_l8 = arg1->f_0;
    if ((((int (__cdecl*)(...))(*(int*)g_013cc4e0))((v_l8), (int)g_013f3a08, ((int)&v_l28_g), ((int)&v_l24), ((int)&v_l12_40))) == 3) {
        int n1 = (int)g_013f3a00;
        while (*(unsigned short*)n1 != 0) {
            n1 += 2;
        }
        v_l48_i = arg1->FUN_00454d50((int)g_013f3a00, 0, (n1 - (int)g_013f3a00) >> 1);
        if (v_l48_i != -1) {
            if ((((int (__cdecl*)(...))(*(int*)g_013cc4e0))((((v_l8) + ((v_l48_i) << 1)) + 2), (int)g_013f39ec, ((int)&v_l44), ((int)&v_l16_i), ((int)&v_l40_w))) == 3) {
                ((C_0092e200*)&v_l36)->FUN_0092e200(v_l28_g, v_l24, v_l12_40, v_l44, v_l16_i, v_l40_w);
                int n2 = (int)g_013f39e4;
                while (*(unsigned short*)n2 != 0) {
                    n2 += 2;
                }
                if (arg1->FUN_00454d50((int)g_013f39e4, v_l48_i, (n2 - (int)g_013f39e4) >> 1) == -1) {
                    int n3 = (int)g_013f39dc;
                    while (*(unsigned short*)n3 != 0) {
                        n3 += 2;
                    }
                    v_l48_i = arg1->FUN_00454d50((int)g_013f39dc, v_l48_i, (n3 - (int)g_013f39dc) >> 1);
                    if ((((int (__cdecl*)(...))(*(int*)g_013cc4e0))((((v_l8) + ((v_l48_i) << 1)) + 2), (int)g_013f39d0, ((int)&v_l44), ((int)&v_l16_i))) == 2) {
                        v_l17 = 1;
                    } else {
                        if ((((int (__cdecl*)(...))(*(int*)g_013cc4e0))((((v_l8) + ((v_l48_i) << 1)) + 2), (int)g_013f01bc, ((int)&v_l44))) == 1) {
                            v_l16_i = (unsigned int)v_l44 % 100;
                            v_l44 = (unsigned int)v_l44 / 100;
                            v_l17 = 1;
                        }
                    }
                    if (v_l17 != 0) {
                        if (*(unsigned short*)((char*)v_l8 + v_l48_i * 2) == 45) {
                            ((C_0092e470*)&v_l36)->FUN_0092e470(8, v_l44);
                            ((C_0092e470*)&v_l36)->FUN_0092e470(9, v_l16_i);
                        } else {
                            ((C_0092e470*)&v_l36)->FUN_0092e470(8, -v_l44);
                            ((C_0092e470*)&v_l36)->FUN_0092e470(9, -v_l16_i);
                        }
                    }
                } else {
                    v_l17 = 1;
                }
            }
        }
    }
    *(S2*)arg2 = *(S2*)&v_l36;
    return *(bool*)&v_l17;
}
