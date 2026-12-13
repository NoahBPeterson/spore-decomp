// 0x00b75240: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b74f80/s00b74f80.cpp, src/game/SPGonzago/_at_00b70000.cpp.
struct C_00921440 { void FUN_00921440(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00b74b60 { int FUN_00b74b60(unsigned int); };
struct C_00c76610 { void FUN_00c76610(unsigned int); };

struct il2c_R { int m0; int m1; il2c_R(int a0, int a1) : m0(a0), m1(a1) {} };
struct D_00b75240 { il2c_R FUN_00b75240(int a8, int a12); };
il2c_R D_00b75240::FUN_00b75240(int a8, int a12)
{
    int v_l8[2];
    int t1005;
    int t1014;
    int t1019;
    unsigned int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t11;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1035;
    int t1040;
    int il2c_f1;
    t1005 = (int)((int)(this));
    ((C_00921440*)(((int)(t1005 + (int)16))))->FUN_00921440((unsigned int)(((int)((int)&v_l8))), (unsigned int)(((int)(*(int*)((char*)(t1005) + 8)))), (unsigned int)(((int)(*(int*)((char*)(t1005) + 12)))), (unsigned int)((int)1));
    if ((unsigned char)((*(int*)&v_l8[0])) != (unsigned char)0) {
        t1014 = (int)(t1005);
        ((C_00c76610*)(t1014))->FUN_00c76610((unsigned int)(((int)((*(int*)&v_l8[1])))));
    }
    t1019 = (int)(*(int*)((char*)((int)(a8))));
    ((unsigned int)(t1019) / (unsigned int)*(unsigned int*)((char*)(t1005) + 8));
    t1022 = (unsigned int)((unsigned int)(t1019) % (unsigned int)*(unsigned int*)((char*)(t1005) + 8));
    t1023 = (int)(t1005);
    t1024 = (int)((int)(t1022));
    t1025 = (int)((C_00b74b60*)(t1023))->FUN_00b74b60((unsigned int)((int)(a8)));
    t11 = (int)(t1024 * (int)4);
    t1029 = (int)(t11);
    t1030 = (int)(*(int*)((char*)(t1029) + ((int)(*(int*)((char*)(t1005) + 4)))));
    t1031 = (int)(*(int*)((char*)(t1029) + ((int)(*(int*)((char*)(t1005) + 4)))));
    il2c_f1 = 0;
    if (t1031 != (int)0) {
        t1032 = (int)(*(int*)((char*)((int)(a8))));
        t1033 = (int)(*(int*)((char*)((int)(a8)) + 4));
        do {
            if (t1032 == (int)*(int*)((char*)(t1031)) && t1033 == (int)*(int*)((char*)(t1031) + 4)) {
                il2c_f1 = 1;
                break;
            }
            t1031 = (int)(*(int*)((char*)(t1031) + 16));
        } while (t1031 != (int)0);
    }
    if (il2c_f1 == 0) {
        *(int*)((char*)(t1025) + 16) = (int)(t1030);
        *(int*)((char*)(t1029) + ((int)(*(int*)((char*)(t1005) + 4)))) = (int)(t1025);
    } else {
        t1035 = (int)(*(int*)((char*)(t1031) + 16));
        *(int*)((char*)(t1025) + 16) = (int)(t1035);
        *(int*)((char*)(t1031) + 16) = (int)(t1025);
    }
    *(int*)((char*)(t1005) + 12) += (int)1;
    t1040 = (int)(((int)(*(int*)((char*)(t1005) + 4))) + t1029);
    return il2c_R((t1025), (t1040));
}
