// 0x00ad9090: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ad8b10/s00ad8b10.cpp.
struct il2c_vc0 {
    virtual void s0();
};

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct C_00921440 { void FUN_00921440(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00b3f1b0 { void FUN_00b3f1b0(unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_R { int m0; int m1; il2c_R(int a0, int a1) : m0(a0), m1(a1) {} };
struct D_00ad9090 { il2c_R FUN_00ad9090(int a8, int a12); };
il2c_R D_00ad9090::FUN_00ad9090(int a8, int a12)
{
    int v_l8[2];
    int t1005;
    int t1014;
    int t1019;
    unsigned int t1022;
    int t1023;
    int t1024;
    int t1027;
    int t1029;
    int t18;
    int t1036;
    int t1037;
    int t1038;
    int t1039;
    int t1043;
    int t1046;
    int il2c_f1;
    t1005 = (int)((int)(this));
    ((C_00921440*)(((int)(t1005 + (int)16))))->FUN_00921440((unsigned int)(((int)((int)&v_l8))), (unsigned int)(((int)(*(int*)((char*)(t1005) + 8)))), (unsigned int)(((int)(*(int*)((char*)(t1005) + 12)))), (unsigned int)((int)1));
    if ((unsigned char)((*(int*)&v_l8[0])) != (unsigned char)0) {
        t1014 = (int)(t1005);
        ((C_00b3f1b0*)(t1014))->FUN_00b3f1b0((unsigned int)(((int)((*(int*)&v_l8[1])))));
    }
    t1019 = (int)(*(int*)((char*)((int)(a8))));
    ((unsigned int)(t1019) / (unsigned int)*(unsigned int*)((char*)(t1005) + 8));
    t1022 = (unsigned int)((unsigned int)(t1019) % (unsigned int)*(unsigned int*)((char*)(t1005) + 8));
    t1023 = (int)((int)(t1022));
    t1024 = (int)FUN_00f473a0((unsigned int)((int)12), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    t1027 = (int)(t1024);
    if (t1027 != (int)0) {
        *(int*)((char*)(t1027)) = (int)(((int)(*(int*)((char*)((int)(a8))))));
        t1029 = (int)(*(int*)((char*)((int)(a8)) + 4));
        *(int*)((char*)(t1027) + 4) = (int)(t1029);
        if (t1029 != (int)0) {
            ((il2c_vc0*)(t1029))->s0();
        }
    }
    *(int*)((char*)(t1027) + 8) = (int)((int)0);
    t18 = (int)(t1023 * (int)4);
    t1036 = (int)(t18);
    t1037 = (int)(*(int*)((char*)(t1036) + ((int)(*(int*)((char*)(t1005) + 4)))));
    t1038 = (int)(*(int*)((char*)(t1036) + ((int)(*(int*)((char*)(t1005) + 4)))));
    il2c_f1 = 0;
    if (t1038 != (int)0) {
        t1039 = (int)(*(int*)((char*)((int)(a8))));
        do {
            if (t1039 == (int)*(int*)((char*)(t1038))) {
                il2c_f1 = 1;
                break;
            }
            t1038 = (int)(*(int*)((char*)(t1038) + 8));
        } while (t1038 != (int)0);
    }
    if (il2c_f1 == 0) {
        *(int*)((char*)(t1027) + 8) = (int)(t1037);
        *(int*)((char*)(t1036) + ((int)(*(int*)((char*)(t1005) + 4)))) = (int)(t1027);
    } else {
        *(int*)((char*)(t1027) + 8) = (int)(((int)(*(int*)((char*)(t1038) + 8))));
        *(int*)((char*)(t1038) + 8) = (int)(t1027);
    }
    *(int*)((char*)(t1005) + 12) += (int)1;
    int* lq1 = (int*)((char*)(t1005) + 4);
    t1043 = (int)(*lq1);
    t1046 = (int)(t1043 + t1036);
    return il2c_R((t1027), (t1046));
}
