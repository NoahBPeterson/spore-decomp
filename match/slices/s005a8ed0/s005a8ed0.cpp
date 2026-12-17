// 0x005a8ed0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s005a8d20/s005a8d20.cpp, src/game/SPBake/SPEditorLauncher.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int, int, int, int, int, int);
};
struct il2c_gm2 { int m(unsigned int, unsigned int, unsigned int); };
typedef int (il2c_gm2::*il2c_gp2)(unsigned int, unsigned int, unsigned int);
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_01510f44[];
extern "C" int __cdecl FUN_00432f10(...);
extern "C" int __cdecl FUN_0067dcd0(...);
extern "C" int __cdecl FUN_0067de30(...);

extern "C" bool __cdecl FUN_005a8ed0(int a4, int a8, int a12, int a16)
{
    int v_l4;
    int t1002;
    int t1005;
    int t1006;
    int t1016;
    int t1017;
    int t1020;
    int t1022;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    int t1035;
    int t1036;
    int t1040;
    bool t1046;
    int t1049;
    bool t1055;
    v_l4 = (int)((int)0);
    t1002 = (int)FUN_0067dcd0();
    t1006 = (int)(t1002);
    if ((int)(v_l4) != (int)0) {
        t1005 = (int)(v_l4);
        v_l4 = (int)((int)0);
        ((il2c_vc0*)(t1005))->s1();
    }
    t1016 = (int)(t1006);
    t1017 = (int)((il2c_vc1*)(t1016))->s3((int)(((int)((int)&a4))), (int)(((int)((int)&v_l4))), (int)((int)0), (int)((int)0), (int)((int)0), (int)((int)0));
    if ((unsigned char)(t1017) != (unsigned char)0) {
        t1020 = (int)(v_l4);
        if (t1020 != (int)0) {
            t1022 = (int)FUN_0067de30();
            t1027 = (int)(t1022);
            t1028 = (int)(*(int*)((char*)(t1020) + 24));
            t1029 = (int)(*(int*)((char*)(t1027)));
            t1030 = (int)(t1029 + (int)44);
            t1035 = (int)(t1027);
            t1036 = (int)(((il2c_gm2*)(t1035))->*(*(il2c_gp2*)&(*(int*)((char*)(t1030)))))((unsigned int)(((int)FUN_00432f10((unsigned int)(t1028)))), (unsigned int)(((int)((int)(*(int*)g_01510f44)))), (unsigned int)(((int)((int)(a16)))));
            if ((unsigned char)(t1036) != (unsigned char)0) {
                if ((int)(v_l4) != (int)0) {
                    t1040 = (int)(v_l4);
                    ((il2c_vc3*)(t1040))->s1();
                }
                t1046 = true;
                return (bool)(t1046);
            }
        } else {
            t1055 = false;
            return (bool)(t1055);
        }
    }
    if ((int)(v_l4) != (int)0) {
        t1049 = (int)(v_l4);
        ((il2c_vc4*)(t1049))->s1();
    }
    t1055 = false;
    return (bool)(t1055);
}
