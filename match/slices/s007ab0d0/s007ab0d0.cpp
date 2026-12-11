// 0x007ab0d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007aabb0/s007aabb0.cpp, src/game/SPEngine/SPGraphicsTextureManager.cpp.
extern "C" unsigned char g_013eb8a4[];
extern "C" unsigned char g_013ebb38[];
struct C_007a9920 { void FUN_007a9920(unsigned int); };
struct C_00921440 { void FUN_00921440(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_R { int m0; int m1; unsigned char m2; il2c_R(int a0, int a1, unsigned char a2) : m0(a0), m1(a1), m2(a2) {} };
struct D_007ab0d0 { il2c_R FUN_007ab0d0(int a8, int a12); };
il2c_R D_007ab0d0::FUN_007ab0d0(int a8, int a12)
{
    int v_l8[2];
    int t1003;
    int t1006;
    int t1008;
    int t1009;
    int t1010;
    int t1012;
    unsigned int t1041;
    int t1015;
    int t1016;
    int t1;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1027;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1037;
    unsigned int t1039;
    int t1040;
    int t1045;
    int t22;
    int t1046;
    int t1047;
    int t1048;
    int t1050;
    int t1053;
    int il2c_f1;
    t1003 = (int)(*(int*)((char*)((int)(a8))));
    t1006 = (int)(*(int*)((char*)((int)(a8)) + 8));
    t1008 = (int)((int)(this));
    t1009 = (int)(*(int*)((char*)(t1008) + 8));
    t1010 = (int)(t1003 ^ t1006);
    t1012 = (int)(t1010);
    t1041 = (unsigned int)((unsigned int)(t1012) % (unsigned int)(t1009));
    t1015 = (int)(*(int*)((char*)(t1008) + 4));
    t1016 = (int)(*(int*)((char*)(t1015) + ((int)(t1041))*4));
    t1 = (int)((int)(t1041) * (int)4);
    t1017 = (int)(t1015 + t1);
    il2c_f1 = 0;
    if (t1016 != (int)0) {
        do {
            t1018 = (int)(*(int*)((char*)((int)(a8))));
            if (t1018 == (int)*(int*)((char*)(t1016))) {
                t1019 = (int)(*(int*)((char*)((int)(a8)) + 4));
                if (t1019 == (int)*(int*)((char*)(t1016) + 4)) {
                    if (t1006 == (int)*(int*)((char*)(t1016) + 8)) {
                        il2c_f1 = 1;
                        break;
                    }
                }
            }
            t1016 = (int)(*(int*)((char*)(t1016) + 16));
        } while (t1016 != (int)0);
    }
    if (il2c_f1 == 0) {
        t1020 = (int)(*(int*)((char*)(t1008) + 12));
        t1021 = (int)(*(int*)((char*)(t1008) + 8));
        t1022 = (int)((int)&v_l8);
        t1023 = (int)(t1008 + (int)16);
        ((C_00921440*)(t1023))->FUN_00921440((unsigned int)(t1022), (unsigned int)(t1021), (unsigned int)(t1020), (unsigned int)((int)1));
        t1027 = (int)FUN_00f473a0((unsigned int)((int)20), (unsigned int)((int)g_013eb8a4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1030 = (int)(t1027);
        if (t1030 != (int)0) {
            t1031 = (int)(*(int*)((char*)((int)(a8))));
            *(int*)((char*)(t1030)) = (int)(t1031);
            t1032 = (int)(*(int*)((char*)((int)(a8)) + 4));
            *(int*)((char*)(t1030) + 4) = (int)(t1032);
            t1033 = (int)(*(int*)((char*)((int)(a8)) + 8));
            *(int*)((char*)(t1030) + 8) = (int)(t1033);
            t1034 = (int)(*(int*)((char*)((int)(a8)) + 12));
            *(int*)((char*)(t1030) + 12) = (int)(t1034);
        }
        *(int*)((char*)(t1030) + 16) = (int)((int)0);
        if ((unsigned char)((*(int*)&v_l8[0])) != (unsigned char)0) {
            t1035 = (int)((*(int*)&v_l8[1]));
            t1037 = (int)(t1010);
            t1039 = (unsigned int)((unsigned int)(t1037) % (unsigned int)(t1035));
            t1040 = (int)(t1008);
            *(int*)&(t1041) = (int)((int)(t1039));
            ((C_007a9920*)(t1040))->FUN_007a9920((unsigned int)(t1035));
        }
        t1045 = (int)(*(int*)((char*)(t1008) + 4));
        t22 = (int)((int)(t1041) * (int)4);
        t1046 = (int)(t22);
        t1047 = (int)(*(int*)((char*)(t1046) + t1045));
        *(int*)((char*)(t1030) + 16) = (int)(t1047);
        t1048 = (int)(*(int*)((char*)(t1008) + 4));
        *(int*)((char*)(t1046) + t1048) = (int)(t1030);
        *(int*)((char*)(t1008) + 12) += (int)1;
        t1050 = (int)(*(int*)((char*)(t1008) + 4));
        t1053 = (int)(t1050 + t1046);
        return il2c_R((t1030), (t1053), ((int)1));
    }
    return il2c_R((t1016), (t1017), ((int)0));
}
