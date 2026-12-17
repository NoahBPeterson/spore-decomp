// 0x00b848f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct C_00921440 { void FUN_00921440(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00b7f510 { void FUN_00b7f510(unsigned int); };
struct C_00b83b70 { int FUN_00b83b70(unsigned int); };

struct il2c_R { int m0; int m1; unsigned char m2; il2c_R(int a0, int a1, unsigned char a2) : m0(a0), m1(a1), m2(a2) {} };
struct D_00b848f0 { il2c_R FUN_00b848f0(int a8, int a12); };
il2c_R D_00b848f0::FUN_00b848f0(int a8, int a12)
{
    int v_l8[2];
    int t1002;
    int t1005;
    int t1008;
    int t1010;
    int t1012;
    int t1014;
    int t1016;
    unsigned int t1018;
    int t1020;
    int t1021;
    int t1;
    int t1022;
    int t1024;
    int t1025;
    int t1028;
    int t1029;
    int t1033;
    int t1034;
    int t1037;
    int t1038;
    int t1040;
    unsigned int t1042;
    int t1043;
    int t17;
    int t1048;
    int t1049;
    int t1052;
    int t1055;
    t1002 = (int)((int)(a8));
    t1005 = (int)(((int)(*(int*)((char*)(t1002)))) * (int)37);
    t1008 = (int)(((int)(*(int*)((char*)(t1002) + 8))) * (int)253);
    t1010 = (int)((int)(this));
    t1012 = (int)(t1005 + ((int)(*(int*)((char*)(t1002) + 4))));
    t1014 = (int)(t1008 + t1012);
    t1016 = (int)(t1014);
    t1018 = (unsigned int)((unsigned int)(t1016) % (unsigned int)(((int)(*(int*)((char*)(t1010) + 8)))));
    t1020 = (int)((int)(t1018));
    t1021 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1010) + 4)))) + (t1020)*4));
    t1 = (int)(t1020 << (int)2);
    t1022 = (int)(((int)(*(int*)((char*)(t1010) + 4))) + t1);
    if (t1021 != (int)0) {
        do {
            if (((int)(*(int*)((char*)(t1002)))) == (int)*(int*)((char*)(t1021)) && (t1024 = (int)(*(int*)((char*)(t1002) + 4)), (t1024 == (int)*(int*)((char*)(t1021) + 4) && (t1025 = (int)(*(int*)((char*)(t1002) + 8)), t1025 == (int)*(int*)((char*)(t1021) + 8))))) {
                return il2c_R((t1021), (t1022), ((int)0));
            }
            t1021 = (int)(*(int*)((char*)(t1021) + 32));
        } while (t1021 != (int)0);
    }
    t1028 = (int)((int)&v_l8);
    t1029 = (int)(t1010 + (int)16);
    ((C_00921440*)(t1029))->FUN_00921440((unsigned int)(t1028), (unsigned int)(((int)(*(int*)((char*)(t1010) + 8)))), (unsigned int)(((int)(*(int*)((char*)(t1010) + 12)))), (unsigned int)((int)1));
    t1033 = (int)(t1010);
    t1034 = (int)((C_00b83b70*)(t1033))->FUN_00b83b70((unsigned int)(t1002));
    t1037 = (int)(t1034);
    if ((unsigned char)((*(int*)&v_l8[0])) != (unsigned char)0) {
        t1038 = (int)((*(int*)&v_l8[1]));
        t1040 = (int)(t1014);
        t1042 = (unsigned int)((unsigned int)(t1040) % (unsigned int)(t1038));
        t1043 = (int)(t1010);
        t1020 = (int)((int)(t1042));
        ((C_00b7f510*)(t1043))->FUN_00b7f510((unsigned int)(t1038));
    }
    t17 = (int)(t1020 << (int)2);
    t1048 = (int)(t17);
    t1049 = (int)(*(int*)((char*)(t1048) + ((int)(*(int*)((char*)(t1010) + 4)))));
    *(int*)((char*)(t1037) + 32) = (int)(t1049);
    *(int*)((char*)(t1048) + ((int)(*(int*)((char*)(t1010) + 4)))) = (int)(t1037);
    *(int*)((char*)(t1010) + 12) += (int)1;
    t1052 = (int)(*(int*)((char*)(t1010) + 4));
    t1055 = (int)(t1052 + t1048);
    return il2c_R((t1037), (t1055), ((int)1));
}
