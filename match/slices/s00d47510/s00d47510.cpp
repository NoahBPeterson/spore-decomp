// 0x00d47510: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d463a0/s00d463a0.cpp, src/game/SPGonzago/SPCreatureModeStrategy.cpp.
struct il2c_fr0 {
    int v_l784;
    char pad0[8];
    int v_l772;
    int v_l768[6];
    int v_l744[88];
    int v_l392;
    int v_l388[2];
    int v_l380[95];
};
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

struct C_00d3b320 { void FUN_00d3b320(unsigned int, unsigned int); };
struct C_00d46b70 { void FUN_00d46b70(unsigned int, unsigned int); };
struct C_00d47380 { int FUN_00d47380(unsigned int, unsigned int); };
struct C_00d47430 { void FUN_00d47430(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" int __fastcall FUN_00d47510(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1005;
    int t1009;
    int t1010;
    int t1011;
    int t1013;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1023;
    int t1024;
    int t1025;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1037;
    int t1041;
    int t1047;
    int t1048;
    int t1049;
    int t1053;
    int t1057;
    int t1064;
    il2c_fr0 fr0;
    t1003 = (int)((int)&fr0.v_l784);
    t1005 = (int)((int)(self));
    ((C_00d46b70*)((int)(self)))->FUN_00d46b70((unsigned int)(t1003), (unsigned int)((int)(a4)));
    t1009 = (int)(*(int*)((char*)(t1005) + 8));
    t1010 = (int)(*(int*)((char*)(t1005) + 4));
    t1011 = (int)(fr0.v_l784);
    if (t1011 != (int)*(int*)((char*)(t1010) + (t1009)*4)) {
        t1013 = (int)(t1011 + (int)4);
        return (int)(t1013);
    }
    t1015 = (int)((int)&fr0.v_l744);
    t1016 = (int)(t1015);
    (*(int*)&fr0.v_l768[0]) = (int)(t1015);
    t1017 = (int)((int)&fr0.v_l772);
    (*(int*)&fr0.v_l768[1]) = (int)(t1016);
    t1018 = (int)((int)&fr0.v_l392);
    t1019 = (int)((int)&fr0.v_l388);
    fr0.v_l772 = (int)((int)0);
    (*(int*)&fr0.v_l768[5]) = (int)((int)0);
    (*(int*)&fr0.v_l768[2]) = (int)(t1018);
    t1020 = (int)((C_00d47380*)(t1019))->FUN_00d47380((unsigned int)((int)(a4)), (unsigned int)(t1017));
    *(unsigned char*)&(fr0.v_l784) = (unsigned char)((int)0);
    t1023 = (int)(fr0.v_l784);
    t1024 = (int)((int)&fr0.v_l784);
    t1025 = (int)(t1005);
    ((C_00d47430*)(t1025))->FUN_00d47430((unsigned int)(t1024), (unsigned int)(t1020), (unsigned int)(t1023));
    t1029 = (int)((*(int*)&fr0.v_l380[1]));
    t1030 = (int)((*(int*)&fr0.v_l380[0]));
    t1031 = (int)(fr0.v_l784);
    t1032 = (int)((int)&fr0.v_l380);
    t1033 = (int)(t1031 + (int)4);
    ((C_00d3b320*)(t1032))->FUN_00d3b320((unsigned int)(t1030), (unsigned int)(t1029));
    t1037 = (int)((*(int*)&fr0.v_l380[0]));
    if (t1037 != (int)0) {
        if ((int)*(int*)((char*)(t1037) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1037));
        }
    }
    t1041 = (int)((*(int*)&fr0.v_l388[1]));
    if (t1041 != (int)0) {
        ((il2c_vc0*)(t1041))->s1();
    }
    t1047 = (int)((*(int*)&fr0.v_l768[1]));
    t1048 = (int)((*(int*)&fr0.v_l768[0]));
    t1049 = (int)((int)&fr0.v_l768);
    ((C_00d3b320*)(t1049))->FUN_00d3b320((unsigned int)(t1048), (unsigned int)(t1047));
    t1053 = (int)((*(int*)&fr0.v_l768[0]));
    if (t1053 != (int)0) {
        if ((int)*(int*)((char*)(t1053) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1053));
        }
    }
    t1057 = (int)(fr0.v_l772);
    if (t1057 != (int)0) {
        ((il2c_vc1*)(t1057))->s1();
    }
    t1064 = (int)(t1033);
    return (int)(t1064);
}

