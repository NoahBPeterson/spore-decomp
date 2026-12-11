// 0x00a290b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a290b0/s00a290b0.cpp, src/game/SPAudio/AudioSystem.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};

struct C_00645ed0 { void FUN_00645ed0(unsigned int, unsigned int); };
struct C_00a26ce0 { void FUN_00a26ce0(unsigned int, unsigned int, unsigned int); };

extern "C" bool __fastcall FUN_00a290b0(char* self, int edx_unused, int a4)
{
    int hs_a4;
    int t1001;
    int t1004;
    bool t1006;
    int t1010;
    int t1011;
    int t1014;
    int t1015;
    int v_l20[2];
    int t1016;
    int t1017;
    int t1021;
    int t1022;
    int t1023;
    int t1026;
    int t1027;
    int t1030;
    int t1031;
    int t1032;
    int v_l12[3];
    int t1033;
    bool t1038;
    t1001 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    if (t1001 == (int)0) {
        t1006 = false;
        return (bool)(t1006);
    }
    t1010 = (int)(t1001);
    t1011 = (int)((il2c_vc0*)(t1010))->s2();
    *(int*)&(hs_a4) = (int)(t1011);
    t1014 = (int)((int)&hs_a4);
    t1015 = (int)((int)&v_l20);
    t1016 = (int)(t1004 + (int)1028);
    t1017 = (int)(t1016);
    ((C_00645ed0*)(t1017))->FUN_00645ed0((unsigned int)(t1015), (unsigned int)(t1014));
    t1021 = (int)(*(int*)((char*)(t1016) + 8));
    t1022 = (int)(*(int*)((char*)(t1016) + 4));
    t1023 = (int)((*(int*)&v_l20[0]));
    if (t1023 != (int)*(int*)((char*)(t1022) + (t1021)*4)) {
        t1006 = false;
        return (bool)(t1006);
    }
    t1026 = (int)(t1001);
    t1027 = (int)((il2c_vc1*)(t1026))->s2();
    *(unsigned char*)&(hs_a4) = (unsigned char)((int)0);
    t1030 = (int)((int)(hs_a4));
    t1031 = (int)((int)&v_l20);
    (*(int*)&v_l20[0]) = (int)(t1027);
    t1032 = (int)((int)&v_l12);
    t1033 = (int)(t1016);
    (*(int*)&v_l20[1]) = (int)(t1001);
    ((C_00a26ce0*)(t1033))->FUN_00a26ce0((unsigned int)(t1032), (unsigned int)(t1031), (unsigned int)(t1030));
    t1038 = true;
    return (bool)(t1038);
}
