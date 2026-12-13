// 0x00920490: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0091f520/s0091f520.cpp, src/game/UTFSpore_Win32/_at_00920000.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
struct C_00920290 { void FUN_00920290(unsigned int); };
struct C_00921440 { void FUN_00921440(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_R { int m0; int m1; il2c_R(int a0, int a1) : m0(a0), m1(a1) {} };
struct D_00920490 { il2c_R FUN_00920490(int a8, int a12); };
il2c_R D_00920490::FUN_00920490(int a8, int a12)
{
    int v_l8[2];
    int t1004;
    int t1013;
    int t1018;
    unsigned int t1021;
    int t1022;
    int t1023;
    int t16;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1035;
    int t1039;
    int il2c_f1;
    t1004 = (int)((int)(this));
    ((C_00921440*)(((int)(t1004 + (int)16))))->FUN_00921440((unsigned int)(((int)((int)&v_l8))), (unsigned int)(((int)(*(int*)((char*)(t1004) + 8)))), (unsigned int)(((int)(*(int*)((char*)(t1004) + 12)))), (unsigned int)((int)1));
    if ((unsigned char)((*(int*)&v_l8[0])) != (unsigned char)0) {
        t1013 = (int)(t1004);
        ((C_00920290*)(t1013))->FUN_00920290((unsigned int)(((int)((*(int*)&v_l8[1])))));
    }
    t1018 = (int)(*(int*)((char*)((int)(a8))));
    ((unsigned int)(t1018) / (unsigned int)*(unsigned int*)((char*)(t1004) + 8));
    t1021 = (unsigned int)((unsigned int)(t1018) % (unsigned int)*(unsigned int*)((char*)(t1004) + 8));
    t1022 = (int)((int)(t1021));
    t1023 = (int)FUN_00f473a0((unsigned int)((int)16), (unsigned int)((int)g_013f2150), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    if (t1023 != (int)0) {
        *(int*)((char*)(t1023)) = (int)(((int)(*(int*)((char*)((int)(a8))))));
        *(int*)((char*)(t1023) + 4) = (int)(((int)(*(int*)((char*)((int)(a8)) + 4))));
        *(int*)((char*)(t1023) + 8) = (int)(((int)(*(int*)((char*)((int)(a8)) + 8))));
    }
    *(int*)((char*)(t1023) + 12) = (int)((int)0);
    t16 = (int)(t1022 * (int)4);
    t1030 = (int)(t16);
    t1031 = (int)(*(int*)((char*)(t1030) + ((int)(*(int*)((char*)(t1004) + 4)))));
    t1032 = (int)(*(int*)((char*)(t1030) + ((int)(*(int*)((char*)(t1004) + 4)))));
    il2c_f1 = 0;
    if (t1032 != (int)0) {
        t1033 = (int)(*(int*)((char*)((int)(a8))));
        do {
            if (t1033 == (int)*(int*)((char*)(t1032))) {
                il2c_f1 = 1;
                break;
            }
            t1032 = (int)(*(int*)((char*)(t1032) + 12));
        } while (t1032 != (int)0);
    }
    if (il2c_f1 == 0) {
        *(int*)((char*)(t1023) + 12) = (int)(t1031);
        *(int*)((char*)(t1030) + ((int)(*(int*)((char*)(t1004) + 4)))) = (int)(t1023);
    } else {
        t1035 = (int)(*(int*)((char*)(t1032) + 12));
        *(int*)((char*)(t1023) + 12) = (int)(t1035);
        *(int*)((char*)(t1032) + 12) = (int)(t1023);
    }
    *(int*)((char*)(t1004) + 12) += (int)1;
    t1039 = (int)(((int)(*(int*)((char*)(t1004) + 4))) + t1030);
    return il2c_R((t1023), (t1039));
}
