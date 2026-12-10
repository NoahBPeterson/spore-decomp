// 0x00a0e0b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a0d2d0/s00a0d2d0.cpp, src/game/SPCreatureAnim/SPCreatureAnimManager.cpp.
struct C_00a09810 { int FUN_00a09810(unsigned int, unsigned int); };
struct C_00a0bc90 { void FUN_00a0bc90(unsigned int, unsigned int); };
struct C_00a0da40 { void FUN_00a0da40(unsigned int, unsigned int, unsigned int); };
struct C_00a0dee0 { int FUN_00a0dee0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00a0e0b0(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1017;
    float t1018;
    int t1019;
    int t1020;
    int v_l24[6];
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1034;
    int t1035;
    int t1036;
    int t1040;
    int t1041;
    int t1042;
    int t15;
    int t1053;
    int t16;
    int t1054;
    int t1055;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 4));
    t1006 = (int)(*(int*)((char*)(t1004)));
    t1007 = (int)(t1005);
    t1008 = (int)(t1007 - t1006);
    t1017 = (int)(t1008 / (int)24);
    if ((unsigned int)((int)(a4)) > (unsigned int)(t1017)) {
        t1018 = (float)((float)(1.0f));
        t1019 = (int)((int)0);
        t1020 = (int)((int)&v_l24);
        (*(int*)&v_l24[0]) = (int)(t1019);
        (*(int*)&v_l24[1]) = (int)(t1019);
        (*(int*)&v_l24[2]) = (int)(t1019);
        (*(float*)&v_l24[5]) = (float)(t1018);
        ((C_00a0bc90*)(t1020))->FUN_00a0bc90((unsigned int)(t1019), (unsigned int)(t1019));
        t1024 = (int)(*(int*)((char*)(t1004) + 4));
        t1025 = (int)((int)&v_l24);
        t1026 = (int)(t1024);
        t1027 = (int)(t1026 - (int)*(int*)((char*)(t1004)));
        t1034 = (int)(t1027 / (int)24);
        t1035 = (int)((int)(a4) - t1034);
        t1036 = (int)(t1004);
        ((C_00a0da40*)(t1036))->FUN_00a0da40((unsigned int)(t1024), (unsigned int)(t1035), (unsigned int)(t1025));
        t1040 = (int)((*(int*)&v_l24[1]));
        t1041 = (int)((*(int*)&v_l24[0]));
        t1042 = (int)((int)&v_l24);
        ((C_00a09810*)(t1042))->FUN_00a09810((unsigned int)(t1041), (unsigned int)(t1040));
        if (t1041 == t1019) {
            return;
        }
        if ((int)*(int*)((char*)(t1041) - 4) == t1019) {
            return;
        }
        FUN_00f47380((unsigned int)(t1041));
        return;
    }
    t15 = (int)((int)(a4) * (int)2);
    t1053 = (int)((int)(a4) + t15);
    t16 = (int)(t1053 * (int)8);
    t1054 = (int)(t1006 + t16);
    t1055 = (int)(t1004);
    ((C_00a0dee0*)(t1055))->FUN_00a0dee0((unsigned int)(t1054), (unsigned int)(t1005));
    return;
}

