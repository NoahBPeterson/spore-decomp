// 0x00cd5f70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00cd5550/s00cd5550.cpp, src/game/SPGonzago/SPTribeModeStrategy.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual signed char s9(int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual int s1();
};

extern "C" int __cdecl FUN_00401090(...);
struct C_0041ea00 { int FUN_0041ea00(); };
struct C_004df420 { void FUN_004df420(); };
extern "C" int __cdecl FUN_0067de30(...);
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b8d8a0 { void FUN_00b8d8a0(unsigned int, unsigned int, unsigned int); };
struct C_00c713e0 { int FUN_00c713e0(); };
struct C_00c8b370 { int FUN_00c8b370(); };
extern "C" int __cdecl FUN_00d1c610(...);
extern "C" int __cdecl FUN_01021230(...);
extern "C" int __cdecl FUN_01021260(...);

extern "C" void __cdecl FUN_00cd5f70(void)
{
    int t1012;
    int t1016;
    int v_l8;
    int t1021;
    int t1024;
    int t1043;
    int t1053;
    int t1054;
    int v_l4;
    signed char t1058;
    int t1061;
    int t1062;
    int t1068;
    ((C_004df420*)(((int)FUN_00401090())))->FUN_004df420();
    t1012 = (int)FUN_01021260();
    t1016 = (int)FUN_01021230();
    v_l8 = (int)((int)0);
    t1021 = (int)(((int)FUN_0067de30()));
    t1024 = (int)(v_l8);
    if (t1024 != (int)0) {
        int r1024 = (int)(v_l8);
        v_l8 = (int)((int)0);
        if (r1024 != 0) {
            ((il2c_vc0*)(r1024))->s1();
        }
    }
    ((il2c_vc1*)(t1021))->s11((int)((int)((C_00c8b370*)(t1016))->FUN_00c8b370()), (int)((int)(-477858343)), (int)(((int)((int)&v_l8))));
    ((C_00b8d8a0*)((int)FUN_00b3d350()))->FUN_00b8d8a0((unsigned int)(((C_00c713e0*)(t1012))->FUN_00c713e0()), (unsigned int)((int)1), (unsigned int)((int)1));
    t1053 = (int)(v_l8);
    t1054 = (int)((int)0);
    if (t1053 != (int)0) {
        t1058 = (signed char)((il2c_vc2*)(t1053))->s9((int)((int)(-1765855879)), (int)(((int)((int)&v_l4))));
        if ((unsigned char)(t1058) != (unsigned char)0) {
            t1061 = (int)(v_l4);
            if ((unsigned short)*(unsigned short*)((char*)(t1061) + 18) == (unsigned short)10) {
                t1062 = (int)((C_0041ea00*)(t1061))->FUN_0041ea00();
                t1054 = (int)(*(int*)((char*)(t1062)));
            }
        }
    }
    FUN_00d1c610((unsigned int)(t1054), (unsigned int)((int)0));
    t1068 = (int)(v_l8);
    if (t1068 != (int)0) {
        ((il2c_vc3*)(t1068))->s1();
    }
    return;
}
