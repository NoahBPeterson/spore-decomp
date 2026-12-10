// 0x00bc7440: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bc6360/s00bc6360.cpp, src/game/SPGonzago/_at_00bc0000.cpp.
struct il2c_fr0 {
    int v_l56;
    char pad0[8];
    int v_l44[5];
    int v_l24;
    int v_l20[5];
};
struct C_00aea1b0 { void FUN_00aea1b0(unsigned int, unsigned int); };
struct C_00bc5210 { void FUN_00bc5210(); };
struct C_00bc5300 { void FUN_00bc5300(); };
struct C_00bc6e20 { void FUN_00bc6e20(unsigned int); };
struct C_00bc6f90 { void FUN_00bc6f90(unsigned int, unsigned int, unsigned int); };

extern "C" int __fastcall FUN_00bc7440(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1005;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1014;
    int t1015;
    int t1016;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1027;
    int t1031;
    int t1037;
    il2c_fr0 fr0;
    t1002 = (int)((int)(a4));
    t1003 = (int)((int)&fr0.v_l56);
    t1005 = (int)((int)(self));
    ((C_00aea1b0*)((int)(self)))->FUN_00aea1b0((unsigned int)(t1003), (unsigned int)(t1002));
    t1009 = (int)(*(int*)((char*)(t1005) + 8));
    t1010 = (int)(*(int*)((char*)(t1005) + 4));
    t1011 = (int)(fr0.v_l56);
    if (t1011 == (int)*(int*)((char*)(t1010) + (t1009)*4)) {
        t1012 = (int)(*(int*)((char*)(t1002)));
        t1014 = (int)((int)&fr0.v_l44);
        t1015 = (int)((int)0);
        t1016 = (int)((int)&fr0.v_l20);
        (*(int*)&fr0.v_l44[0]) = (int)(t1015);
        (*(int*)&fr0.v_l44[1]) = (int)(t1015);
        (*(int*)&fr0.v_l44[2]) = (int)(t1015);
        fr0.v_l24 = (int)(t1012);
        ((C_00bc6e20*)(t1016))->FUN_00bc6e20((unsigned int)(t1014));
        *(unsigned char*)&(a4) = (unsigned char)((unsigned char)(t1015));
        t1020 = (int)((int)(a4));
        t1021 = (int)((int)&fr0.v_l24);
        t1022 = (int)((int)&fr0.v_l56);
        t1023 = (int)(t1005);
        ((C_00bc6f90*)(t1023))->FUN_00bc6f90((unsigned int)(t1022), (unsigned int)(t1021), (unsigned int)(t1020));
        t1027 = (int)((int)&fr0.v_l24);
        ((C_00bc5300*)(t1027))->FUN_00bc5300();
        t1031 = (int)((int)&fr0.v_l44);
        ((C_00bc5210*)(t1031))->FUN_00bc5210();
        t1011 = (int)(fr0.v_l56);
    }
    t1037 = (int)(t1011 + (int)4);
    return (int)(t1037);
}
