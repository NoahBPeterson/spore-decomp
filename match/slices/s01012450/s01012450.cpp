// 0x01012450: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01011530/s01011530.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1 {
    virtual void s0();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};

struct C_00b1fdb0 { int FUN_00b1fdb0(); };
extern "C" int __cdecl FUN_00b3d2a0(...);
struct C_00b8de30 { int FUN_00b8de30(); };
struct C_00ba9370 { int FUN_00ba9370(unsigned int); };
struct C_00c31a90 { int FUN_00c31a90(unsigned int); };
struct C_00c47180 { void FUN_00c47180(unsigned int); };
struct C_00c485b0 { void FUN_00c485b0(); };
struct C_00c5b370 { void FUN_00c5b370(unsigned int); };
struct C_00c5b390 { void FUN_00c5b390(unsigned int); };
struct C_00c5b530 { int FUN_00c5b530(); };
struct C_00e1c7f0 { void FUN_00e1c7f0(unsigned int); };
extern "C" int __cdecl FUN_00feb9f0(...);
struct C_00fec590 { int FUN_00fec590(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_01021300(...);

extern "C" int __stdcall FUN_01012450(int a4, int a8)
{
    int t1001;
    int t1004;
    int t1050;
    int t1012;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1021;
    int t1022;
    int t1029;
    int t1032;
    int t1033;
    int t1036;
    int t1039;
    int t1040;
    int t1043;
    int t1045;
    int t1046;
    int t1049;
    int t1051;
    int t1055;
    int t1059;
    int t1063;
    int t1069;
    int t1074;
    int t1078;
    int t1087;
    int t1092;
    t1001 = (int)FUN_01021300();
    t1004 = (int)(t1001);
    t1050 = (int)((C_00c31a90*)(t1004))->FUN_00c31a90((unsigned int)((int)1));
    if (t1050 == (int)0) {
        return (int)(t1050);
    }
    t1012 = (int)FUN_00feb9f0();
    t1015 = (int)((int)(a4));
    t1016 = (int)(t1012);
    if (t1015 != (int)0) {
        t1017 = (int)(t1015);
        t1018 = (int)((C_00b8de30*)(t1017))->FUN_00b8de30();
        t1021 = (int)(t1018);
        t1022 = (int)((C_00b1fdb0*)(t1021))->FUN_00b1fdb0();
        t1029 = (int)((C_00ba9370*)((int)FUN_00b3d2a0()))->FUN_00ba9370((unsigned int)(t1022));
        t1032 = (int)(t1016);
        t1033 = (int)((C_00fec590*)(t1032))->FUN_00fec590((unsigned int)((int)1998080942), (unsigned int)(t1015), (unsigned int)(t1029), (unsigned int)((int)0));
        t1036 = (int)(t1033);
        if (t1036 != (int)0) {
            t1039 = (int)(t1036);
            t1040 = (int)((il2c_vc0*)(t1039))->s3((int)((int)60165130));
            t1043 = (int)(t1040);
            if (t1043 != (int)0) {
                int x4;
                t1045 = (int)(t1043);
                t1046 = (int)((C_00c5b530*)(t1045))->FUN_00c5b530();
                t1049 = (int)(t1046);
                t1051 = (int)(t1043);
                ((C_00c5b370*)(t1051))->FUN_00c5b370((unsigned int)(t1050));
                t1055 = (int)(t1043);
                ((C_00c47180*)(t1055))->FUN_00c47180((unsigned int)(t1015));
                t1059 = (int)(t1043);
                ((C_00c5b390*)(t1059))->FUN_00c5b390((unsigned int)(t1049));
                t1063 = (int)(t1043);
                ((C_00c485b0*)(t1063))->FUN_00c485b0();
                t1069 = (int)(t1036);
                *(int*)&(x4) = (int)(t1036);
                ((il2c_vc1*)(t1069))->s0();
                t1074 = (int)((int)(a8));
                ((C_00e1c7f0*)(t1074))->FUN_00e1c7f0((unsigned int)(((int)((int)&x4))));
                if ((int)((int)(x4)) != (int)0) {
                    t1078 = (int)((int)(x4));
                    ((il2c_vc2*)(t1078))->s1();
                }
                t1087 = (int)((int)1);
                return (int)(t1087);
            }
        }
    }
    t1092 = (int)((int)0);
    return (int)(t1092);
}
