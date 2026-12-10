// 0x00c55b80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c54f90/s00c54f90.cpp, src/game/SPGonzago/SPMissionFlight101.cpp.
struct il2c_s12 { int d[3]; };
extern "C" unsigned char g_01690de4[];
extern "C" unsigned char g_01690de8[];
extern "C" unsigned char g_01690dec[];
extern "C" int __cdecl FUN_00401090(...);
struct C_004df550 { int FUN_004df550(unsigned int); };
struct C_00970b30 { int FUN_00970b30(); };
struct C_00c46790 { int FUN_00c46790(); };
struct C_00c73ea0 { int FUN_00c73ea0(unsigned int); };
struct C_00c74690 { void FUN_00c74690(unsigned int, unsigned int, unsigned int); };

extern "C" bool __fastcall FUN_00c55b80(char* self, int edx_unused)
{
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1014;
    int t1017;
    int t1015;
    int t1016;
    int t1025;
    int t1036;
    int t20;
    int t1026;
    int t1038;
    int t1028;
    int t1033;
    int t1043;
    int t1046;
    int t1047;
    int t1048;
    int t1049;
    bool t1053;
    int t1055;
    int t1056;
    int t1059;
    bool t1070;
    bool t1075;
    t1005 = (int)((int)(self));
    *(int*)((char*)(t1005) + 364) = (int)((int)0);
    t1006 = (int)((int)(*(int*)g_01690de4));
    t1007 = (int)(t1005 + (int)368);
    *(int*)((char*)(t1007)) = (int)(t1006);
    t1008 = (int)((int)(*(int*)g_01690de8));
    *(int*)((char*)(t1007) + 4) = (int)(t1008);
    t1009 = (int)((int)(*(int*)g_01690dec));
    t1010 = (int)(t1005);
    *(int*)((char*)(t1007) + 8) = (int)(t1009);
    t1011 = (int)((C_00970b30*)(t1010))->FUN_00970b30();
    t1014 = (int)(*(int*)((char*)(t1011) + 316));
    t1017 = (int)(t1014 + (int)208);
    t1015 = (int)(*(int*)((char*)(t1017) + 4));
    t1016 = (int)(t1015 - (int)*(int*)((char*)(t1017)));
    t1025 = (int)(t1016 / (int)12);
    t1036 = (int)((int)0);
    if (t1025 > t1036) {
        t20 = (int)(t1036);
        for (;;) {
            t1026 = (int)(*(int*)((char*)(t1017)));
            t1038 = (int)(t1026 + t20);
            t1028 = (int)(t1005);
            t1033 = (int)((C_00c73ea0*)((int)((C_00970b30*)(t1028))->FUN_00970b30()))->FUN_00c73ea0((unsigned int)(t1038));
            if ((unsigned char)(t1033) != (unsigned char)0) {
                t20 = (int)(t20 + (int)12);
                t1036 = (int)(t1036 + (int)1);
                if (t1036 < t1025) {
                    continue;
                }
            } else {
                t1043 = (int)((C_004df550*)((int)FUN_00401090()))->FUN_004df550((unsigned int)(t1038));
                *(int*)((char*)(t1005) + 364) = (int)(t1043);
            }
            break;
        }
    }
    t1046 = (int)(*(int*)((char*)(t1005) + 364));
    if (t1046 != (int)0) {
        *(il2c_s12*)((char*)(t1007)) = *(il2c_s12*)((char*)(t1046) + 1284);
        t1053 = true;
        return (bool)(t1053);
    }
    t1055 = (int)(t1005);
    t1056 = (int)((C_00c46790*)(t1055))->FUN_00c46790();
    if ((unsigned char)(t1056) != (unsigned char)0) {
        t1059 = (int)(t1005);
        ((C_00c74690*)((int)((C_00970b30*)(t1059))->FUN_00970b30()))->FUN_00c74690((unsigned int)(t1007), (unsigned int)((int)0), (unsigned int)((int)0));
        t1070 = true;
        return (bool)(t1070);
    }
    t1075 = false;
    return (bool)(t1075);
}
