// 0x00a6f930: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a6f110/s00a6f110_g7.cpp, src/game/Swarm/EffectsParser.cpp.
struct il2c_fr0 {
    int v_l32;
    char pad0[8];
    int v_l20[5];
};
struct C_006a3f40 { int FUN_006a3f40(unsigned int, unsigned int); };
struct C_007e2ea0 { void FUN_007e2ea0(unsigned int, unsigned int); };
struct C_00a6a810 { void FUN_00a6a810(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" int __fastcall FUN_00a6f930(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1005;
    int t1009;
    int t1010;
    int t1011;
    int t1013;
    int t1015;
    int t1016;
    int t1017;
    int t1020;
    int t1021;
    int t1022;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int t1035;
    il2c_fr0 fr0;
    t1002 = (int)((int)(a4));
    t1003 = (int)((int)&fr0.v_l32);
    t1005 = (int)((int)(self));
    ((C_007e2ea0*)((int)(self)))->FUN_007e2ea0((unsigned int)(t1003), (unsigned int)(t1002));
    t1009 = (int)(*(int*)((char*)(t1005) + 8));
    t1010 = (int)(*(int*)((char*)(t1005) + 4));
    t1011 = (int)(fr0.v_l32);
    if (t1011 != (int)*(int*)((char*)(t1010) + (t1009)*4)) {
        t1013 = (int)(t1011 + (int)16);
        return (int)(t1013);
    }
    t1015 = (int)((int)&a4);
    t1016 = (int)((int)&fr0.v_l20);
    *(int*)&(a4) = (int)((int)0);
    t1017 = (int)((C_006a3f40*)(t1016))->FUN_006a3f40((unsigned int)(t1002), (unsigned int)(t1015));
    *(unsigned char*)&(a4) = (unsigned char)((int)0);
    t1020 = (int)((int)(a4));
    t1021 = (int)((int)&fr0.v_l32);
    t1022 = (int)(t1005);
    ((C_00a6a810*)(t1022))->FUN_00a6a810((unsigned int)(t1021), (unsigned int)(t1017), (unsigned int)(t1020));
    t1026 = (int)((*(int*)&fr0.v_l20[2]));
    t1027 = (int)((*(int*)&fr0.v_l20[0]));
    t1028 = (int)(fr0.v_l32);
    t1029 = (int)(t1026 - t1027);
    t1030 = (int)(t1028 + (int)16);
    if (t1029 > (int)1) {
        if (t1027 != (int)0) {
            FUN_00f47380((unsigned int)(t1027));
        }
    }
    t1035 = (int)(t1030);
    return (int)(t1035);
}

