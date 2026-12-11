// 0x00fdc240: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fdbd60/s00fdbd60.cpp, src/game/SPGonzago/SPAppModeSpace.cpp.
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
    virtual int s11(int, int, int);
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
    virtual int s9(int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual int s1();
};

struct C_0041ea00 { int FUN_0041ea00(); };
extern "C" int __cdecl FUN_0067de30(...);
extern "C" int __cdecl FUN_00b3d2a0(...);
extern "C" int __cdecl FUN_00b3d310(...);
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b515e0 { int FUN_00b515e0(); };
struct C_00b8d8a0 { void FUN_00b8d8a0(unsigned int, unsigned int, unsigned int); };
struct C_00bb5990 { void FUN_00bb5990(unsigned int, unsigned int); };
struct C_00c713e0 { int FUN_00c713e0(); };
struct C_00c71560 { void FUN_00c71560(unsigned int); };
struct C_00c73310 { void FUN_00c73310(); };
struct C_00c73330 { void FUN_00c73330(); };
struct C_00c8b370 { int FUN_00c8b370(); };
extern "C" void __cdecl FUN_00d1c610(...);
extern "C" int __cdecl FUN_01021230(...);
extern "C" int __cdecl FUN_01021260(...);

extern "C" void __cdecl FUN_00fdc240(void)
{
    int t1005;
    int t1009;
    int t1016;
    int v_l8[2];
    int t1017;
    int t1020;
    int t1030;
    int t1035;
    int t1039;
    int t1068;
    int t1071;
    int t1072;
    int t1075;
    int t1076;
    int t1079;
    int t1083;
    int t1090;
    t1005 = (int)FUN_01021230();
    t1009 = (int)FUN_01021260();
    FUN_00b3d350();
    t1016 = 0;
    *(int*)&v_l8 = t1016;
    t1017 = (int)FUN_0067de30();
    t1020 = *(volatile int*)&v_l8;
    if (t1020 != t1016) {
        *(int*)&v_l8 = t1016;
        ((il2c_vc0*)t1020)->s1();
    }
    if ((unsigned char)(int)((il2c_vc1*)t1017)->s11((int)((C_00c8b370*)t1005)->FUN_00c8b370(), -477858343, (int)&v_l8) != (unsigned char)0) {
        ((C_00b8d8a0*)(int)FUN_00b3d350())->FUN_00b8d8a0((unsigned int)((C_00c713e0*)t1009)->FUN_00c713e0(), (unsigned int)1, (unsigned int)1);
        ((C_00c71560*)t1009)->FUN_00c71560((unsigned int)-9);
        ((C_00c73310*)t1009)->FUN_00c73310();
        ((C_00c73330*)t1009)->FUN_00c73330();
        ((C_00bb5990*)(int)FUN_00b3d2a0())->FUN_00bb5990((unsigned int)t1009, (unsigned int)0);
        t1068 = *(int*)&v_l8;
        if (t1068 != 0) {
            if ((unsigned char)(int)((il2c_vc2*)t1068)->s9(-1569401205, (int)((char*)&v_l8 + 4)) != (unsigned char)0) {
                t1075 = *(int*)((char*)&v_l8 + 4);
                if ((unsigned short)*(unsigned short*)((char*)t1075 + 18) == (unsigned short)10) {
                    t1076 = (int)((C_0041ea00*)t1075)->FUN_0041ea00();
                    t1079 = *(int*)(char*)t1076;
                    if (t1079 != 0) {
                        FUN_00d1c610((unsigned int)t1079, (unsigned int)1);
                    }
                }
            }
        }
    }
    ((C_00b515e0*)(int)FUN_00b3d310())->FUN_00b515e0();
    t1090 = *(int*)&v_l8;
    if (t1090 != 0) {
        ((il2c_vc3*)t1090)->s1();
    }
    return;
}
