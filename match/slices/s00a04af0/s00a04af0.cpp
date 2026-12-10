// 0x00a04af0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a03da0/s00a03da0.cpp, src/game/SPCreatureAnim/SPCreatureAnimManager.cpp.
struct il2c_gm0 { void m(); };
typedef void (il2c_gm0::*il2c_gp0)();
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_gm2 { int m(); };
typedef int (il2c_gm2::*il2c_gp2)();
struct il2c_vc3 {
    virtual void s0();
    virtual int s1();
};


extern "C" void __fastcall FUN_00a04af0(char* self, int edx_unused, int a4)
{
    int t1032;
    int t1006;
    int t1008;
    int t1009;
    int t1011;
    int t1017;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t1031;
    int t16;
    int t1033;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1039;
    int t1044;
    t1032 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1032) + 384));
    if (t1006 != (int)0) {
        t1008 = (int)(*(int*)((char*)(t1006) + 100));
        if ((int)(a4) != t1008) {
            if ((int)(a4) != (int)0) {
                t1009 = (int)(*(int*)((char*)((int)(a4))));
                t1011 = (int)((int)(a4));
                (((il2c_gm0*)(t1011))->*(*(il2c_gp0*)&(*(int*)((char*)(t1009)))))();
            }
            *(int*)((char*)(t1006) + 100) = (int)((int)(a4));
            if (t1008 != (int)0) {
                t1017 = (int)(t1008);
                ((il2c_vc1*)(t1017))->s1();
            }
        }
    }
    t1021 = (int)(*(int*)((char*)(t1032) + 380));
    t1022 = (int)(*(int*)((char*)(t1021) + 704));
    if (t1022 != (int)0) {
        t1023 = (int)(*(int*)((char*)(t1022) + 44));
        t1024 = (int)(t1023 - (int)*(int*)((char*)(t1022) + 40));
        t1022 = (int)(t1024 / (int)20);
        if (t1022 != (int)0) {
            t1031 = (int)((int)0);
            t16 = (int)(t1022);
            do {
                t1033 = (int)(*(int*)((char*)(t1032) + 380));
                t1022 = (int)(*(int*)((char*)(t1033) + 704));
                t1034 = (int)(*(int*)((char*)(t1022) + 40));
                t1035 = (int)(*(int*)((char*)(t1034) + t1031 + 12));
                if (t1035 != (int)0) {
                    t1036 = (int)(*(int*)((char*)(t1035) + 100));
                    if ((int)(a4) != t1036) {
                        if ((int)(a4) != (int)0) {
                            t1037 = (int)(*(int*)((char*)((int)(a4))));
                            t1039 = (int)((int)(a4));
                            t1022 = (int)(((il2c_gm2*)(t1039))->*(*(il2c_gp2*)&(*(int*)((char*)(t1037)))))();
                        }
                        *(int*)((char*)(t1035) + 100) = (int)((int)(a4));
                        if (t1036 != (int)0) {
                            t1044 = (int)(t1036);
                            t1022 = (int)((il2c_vc3*)(t1044))->s1();
                        }
                    }
                }
                t1031 = (int)(t1031 + (int)20);
                t16 = (int)(t16 - (int)1);
            } while (t16 != (int)0);
        }
    }
    return;
}
