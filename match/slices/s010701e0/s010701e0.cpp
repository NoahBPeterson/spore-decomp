// 0x010701e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0106f5b0/s0106f5b0.cpp, src/game/SPGonzago/SPUISpace.cpp.
extern "C" int __cdecl FUN_006a12a0(...);
struct C_00a1ad60 { int FUN_00a1ad60(); };
struct C_00ff3d40 { int FUN_00ff3d40(unsigned int); };
extern "C" int __cdecl FUN_01002bd0(...);
struct C_0106e680 { void FUN_0106e680(unsigned int); };
struct C_0106edc0 { int FUN_0106edc0(unsigned int); };

extern "C" int __cdecl FUN_010701e0(int a4)
{
    int t1002;
    int v_l16;
    int t1003;
    int t1004;
    int t1009;
    int t1012;
    int t1013;
    int t1016;
    int t1017;
    int t1018;
    int t1021;
    int t1022;
    int t1025;
    int t1029;
    int t1032;
    int t1033;
    int t1034;
    int t1039;
    int t1040;
    int t1041;
    int t1047;
    int t1049;
    t1002 = (int)((int)&v_l16);
    t1003 = (int)((int)0);
    v_l16 = (int)(t1003);
    t1004 = (int)FUN_006a12a0((unsigned int)((int)(a4)), (unsigned int)((int)108574106), (unsigned int)(t1002));
    if ((unsigned char)(t1004) != (unsigned char)0) {
        int v_l12[3];
        (*(int*)&v_l12[0]) = (int)(((int)(v_l16)));
        (*(int*)&v_l12[1]) = (int)(t1003);
        (*(int*)&v_l12[2]) = (int)(t1003);
        t1009 = (int)FUN_01002bd0();
        t1012 = (int)(t1009);
        t1013 = (int)((C_00a1ad60*)(t1012))->FUN_00a1ad60();
        t1016 = (int)((int)&v_l12);
        t1017 = (int)(t1013);
        t1018 = (int)((C_00ff3d40*)(t1017))->FUN_00ff3d40((unsigned int)(t1016));
        t1021 = (int)(t1018);
        if (t1021 != t1003) {
            t1022 = (int)FUN_01002bd0();
            if (t1022 != t1003) {
                t1025 = (int)(*(int*)((char*)(t1022) + 20));
            } else {
                t1025 = (int)((int)0);
            }
            ((C_0106e680*)(t1025))->FUN_0106e680((unsigned int)(t1021));
            t1029 = (int)FUN_01002bd0();
            if (t1029 != t1003) {
                t1032 = (int)(*(int*)((char*)(t1029) + 20));
            } else {
                t1032 = (int)((int)0);
            }
            t1033 = (int)(t1032);
            t1034 = (int)((C_0106edc0*)(t1033))->FUN_0106edc0((unsigned int)(t1021));
            t1003 = (int)(t1034);
        }
    }
    return t1003;
}
