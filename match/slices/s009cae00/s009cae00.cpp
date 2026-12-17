// 0x009cae00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009ca4b0/s009ca4b0.cpp, src/game/SPCreatureAnim/creature_spore.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
struct C_00921440 { void FUN_00921440(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00a22220 { void FUN_00a22220(unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_R { int m0; int m1; il2c_R(int a0, int a1) : m0(a0), m1(a1) {} };
struct D_009cae00 { il2c_R FUN_009cae00(int a8, int a12); };
il2c_R D_009cae00::FUN_009cae00(int a8, int a12)
{
    int v_l8[2];
    int t1004;
    int t1018;
    unsigned int t1021;
    int t1022;
    int t1025;
    int t17;
    int t1032;
    int t1033;
    int t1034;
    int t1036;
    int t1040;
    int il2c_f1;
    t1004 = (int)((int)(this));
    ((C_00921440*)(((int)(t1004 + (int)16))))->FUN_00921440((unsigned int)(((int)((int)&v_l8))), (unsigned int)(((int)(*(int*)((char*)(t1004) + 8)))), (unsigned int)(((int)(*(int*)((char*)(t1004) + 12)))), (unsigned int)((int)1));
    if ((unsigned char)((*(int*)&v_l8[0])) != (unsigned char)0) {
        ((C_00a22220*)(((int)(t1004))))->FUN_00a22220((unsigned int)(((int)((*(int*)&v_l8[1])))));
    }
    t1018 = (int)(*(int*)((char*)((int)(a8))));
    ((unsigned int)(t1018) / (unsigned int)*(unsigned int*)((char*)(t1004) + 8));
    t1021 = (unsigned int)((unsigned int)(t1018) % (unsigned int)*(unsigned int*)((char*)(t1004) + 8));
    t1022 = (int)(*(int*)((char*)(t1004) + 28));
    if (t1022 != (int)0) {
        *(int*)((char*)(t1004) + 28) = (int)(((int)(*(int*)((char*)(t1022)))));
    } else {
        t1025 = (int)(*(int*)((char*)(t1004) + 44));
        t1022 = (int)FUN_00f473a0((unsigned int)(t1025), (unsigned int)((int)g_013f2150), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    }
    if (t1022 != (int)0) {
        *(int*)((char*)(t1022)) = (int)(((int)(*(int*)((char*)((int)(a8))))));
        *(int*)((char*)(t1022) + 4) = (int)(((int)(*(int*)((char*)((int)(a8)) + 4))));
    }
    *(int*)((char*)(t1022) + 8) = (int)((int)0);
    t17 = (int)(((int)((int)(t1021))) * (int)4);
    t1032 = (int)(*(int*)((char*)(((int)(t17))) + ((int)(*(int*)((char*)(t1004) + 4)))));
    t1033 = (int)(*(int*)((char*)(((int)(t17))) + ((int)(*(int*)((char*)(t1004) + 4)))));
    il2c_f1 = 0;
    if (t1033 != (int)0) {
        t1034 = (int)(*(int*)((char*)((int)(a8))));
        do {
            if (t1034 == (int)*(int*)((char*)(t1033))) {
                il2c_f1 = 1;
                break;
            }
            t1033 = (int)(*(int*)((char*)(t1033) + 8));
        } while (t1033 != (int)0);
    }
    if (il2c_f1 == 0) {
        *(int*)((char*)(t1022) + 8) = (int)(t1032);
        *(int*)((char*)(((int)(t17))) + ((int)(*(int*)((char*)(t1004) + 4)))) = (int)(t1022);
    } else {
        t1036 = (int)(*(int*)((char*)(t1033) + 8));
        *(int*)((char*)(t1022) + 8) = (int)(t1036);
        *(int*)((char*)(t1033) + 8) = (int)(t1022);
    }
    *(int*)((char*)(t1004) + 12) += (int)1;
    t1040 = (int)(((int)(*(int*)((char*)(t1004) + 4))) + ((int)(t17)));
    return il2c_R((t1022), (t1040));
}
