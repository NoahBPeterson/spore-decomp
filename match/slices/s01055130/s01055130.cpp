// 0x01055130: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01054110/s01054110.cpp, src/game/SPGonzago/SPToolStrategies.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

extern "C" int __cdecl FUN_00b3d3c0(...);
struct C_00b78860 { void FUN_00b78860(); };
struct C_00cb3c70 { void FUN_00cb3c70(); };
struct C_01030dd0 { void FUN_01030dd0(unsigned int); };
struct C_0104cd50 { int FUN_0104cd50(); };

extern "C" bool __stdcall FUN_01055130(int a4)
{
    int t1002;
    int t1005;
    int t1008;
    int t1012;
    int t1016;
    int t1022;
    int t1023;
    int t1027;
    int t1030;
    bool t1034;
    if ((int)*(int*)((char*)((int)(a4)) + 296) != (int)0) {
        t1002 = (int)(*(volatile int*)((char*)((int)(a4)) + 296));
        if (t1002 != (int)0) {
            t1005 = (int)((il2c_vc0*)(t1002))->s3((int)((int)289555174));
            if (t1005 != (int)0) {
                t1008 = (int)(t1005);
                ((C_01030dd0*)(t1008))->FUN_01030dd0((unsigned int)((int)2));
            }
        }
    }
    t1012 = (int)(*(int*)((char*)((int)(a4)) + 292));
    if (t1012 != (int)0) {
        ((C_00cb3c70*)(t1012))->FUN_00cb3c70();
        t1016 = (int)(*(int*)((char*)((int)(a4)) + 292));
        if (t1016 != (int)0) {
            *(int*)((char*)((int)(a4)) + 292) = (int)((int)0);
            ((il2c_vc1*)(t1016))->s1();
        }
    }
    t1022 = (int)((int)(a4));
    t1023 = (int)((C_0104cd50*)(t1022))->FUN_0104cd50();
    if ((unsigned char)(t1023) != (unsigned char)0) {
        t1027 = (int)FUN_00b3d3c0();
        t1030 = (int)(t1027);
        ((C_00b78860*)(t1030))->FUN_00b78860();
    }
    t1034 = true;
    return (bool)(t1034);
}
