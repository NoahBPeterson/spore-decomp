// 0x00addfa0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00addb50/s00addb50.cpp.
struct il2c_fr0 {
    int v_l120;
    char pad0[8];
    int v_l108[13];
    int v_l56;
    int v_l52[13];
};
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_0145b2ec[];
extern "C" unsigned char g_0145b2f8[];
struct C_00ad7ca0 { void FUN_00ad7ca0(unsigned int); };
struct C_00ad91a0 { void FUN_00ad91a0(unsigned int, unsigned int); };
struct C_00adb4a0 { void FUN_00adb4a0(unsigned int, unsigned int, unsigned int); };

extern "C" int __fastcall FUN_00addfa0(char* self, int edx_unused, int a4)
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
    int t1036;
    int t1043;
    il2c_fr0 fr0;
    t1003 = (int)((int)&fr0.v_l120);
    t1005 = (int)((int)(self));
    ((C_00ad91a0*)((int)(self)))->FUN_00ad91a0((unsigned int)(t1003), (unsigned int)((int)(a4)));
    t1009 = (int)(*(int*)((char*)(t1005) + 8));
    t1010 = (int)(*(int*)((char*)(t1005) + 4));
    t1011 = (int)(fr0.v_l120);
    if (t1011 != (int)*(int*)((char*)(t1010) + (t1009)*4)) {
        t1013 = (int)(t1011 + (int)4);
        return (int)(t1013);
    }
    t1015 = (int)(*(int*)((char*)((int)(a4))));
    t1016 = (int)((int)&fr0.v_l108);
    t1017 = (int)((int)&fr0.v_l52);
    (*(int*)&fr0.v_l108[1]) = (int)((int)0);
    (*(int*)&fr0.v_l108[0]) = (int)((int)g_0145b2f8);
    (*(int*)&fr0.v_l108[2]) = (int)((int)g_0145b2ec);
    (*(int*)&fr0.v_l108[3]) = (int)((int)0);
    fr0.v_l56 = (int)(t1015);
    ((C_00ad7ca0*)(t1017))->FUN_00ad7ca0((unsigned int)(t1016));
    *(unsigned char*)&(fr0.v_l120) = (unsigned char)((int)0);
    t1021 = (int)(fr0.v_l120);
    t1022 = (int)((int)&fr0.v_l56);
    t1023 = (int)((int)&fr0.v_l120);
    t1024 = (int)(t1005);
    ((C_00adb4a0*)(t1024))->FUN_00adb4a0((unsigned int)(t1023), (unsigned int)(t1022), (unsigned int)(t1021));
    t1028 = (int)(fr0.v_l120);
    t1029 = (int)((*(int*)&fr0.v_l52[3]));
    t1030 = (int)(t1028 + (int)4);
    if (t1029 != (int)0) {
        ((il2c_vc0*)(t1029))->s1();
    }
    t1036 = (int)((*(int*)&fr0.v_l108[3]));
    if (t1036 != (int)0) {
        ((il2c_vc1*)(t1036))->s1();
    }
    t1043 = (int)(t1030);
    return (int)(t1043);
}
