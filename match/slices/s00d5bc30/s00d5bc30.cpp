// 0x00d5bc30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d5b0c0/s00d5b0c0.cpp, src/game/SPGonzago/SPCityVisualizer.cpp.
extern "C" void __cdecl FUN_006a4100(...);
struct C_009e0480 { void FUN_009e0480(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00a177f0(...);
extern "C" void __cdecl FUN_00cca0e0(...);
struct C_00d596a0 { void FUN_00d596a0(unsigned int, unsigned int, unsigned int); };
struct C_00d5acc0 { void FUN_00d5acc0(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00d5bc30(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1014;
    int t1016;
    int t1017;
    int v_l24[6];
    int t1021;
    int t1022;
    int t1026;
    int t1033;
    int t1034;
    int t1035;
    int t1042;
    int t1048;
    int t1049;
    int t1050;
    int t1057;
    int t1058;
    int t1059;
    int t1063;
    int t1064;
    int t1065;
    int t1072;
    int t1073;
    int t18;
    int t1074;
    int t19;
    int t1076;
    int t1084;
    int t1085;
    int t23;
    int t1086;
    int t24;
    int t1087;
    int t1088;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002)));
    t1004 = (int)(*(int*)((char*)(t1002) + 8));
    t1005 = (int)(t1004 - t1003);
    t1014 = (int)(t1005 / (int)12);
    if ((unsigned int)((int)(a4)) > (unsigned int)(t1014)) {
        t1016 = (int)(t1002 + (int)12);
        t1017 = (int)((int)&v_l24);
        ((C_00d596a0*)(t1017))->FUN_00d596a0((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)(t1016));
        t1021 = (int)((int)&v_l24);
        t1022 = (int)(t1002);
        ((C_00d5acc0*)(t1022))->FUN_00d5acc0((unsigned int)(t1021));
        t1026 = (int)((*(int*)&v_l24[0]));
        if (t1026 == (int)0) {
            return;
        }
        if (t1026 == (*(int*)&v_l24[4])) {
            return;
        }
        FUN_00f47380((unsigned int)(t1026));
        return;
    }
    t1033 = (int)(*(int*)((char*)(t1002) + 4));
    t1034 = (int)(t1033);
    t1035 = (int)(t1034 - t1003);
    t1042 = (int)(t1035 / (int)12);
    if ((unsigned int)((int)(a4)) > (unsigned int)(t1042)) {
        FUN_00a177f0((unsigned int)(t1003), (unsigned int)(t1033), (unsigned int)((int)(a8)));
        t1048 = (int)(*(int*)((char*)(t1002) + 4));
        t1049 = (int)(t1048);
        t1050 = (int)(t1049 - (int)*(int*)((char*)(t1002)));
        t1057 = (int)(t1050 / (int)12);
        t1058 = (int)((int)(a4));
        t1059 = (int)(t1058 - t1057);
        FUN_006a4100((unsigned int)(t1048), (unsigned int)(t1059), (unsigned int)((int)(a8)));
        t1063 = (int)(*(int*)((char*)(t1002) + 4));
        t1064 = (int)(t1063);
        t1065 = (int)(t1064 - (int)*(int*)((char*)(t1002)));
        t1072 = (int)(t1065 / (int)12);
        t1073 = (int)((int)(a4) - t1072);
        t18 = (int)(t1073 * (int)2);
        t1074 = (int)(t1073 + t18);
        t19 = (int)(t1074 * (int)4);
        t1076 = (int)(t1063 + t19);
        *(int*)((char*)(t1002) + 4) = (int)(t1076);
        return;
    }
    FUN_00cca0e0((unsigned int)(t1003), (unsigned int)((int)(a4)), (unsigned int)((int)(a8)));
    t1084 = (int)(*(int*)((char*)(t1002) + 4));
    t1085 = (int)(*(int*)((char*)(t1002)));
    t23 = (int)((int)(a4) * (int)2);
    t1086 = (int)((int)(a4) + t23);
    t24 = (int)(t1086 * (int)4);
    t1087 = (int)(t1085 + t24);
    t1088 = (int)(t1002);
    ((C_009e0480*)(t1088))->FUN_009e0480((unsigned int)(t1087), (unsigned int)(t1084));
    return;
}
