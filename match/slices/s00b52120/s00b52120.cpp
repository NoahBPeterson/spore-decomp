// 0x00b52120: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/_at_00b50000.cpp.
struct C_00921440 { void FUN_00921440(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00b4fbd0 { void FUN_00b4fbd0(unsigned int); };
struct C_00b576d0 { int FUN_00b576d0(unsigned int); };

struct il2c_R { int m0; int m1; unsigned char m2; il2c_R(int a0, int a1, unsigned char a2) : m0(a0), m1(a1), m2(a2) {} };
struct D_00b52120 { il2c_R FUN_00b52120(int a8, int a12); };
il2c_R D_00b52120::FUN_00b52120(int a8, int a12)
{
    int x8;
    int v_l8[2];
    int t1004;
    int t1005;
    int t1008;
    int t1009;
    int t1010;
    unsigned int t1013;
    int t1015;
    int t1016;
    int t1;
    int t1017;
    int t1021;
    int t1022;
    int t1023;
    int t1027;
    int t1028;
    int t1031;
    int t1032;
    int t1033;
    unsigned int t1036;
    int t1037;
    int t16;
    int t1042;
    int t1043;
    int t1046;
    int t1049;
    t1004 = (int)((int)(a8));
    t1005 = (int)(*(int*)((char*)(t1004) + 4));
    t1008 = (int)((int)(this));
    t1009 = (int)(*(int*)((char*)(t1008) + 8));
    t1010 = (int)(((int)(*(int*)((char*)(t1004)))) + t1005);
    *(int*)&(x8) = (int)(t1010);
    t1013 = (unsigned int)((unsigned int)(t1010) % (unsigned int)(t1009));
    t1015 = (int)((int)(t1013));
    t1016 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1008) + 4)))) + (t1015)*4));
    t1 = (int)(t1015 << (int)2);
    t1017 = (int)(((int)(*(int*)((char*)(t1008) + 4))) + t1);
    if (t1016 != (int)0) {
        do {
            if (((int)(*(int*)((char*)(t1004)))) == (int)*(int*)((char*)(t1016)) && t1005 == (int)*(int*)((char*)(t1016) + 4)) {
                return il2c_R((t1016), (t1017), ((int)0));
            }
            t1016 = (int)(*(int*)((char*)(t1016) + 12));
        } while (t1016 != (int)0);
    }
    t1021 = (int)((int)1);
    t1022 = (int)((int)&v_l8);
    t1023 = (int)(t1008 + (int)16);
    ((C_00921440*)(t1023))->FUN_00921440((unsigned int)(t1022), (unsigned int)(((int)(*(int*)((char*)(t1008) + 8)))), (unsigned int)(((int)(*(int*)((char*)(t1008) + 12)))), (unsigned int)(t1021));
    t1027 = (int)(t1008);
    t1028 = (int)((C_00b576d0*)(t1027))->FUN_00b576d0((unsigned int)(t1004));
    t1031 = (int)(t1028);
    if ((unsigned char)((*(int*)&v_l8[0])) != (unsigned char)0) {
        t1032 = (int)((*(int*)&v_l8[1]));
        t1033 = (int)((int)(x8));
        t1036 = (unsigned int)((unsigned int)(t1033) % (unsigned int)(t1032));
        t1037 = (int)(t1008);
        t1015 = (int)((int)(t1036));
        ((C_00b4fbd0*)(t1037))->FUN_00b4fbd0((unsigned int)(t1032));
    }
    t16 = (int)(t1015 << (int)2);
    t1042 = (int)(t16);
    t1043 = (int)(*(int*)((char*)(t1042) + ((int)(*(int*)((char*)(t1008) + 4)))));
    *(int*)((char*)(t1031) + 12) = (int)(t1043);
    *(int*)((char*)(t1042) + ((int)(*(int*)((char*)(t1008) + 4)))) = (int)(t1031);
    *(int*)((char*)(t1008) + 12) += t1021;
    t1046 = (int)(*(int*)((char*)(t1008) + 4));
    t1049 = (int)(t1046 + t1042);
    return il2c_R((t1031), (t1049), ((unsigned char)(t1021)));
}
