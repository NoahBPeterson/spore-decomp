// 0x0061c760: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0061c350/s0061c350.cpp, src/game/SPEditors/SPPollinatorTransactions.cpp.
struct C_00547840 { void FUN_00547840(); };
struct C_0060e910 { void FUN_0060e910(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0060ee50(...);
extern "C" void __cdecl FUN_00619610(...);
struct C_0061c220 { int FUN_0061c220(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_0061c760(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1018;
    int t1013;
    int t1019;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int t1033;
    int t1034;
    int t1035;
    int t1039;
    int t1043;
    int t1044;
    int t1045;
    int t1050;
    int t1051;
    int t1059;
    int t1060;
    int t1061;
    int t1064;
    int t1065;
    int t1066;
    int t1074;
    int t1075;
    int t1076;
    int t1080;
    int t1081;
    int t1082;
    int t1083;
    int t1087;
    t1005 = (int)((int)(self));
    t1006 = (int)((int)(a8));
    t1007 = (int)(*(int*)((char*)(t1005)));
    t1008 = (int)(t1006 - (int)(a4));
    t1018 = (int)(t1008 / (int)112);
    t1013 = (int)(*(int*)((char*)(t1005) + 8));
    t1019 = (int)(t1013 - t1007);
    t1027 = (int)(t1019 / (int)112);
    if ((unsigned int)(t1018) > (unsigned int)(t1027)) {
        t1028 = (int)((int)(a8));
        t1029 = (int)(t1005);
        t1030 = (int)((C_0061c220*)(t1029))->FUN_0061c220((unsigned int)(t1018), (unsigned int)((int)(a4)), (unsigned int)(t1028));
        t1033 = (int)(*(int*)((char*)(t1005) + 4));
        t1034 = (int)(*(int*)((char*)(t1005)));
        *(int*)&(a8) = (int)(t1030);
        if ((unsigned int)(t1034) < (unsigned int)(t1033)) {
            do {
                t1035 = (int)(t1034);
                ((C_00547840*)(t1035))->FUN_00547840();
                t1034 = (int)(t1034 + (int)112);
            } while ((unsigned int)(t1034) < (unsigned int)(t1033));
        }
        t1039 = (int)(*(int*)((char*)(t1005)));
        if (t1039 != (int)0) {
            if ((int)*(int*)((char*)(t1039) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1039));
            }
        }
        t1043 = (int)((int)(a8));
        t1044 = (int)(t1018 * (int)112);
        t1045 = (int)(t1044 + t1043);
        *(int*)((char*)(t1005) + 4) = (int)(t1045);
        *(int*)((char*)(t1005) + 8) = (int)(t1045);
        *(int*)((char*)(t1005)) = (int)(t1043);
        return;
    }
    t1050 = (int)(*(int*)((char*)(t1005) + 4));
    t1051 = (int)(t1050 - t1007);
    t1059 = (int)(t1051 / (int)112);
    if ((unsigned int)(t1018) <= (unsigned int)(t1059)) {
        t1060 = (int)((int)(a8));
        t1061 = (int)FUN_0060ee50((unsigned int)((int)(a4)), (unsigned int)(t1060), (unsigned int)(t1007));
        t1064 = (int)(t1061);
        t1065 = (int)(*(int*)((char*)(t1005) + 4));
        t1066 = (int)(t1005);
        ((C_0060e910*)(t1066))->FUN_0060e910((unsigned int)(t1064), (unsigned int)(t1065));
        *(int*)((char*)(t1005) + 4) = (int)(t1064);
        return;
    }
    t1074 = (int)(t1059 * (int)112);
    t1075 = (int)(t1074 + (int)(a4));
    t1076 = (int)(t1075);
    FUN_0060ee50((unsigned int)((int)(a4)), (unsigned int)(t1076), (unsigned int)(t1007));
    t1080 = (int)((int)(a8));
    t1081 = (int)(*(int*)((char*)(t1005) + 4));
    t1083 = (int)((int)&a8);
    FUN_00619610((unsigned int)(t1083), (unsigned int)(t1076), (unsigned int)(((int)((int)*(volatile int*)&(a8)))), (unsigned int)(t1081), (unsigned int)(t1080));
    t1087 = (int)((int)(a8));
    *(int*)((char*)(t1005) + 4) = (int)(t1087);
    return;
}
