// 0x01012730: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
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
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};

struct C_00aea5d0 { void FUN_00aea5d0(unsigned int, unsigned int); };
struct C_00b1fdb0 { int FUN_00b1fdb0(); };
extern "C" int __cdecl FUN_00b3d2a0(...);
struct C_00b8de30 { int FUN_00b8de30(); };
struct C_00ba9370 { int FUN_00ba9370(unsigned int); };
struct C_00c47180 { void FUN_00c47180(unsigned int); };
struct C_00c485b0 { void FUN_00c485b0(); };
struct C_00c5b370 { void FUN_00c5b370(unsigned int); };
struct C_00c5b390 { void FUN_00c5b390(unsigned int); };
struct C_00c5b530 { int FUN_00c5b530(); };
extern "C" int __cdecl FUN_00feb9f0(...);
struct C_00fec590 { int FUN_00fec590(unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" int __stdcall FUN_01012730(int a4, int a8)
{
    int t1003;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    int t1020;
    int t1023;
    int t1024;
    int t1027;
    int t1032;
    int t1033;
    int t1036;
    int t1037;
    int t1038;
    int t1041;
    int t1042;
    int t1046;
    int t1050;
    int t1054;
    int t1060;
    int t1064;
    int t1065;
    int t1071;
    int t1081;
    int t1086;
    int t1089;
    t1003 = (int)FUN_00feb9f0();
    t1006 = (int)((int)(a4));
    t1007 = (int)(t1003);
    if (t1006 != (int)0) {
        t1008 = (int)(t1006);
        t1009 = (int)((C_00b8de30*)(t1008))->FUN_00b8de30();
        t1012 = (int)(t1009);
        t1013 = (int)((C_00b1fdb0*)(t1012))->FUN_00b1fdb0();
        t1020 = (int)((C_00ba9370*)((int)FUN_00b3d2a0()))->FUN_00ba9370((unsigned int)(t1013));
        t1023 = (int)(t1007);
        t1024 = (int)((C_00fec590*)(t1023))->FUN_00fec590((unsigned int)((int)(-1531927841)), (unsigned int)(t1006), (unsigned int)(t1020), (unsigned int)((int)0));
        t1027 = (int)(t1024);
        if (t1027 != (int)0) {
            int x4;
            t1032 = (int)(t1027);
            t1033 = (int)((il2c_vc0*)(t1032))->s3((int)((int)60165130));
            t1036 = (int)(t1033);
            t1037 = (int)(t1036);
            t1038 = (int)((C_00c5b530*)(t1037))->FUN_00c5b530();
            t1041 = (int)(t1036);
            t1042 = (int)(t1038);
            ((C_00c5b370*)(t1041))->FUN_00c5b370((unsigned int)((int)0));
            t1046 = (int)(t1036);
            ((C_00c47180*)(t1046))->FUN_00c47180((unsigned int)(t1006));
            t1050 = (int)(t1036);
            ((C_00c5b390*)(t1050))->FUN_00c5b390((unsigned int)(t1042));
            t1054 = (int)(t1036);
            ((C_00c485b0*)(t1054))->FUN_00c485b0();
            t1060 = (int)(t1027);
            *(int*)&(x4) = (int)(t1027);
            ((il2c_vc1*)(t1060))->s0();
            t1064 = (int)((int)(a8));
            t1065 = (int)(*(int*)((char*)(t1064) + 4));
            if ((unsigned int)(t1065) < (unsigned int)*(int*)((char*)(t1064) + 8)) {
                *(int*)((char*)(t1064) + 4) = (int)(((int)(t1065 + (int)4)));
                if (t1065 != (int)0) {
                    *(int*)((char*)(t1065)) = (int)(t1027);
                    t1071 = (int)(t1027);
                    ((il2c_vc2*)(t1071))->s0();
                }
            } else {
                ((C_00aea5d0*)(t1064))->FUN_00aea5d0((unsigned int)(t1065), (unsigned int)(((int)((int)&x4))));
                t1027 = (int)((int)(x4));
            }
            if (t1027 != (int)0) {
                t1081 = (int)(t1027);
                ((il2c_vc3*)(t1081))->s1();
            }
            t1086 = (int)((int)1);
            return (int)(t1086);
        }
    }
    t1089 = (int)((int)0);
    return (int)(t1089);
}
