// 0x006f4ff0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006f43e0/s006f43e0.cpp, src/game/SPEngine/_at_006f0000.cpp.
extern "C" unsigned char g_013eb8a4[];
extern "C" unsigned char g_013ebb38[];
struct C_006f4330 { void FUN_006f4330(unsigned int); };
struct C_00921440 { void FUN_00921440(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_R { int m0; int m1; unsigned char m2; il2c_R(int a0, int a1, unsigned char a2) : m0(a0), m1(a1), m2(a2) {} };
struct D_006f4ff0 { il2c_R FUN_006f4ff0(int a8, int a12); };
il2c_R D_006f4ff0::FUN_006f4ff0(int a8, int a12)
{
    int v_l8[2];
    int t1005;
    int t1007;
    int t1008;
    int t1009;
    int v_l12;
    unsigned int t1012;
    int t1013;
    int t1014;
    int t1;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1023;
    int t1026;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    unsigned int t1034;
    int t1035;
    int t1039;
    int t20;
    int t1040;
    int t1041;
    int t1042;
    int t1044;
    int t1047;
    int il2c_f1;
    t1005 = (int)(*(unsigned short*)((char*)((int)(a8))));
    t1007 = (int)((int)(this));
    t1008 = (int)(*(int*)((char*)(t1007) + 8));
    t1009 = (int)((unsigned short)(t1005));
    v_l12 = (int)(t1009);
    t1012 = (unsigned int)((unsigned int)(t1009) % (unsigned int)(t1008));
    t1013 = (int)(*(int*)((char*)(t1007) + 4));
    t1014 = (int)((int)(t1012));
    t1 = (int)(t1014 * (int)4);
    t1015 = (int)(t1013 + t1);
    t1016 = (int)(*(int*)((char*)(t1015)));
    il2c_f1 = 0;
    if (t1016 != (int)0) {
        do {
            if ((unsigned short)(t1005) == (unsigned short)*(unsigned short*)((char*)(t1016))) {
                il2c_f1 = 1;
                break;
            }
            t1016 = (int)(*(int*)((char*)(t1016) + 8));
        } while (t1016 != (int)0);
    }
    if (il2c_f1 == 0) {
        t1017 = (int)(*(int*)((char*)(t1007) + 12));
        t1018 = (int)((int)&v_l8);
        t1019 = (int)(t1007 + (int)16);
        ((C_00921440*)(t1019))->FUN_00921440((unsigned int)(t1018), (unsigned int)(t1008), (unsigned int)(t1017), (unsigned int)((int)1));
        t1023 = (int)FUN_00f473a0((unsigned int)((int)12), (unsigned int)((int)g_013eb8a4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1026 = (int)(t1023);
        if (t1026 != (int)0) {
            t1028 = (int)(*(int*)((char*)((int)(a8))));
            *(int*)((char*)(t1026)) = (int)(t1028);
            t1029 = (int)(*(int*)((char*)((int)(a8)) + 4));
            *(int*)((char*)(t1026) + 4) = (int)(t1029);
        }
        *(int*)((char*)(t1026) + 8) = (int)((int)0);
        if ((unsigned char)((*(int*)&v_l8[0])) != (unsigned char)0) {
            t1030 = (int)((*(int*)&v_l8[1]));
            t1031 = (int)(v_l12);
            t1034 = (unsigned int)((unsigned int)(t1031) % (unsigned int)(t1030));
            t1035 = (int)(t1007);
            t1014 = (int)((int)(t1034));
            ((C_006f4330*)(t1035))->FUN_006f4330((unsigned int)(t1030));
        }
        t1039 = (int)(*(int*)((char*)(t1007) + 4));
        t20 = (int)(t1014 * (int)4);
        t1040 = (int)(t20);
        t1041 = (int)(*(int*)((char*)(t1040) + t1039));
        *(int*)((char*)(t1026) + 8) = (int)(t1041);
        t1042 = (int)(*(int*)((char*)(t1007) + 4));
        *(int*)((char*)(t1040) + t1042) = (int)(t1026);
        *(int*)((char*)(t1007) + 12) += (int)1;
        t1044 = (int)(*(int*)((char*)(t1007) + 4));
        t1047 = (int)(t1044 + t1040);
        return il2c_R((t1026), (t1047), ((int)1));
    }
    return il2c_R((t1016), (t1015), ((int)0));
}
