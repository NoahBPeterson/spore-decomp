// 0x009989d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00997f50/s00997f50.cpp, src/game/UTFSpore_Win32/_at_00990000.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
struct C_00921440 { void FUN_00921440(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00998870 { void FUN_00998870(unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_R { int m0; int m1; il2c_R(int a0, int a1) : m0(a0), m1(a1) {} };
struct D_009989d0 { il2c_R FUN_009989d0(int a8, int a12); };
il2c_R D_009989d0::FUN_009989d0(int a8, int a12)
{
    int v_l8[2];
    int t1005;
    int t1013;
    int t1014;
    int t1020;
    unsigned int t1023;
    int t1024;
    int t1025;
    int t16;
    int t1033;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1040;
    int t1045;
    int il2c_f1;
    t1005 = (int)((int)(this));
    ((C_00921440*)(((int)(t1005 + (int)16))))->FUN_00921440((unsigned int)(((int)((int)&v_l8))), (unsigned int)(((int)(*(int*)((char*)(t1005) + 8)))), (unsigned int)(((int)(*(int*)((char*)(t1005) + 12)))), (unsigned int)((int)1));
    if ((unsigned char)((*(int*)&v_l8[0])) != (unsigned char)0) {
        t1013 = (int)((*(int*)&v_l8[1]));
        t1014 = (int)(t1005);
        ((C_00998870*)(t1014))->FUN_00998870((unsigned int)(t1013));
    }
    t1020 = (int)(((int)(*(int*)((char*)((int)(a8))))) ^ (int)*(int*)((char*)((int)(a8)) + 8));
    ((unsigned int)(t1020) / (unsigned int)*(unsigned int*)((char*)(t1005) + 8));
    t1023 = (unsigned int)((unsigned int)(t1020) % (unsigned int)*(unsigned int*)((char*)(t1005) + 8));
    t1024 = (int)((int)(t1023));
    t1025 = (int)FUN_00f473a0((unsigned int)((int)20), (unsigned int)((int)g_013f2150), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    if (t1025 != (int)0) {
        *(int*)((char*)(t1025)) = (int)(((int)(*(int*)((char*)((int)(a8))))));
        *(int*)((char*)(t1025) + 4) = (int)(((int)(*(int*)((char*)((int)(a8)) + 4))));
        *(int*)((char*)(t1025) + 8) = (int)(((int)(*(int*)((char*)((int)(a8)) + 8))));
        *(int*)((char*)(t1025) + 12) = (int)(((int)(*(int*)((char*)((int)(a8)) + 12))));
    }
    *(int*)((char*)(t1025) + 16) = (int)((int)0);
    t16 = (int)(t1024 * (int)4);
    t1033 = (int)(t16);
    t1034 = (int)(*(int*)((char*)(t1033) + ((int)(*(int*)((char*)(t1005) + 4)))));
    t1035 = (int)(*(int*)((char*)(t1033) + ((int)(*(int*)((char*)(t1005) + 4)))));
    il2c_f1 = 0;
    if (t1035 != (int)0) {
        do {
            t1036 = (int)(*(int*)((char*)((int)(a8))));
            if (t1036 == (int)*(int*)((char*)(t1035)) && (t1037 = (int)(*(int*)((char*)((int)(a8)) + 4)), (t1037 == (int)*(int*)((char*)(t1035) + 4) && (t1038 = (int)(*(int*)((char*)((int)(a8)) + 8)), t1038 == (int)*(int*)((char*)(t1035) + 8))))) {
                il2c_f1 = 1;
                break;
            }
            t1035 = (int)(*(int*)((char*)(t1035) + 16));
        } while (t1035 != (int)0);
    }
    if (il2c_f1 == 0) {
        *(int*)((char*)(t1025) + 16) = (int)(t1034);
        *(int*)((char*)(t1033) + ((int)(*(int*)((char*)(t1005) + 4)))) = (int)(t1025);
    } else {
        t1040 = (int)(*(int*)((char*)(t1035) + 16));
        *(int*)((char*)(t1025) + 16) = (int)(t1040);
        *(int*)((char*)(t1035) + 16) = (int)(t1025);
    }
    *(int*)((char*)(t1005) + 12) += (int)1;
    t1045 = (int)(((int)(*(int*)((char*)(t1005) + 4))) + t1033);
    return il2c_R((t1025), (t1045));
}
