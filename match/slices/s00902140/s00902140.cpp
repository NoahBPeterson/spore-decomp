// 0x00902140: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009013e0/s009013e0.cpp, src/game/UTFSpore_Win32/XmlTokenReader.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
struct C_00901ec0 { void FUN_00901ec0(unsigned int); };
struct C_00901f90 { int FUN_00901f90(unsigned int, unsigned int, unsigned int); };
struct C_00921440 { void FUN_00921440(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00932f30(...);
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_R { int m0; int m1; unsigned char m2; il2c_R(int a0, int a1, unsigned char a2) : m0(a0), m1(a1), m2(a2) {} };
struct D_00902140 { il2c_R FUN_00902140(int a8, int a12); };
il2c_R D_00902140::FUN_00902140(int a8, int a12)
{
    int v_l8[2];
    int t1001;
    int t1007;
    int t1008;
    int t1011;
    int t1012;
    int t1014;
    unsigned int t1016;
    int t1017;
    int t1018;
    int t5;
    int t1020;
    int t1022;
    int t1023;
    int t1028;
    int t1032;
    int t1035;
    int t1037;
    int t1038;
    int t1039;
    int t1041;
    unsigned int t1043;
    int t1044;
    int t1048;
    int t26;
    int t1049;
    int t1050;
    int t1051;
    int t1053;
    int t1056;
    int t1061;
    t1001 = (int)(*(int*)((char*)((int)(a8))));
    t1007 = (int)((int)(this));
    if (t1001 != (int)0) {
        t1008 = (int)FUN_00932f30((unsigned int)(t1001), (unsigned int)((int)(-2128831035)), (unsigned int)((int)0));
        t1011 = (int)(t1008);
    } else {
        t1011 = (int)((int)0);
    }
    t1012 = (int)(*(int*)((char*)(t1007) + 8));
    t1014 = (int)(t1011);
    t1016 = (unsigned int)((unsigned int)(t1014) % (unsigned int)(t1012));
    t1017 = (int)(*(int*)((char*)(t1007) + 4));
    t1018 = (int)((int)(t1016));
    t5 = (int)(t1018 * (int)4);
    t1020 = (int)(t1017 + t5);
    (*(int*)&v_l8[0]) = (int)(t1020);
    t1022 = (int)(t1007);
    t1023 = (int)((C_00901f90*)(t1022))->FUN_00901f90((unsigned int)((int)(*(int*)((char*)(t1020)))), (unsigned int)((int)(a8)), (unsigned int)(t1011));
    if (t1023 == (int)0) {
        t1028 = (int)(t1007 + (int)16);
        ((C_00921440*)(t1028))->FUN_00921440((unsigned int)((int)((int)&v_l8)), (unsigned int)(t1012), (unsigned int)((int)(*(int*)((char*)(t1007) + 12))), (unsigned int)((int)1));
        t1032 = (int)FUN_00f473a0((unsigned int)((int)12), (unsigned int)((int)g_013f2150), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1035 = (int)(t1032);
        if (t1035 != (int)0) {
            t1037 = (int)(*(int*)((char*)((int)(a8))));
            *(int*)((char*)(t1035)) = (int)(t1037);
            t1038 = (int)(*(int*)((char*)((int)(a8)) + 4));
            *(int*)((char*)(t1035) + 4) = (int)(t1038);
        }
        *(int*)((char*)(t1035) + 8) = (int)((int)0);
        if ((unsigned char)((*(int*)&v_l8[0])) != (unsigned char)0) {
            t1039 = (int)((*(int*)&v_l8[1]));
            t1041 = (int)(t1011);
            t1043 = (unsigned int)((unsigned int)(t1041) % (unsigned int)(t1039));
            t1044 = (int)(t1007);
            t1018 = (int)((int)(t1043));
            ((C_00901ec0*)(t1044))->FUN_00901ec0((unsigned int)(t1039));
        }
        t1048 = (int)(*(int*)((char*)(t1007) + 4));
        t26 = (int)(t1018 * (int)4);
        t1049 = (int)(t26);
        t1050 = (int)(*(int*)((char*)(t1049) + t1048));
        *(int*)((char*)(t1035) + 8) = (int)(t1050);
        t1051 = (int)(*(int*)((char*)(t1007) + 4));
        *(int*)((char*)(t1049) + t1051) = (int)(t1035);
        *(int*)((char*)(t1007) + 12) += (int)1;
        t1053 = (int)(*(int*)((char*)(t1007) + 4));
        t1056 = (int)(t1053 + t1049);
        return il2c_R((t1035), (t1056), ((int)1));
    }
    t1061 = (int)((*(int*)&v_l8[0]));
    return il2c_R((t1023), (t1061), ((int)0));
}

