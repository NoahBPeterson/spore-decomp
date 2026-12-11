// 0x00ce0ed0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00cdfea0/s00cdfea0.cpp, src/game/SPGonzago/SPTribePlanner.cpp.
struct il2c_fr0 {
    int v_l152;
    char pad0[8];
    int v_l140;
    int v_l136[17];
    int v_l68[17];
};
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

struct C_00cdffc0 { void FUN_00cdffc0(unsigned int); };
struct C_00ce0bf0 { void FUN_00ce0bf0(unsigned int, unsigned int); };
struct C_00ce0c50 { void FUN_00ce0c50(unsigned int, unsigned int, unsigned int); };

extern "C" int __fastcall FUN_00ce0ed0(char* self, int edx_unused, int a4)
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
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1028;
    int t1029;
    int t1030;
    int t1037;
    il2c_fr0 fr0;
    t1003 = (int)((int)&fr0.v_l152);
    t1005 = (int)((int)(self));
    ((C_00ce0bf0*)((int)(self)))->FUN_00ce0bf0((unsigned int)(t1003), (unsigned int)((int)(a4)));
    t1009 = (int)(*(int*)((char*)(t1005) + 8));
    t1010 = (int)(*(int*)((char*)(t1005) + 4));
    t1011 = (int)(fr0.v_l152);
    if (t1011 != (int)*(int*)((char*)(t1010) + (t1009)*4)) {
        t1013 = (int)(t1011 + (int)4);
        return (int)(t1013);
    }
    t1015 = (int)(*(int*)((char*)((int)(a4))));
    t1016 = (int)((int)&fr0.v_l68);
    t1017 = (int)((int)&fr0.v_l136);
    (*(int*)&fr0.v_l68[16]) = (int)((int)0);
    fr0.v_l140 = (int)(t1015);
    ((C_00cdffc0*)(t1017))->FUN_00cdffc0((unsigned int)(t1016));
    *(unsigned char*)&(fr0.v_l152) = (unsigned char)((int)0);
    t1021 = (int)(fr0.v_l152);
    t1022 = (int)((int)&fr0.v_l140);
    t1023 = (int)((int)&fr0.v_l152);
    t1024 = (int)(t1005);
    ((C_00ce0c50*)(t1024))->FUN_00ce0c50((unsigned int)(t1023), (unsigned int)(t1022), (unsigned int)(t1021));
    t1028 = (int)(fr0.v_l152);
    t1029 = (int)((*(int*)&fr0.v_l136[16]));
    t1030 = (int)(t1028 + (int)4);
    if (t1029 != (int)0) {
        ((il2c_vc0*)(t1029))->s1();
    }
    t1037 = (int)(t1030);
    return (int)(t1037);
}
