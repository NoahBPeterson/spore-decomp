// 0x00953430: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00953430/s00953430.cpp, src/game/UTFSpore_Win32/Draw2D.cpp.
#include <string.h>
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
extern "C" unsigned char g_016c8b44[];
struct C_009222a0 { void FUN_009222a0(unsigned int, unsigned int); };
struct C_009289f0 { int FUN_009289f0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_009529d0 { void FUN_009529d0(unsigned int); };
struct C_00a80dd0 { void FUN_00a80dd0(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" int __fastcall FUN_00953430(char* self, int edx_unused)
{
    int t1005;
    int t1006;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1016;
    int t1017;
    int t1021;
    int t1022;
    int v_l4;
    int t1023;
    int t1024;
    int t1025;
    int t1029;
    int t1030;
    int t1033;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1040;
    int t1041;
    int t1042;
    int t1043;
    int t1047;
    int t1051;
    int t1052;
    int t1053;
    int t40;
    int t1054;
    int t1055;
    int t1056;
    int t1057;
    int t1058;
    int t1059;
    int t1060;
    int t1064;
    t1005 = (int)((int)0);
    t1006 = (int)((int)(self));
    ((C_009222a0*)((int)(self)))->FUN_009222a0((unsigned int)(t1005), (unsigned int)((int)1));
    t1010 = (int)(t1006 + (int)64);
    *(int*)((char*)(t1010)) = (int)(t1005);
    *(int*)((char*)(t1010) + 4) = (int)(t1005);
    *(int*)((char*)(t1010) + 8) = (int)(t1005);
    t1011 = (int)(t1006 + (int)84);
    *(int*)((char*)(t1011)) = (int)(t1005);
    *(int*)((char*)(t1011) + 4) = (int)(t1005);
    *(int*)((char*)(t1011) + 8) = (int)(t1005);
    t1012 = (int)((int)(*(int*)g_016c8b44));
    t1013 = (int)((C_009289f0*)(t1012))->FUN_009289f0((unsigned int)((int)65536), (unsigned int)(t1005), (unsigned int)(t1005), (unsigned int)(t1005), (unsigned int)(t1005), (unsigned int)(t1005));
    *(int*)((char*)(t1006) + 48) = (int)(t1013);
    t1016 = (int)(t1013 + (int)65536);
    t1017 = (int)(t1010);
    *(int*)((char*)(t1006) + 52) = (int)(t1016);
    ((C_009529d0*)(t1017))->FUN_009529d0((unsigned int)((int)512));
    t1021 = (int)(*(int*)((char*)(t1006) + 48));
    if (t1021 != (int)*(int*)((char*)(t1006) + 52)) {
        do {
            t1022 = (int)(*(int*)((char*)(t1010) + 4));
            v_l4 = (int)(t1021);
            if ((unsigned int)(t1022) < (unsigned int)*(int*)((char*)(t1010) + 8)) {
                t1023 = (int)(t1022 + (int)4);
                *(int*)((char*)(t1010) + 4) = (int)(t1023);
                if (t1022 != (int)0) {
                    *(int*)((char*)(t1022)) = (int)(t1021);
                }
            } else {
                t1024 = (int)((int)&v_l4);
                t1025 = (int)(t1010);
                ((C_00a80dd0*)(t1025))->FUN_00a80dd0((unsigned int)(t1022), (unsigned int)(t1024));
            }
            t1021 = (int)(t1021 - (int)(-128));
        } while (t1021 != (int)*(int*)((char*)(t1006) + 52));
    }
    t1029 = (int)((int)(*(int*)g_016c8b44));
    t1030 = (int)((C_009289f0*)(t1029))->FUN_009289f0((unsigned int)((int)524288), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    *(int*)((char*)(t1006) + 56) = (int)(t1030);
    t1033 = (int)(t1030 + (int)524288);
    *(int*)((char*)(t1006) + 60) = (int)(t1033);
    t1034 = (int)(*(int*)((char*)(t1011) + 8));
    t1035 = (int)(t1034 - (int)*(int*)((char*)(t1011)));
    t1036 = (int)(t1035 >> (int)2);
    if ((unsigned int)(t1036) < (unsigned int)256) {
        t1037 = (int)FUN_00f473a0((unsigned int)((int)1024), (unsigned int)((int)g_013f2150), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1040 = (int)(*(int*)((char*)(t1011) + 4));
        t1041 = (int)(t1037);
        t1042 = (int)(*(int*)((char*)(t1011)));
        t1043 = (int)(t1040 - t1042);
        memcpy((void*)((unsigned int)(t1041)), (const void*)((unsigned int)(t1042)), (unsigned int)((unsigned int)(t1043)));
        t1047 = (int)(*(int*)((char*)(t1011)));
        if (t1047 != (int)0) {
            if ((int)*(int*)((char*)(t1047) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1047));
            }
        }
        t1051 = (int)(*(int*)((char*)(t1011) + 4));
        t1052 = (int)(t1051 - (int)*(int*)((char*)(t1011)));
        *(int*)((char*)(t1011)) = (int)(t1041);
        t1053 = (int)(t1052 >> (int)2);
        t40 = (int)(t1053 * (int)4);
        t1054 = (int)(t1041 + t40);
        t1055 = (int)(t1041 + (int)1024);
        *(int*)((char*)(t1011) + 4) = (int)(t1054);
        *(int*)((char*)(t1011) + 8) = (int)(t1055);
    }
    t1056 = (int)(*(int*)((char*)(t1006) + 56));
    if (t1056 != (int)*(int*)((char*)(t1006) + 60)) {
        do {
            t1057 = (int)(*(int*)((char*)(t1011) + 4));
            v_l4 = (int)(t1056);
            if ((unsigned int)(t1057) < (unsigned int)*(int*)((char*)(t1011) + 8)) {
                t1058 = (int)(t1057 + (int)4);
                *(int*)((char*)(t1011) + 4) = (int)(t1058);
                if (t1057 != (int)0) {
                    *(int*)((char*)(t1057)) = (int)(t1056);
                }
            } else {
                t1059 = (int)((int)&v_l4);
                t1060 = (int)(t1011);
                ((C_00a80dd0*)(t1060))->FUN_00a80dd0((unsigned int)(t1057), (unsigned int)(t1059));
            }
            t1056 = (int)(t1056 + (int)2048);
        } while (t1056 != (int)*(int*)((char*)(t1006) + 60));
    }
    t1064 = (int)(t1006);
    return (int)(t1064);
}
