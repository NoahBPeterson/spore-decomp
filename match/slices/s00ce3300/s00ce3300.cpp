// 0x00ce3300: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ce2330/s00ce2330.cpp, src/game/SPGonzago/SPTribePlanner.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};

struct C_00c8e850 { int FUN_00c8e850(); };
struct C_00c8e870 { int FUN_00c8e870(); };
extern "C" int __cdecl FUN_00ce2f00(...);
struct C_00cee380 { double FUN_00cee380(); };
struct C_00d997e0 { void FUN_00d997e0(); };

extern "C" float __cdecl FUN_00ce3300(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1004;
    int t1005;
    int t1008;
    int t1011;
    int t1012;
    double t6;
    int t1016;
    int t1017;
    int t1020;
    int t1021;
    int t1024;
    int t1025;
    int t1028;
    int t1029;
    int t1032;
    int t1035;
    int t1037;
    t1004 = (int)(*(int*)((char*)((int)(a4)) + 32));
    t1005 = (int)(*(int*)((char*)((int)(a4))));
    if (t1004 != (int)0) {
        t1008 = (int)((il2c_vc0*)(t1004))->s3((int)((int)1329162854));
        t1011 = (int)(t1008);
        if (t1011 != (int)0) {
            t1012 = (int)(t1011 + (int)524);
            t6 = (double)((C_00cee380*)(t1012))->FUN_00cee380();
            if (t6 > (double)0) {
                t1016 = (int)(t1011);
                t1017 = (int)((C_00c8e850*)(t1016))->FUN_00c8e850();
                if ((unsigned char)(t1017) == (unsigned char)0 || (t1020 = (int)(t1005), t1021 = (int)((C_00c8e850*)(t1020))->FUN_00c8e850(), (unsigned char)(t1021) == (unsigned char)0)) {
                    t1024 = (int)(t1011);
                    t1025 = (int)((C_00c8e870*)(t1024))->FUN_00c8e870();
                    if ((unsigned char)(t1025) == (unsigned char)0) {
                        return (float)((float)0);
                    }
                    t1028 = (int)(t1005);
                    t1029 = (int)((C_00c8e870*)(t1028))->FUN_00c8e870();
                    if ((unsigned char)(t1029) == (unsigned char)0) {
                        return (float)((float)0);
                    }
                }
                t1032 = (int)FUN_00ce2f00((unsigned int)((int)(a4)), (unsigned int)((int)10), (unsigned int)((int)0));
                t1035 = (int)(t1032);
                if (t1035 != (int)(-1)) {
                    if ((int)(a20) != (int)0) {
                        t1037 = (int)((int)(a20));
                        ((C_00d997e0*)(t1037))->FUN_00d997e0();
                    }
                    *(int*)((char*)((int)(a20)) + 28) = (int)(t1035);
                    *(int*)((char*)((int)(a20)) + 24) = (int)((int)10);
                    *(unsigned char*)((char*)((int)(a24))) = (unsigned char)((int)1);
                    return (float)((float)1);
                }
            }
        }
    }
    return (float)((float)0);
}

