// 0x00ff88c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ff8460/s00ff8460.cpp, src/game/SPGonzago/SPSimulatorPlanet.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_gm1 { void m(); };
typedef void (il2c_gm1::*il2c_gp1)();
struct il2c_vc2 {
    virtual void s0();
    virtual int s1();
};

struct C_00ff8100 { int FUN_00ff8100(unsigned int); };
struct C_00ff8210 { void FUN_00ff8210(); };

extern "C" void __fastcall FUN_00ff88c0(char* self, int edx_unused, int a4, int a8)
{
    int t1001;
    int t1003;
    int t1004;
    int t1006;
    int t1007;
    int t1008;
    int t1014;
    int v_l16[4];
    int t1019;
    int t1021;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    int t1034;
    int t1035;
    int t1036;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 52));
    t1003 = (int)((int)(self) + (int)52);
    t1004 = (int)((int)0);
    if (t1001 != t1003) {
        do {
            t1001 = (int)(*(int*)((char*)(t1001)));
            t1004 = (int)(t1004 + (int)1);
        } while (t1001 != t1003);
        if ((unsigned int)(t1004) >= (unsigned int)10) {
            t1006 = (int)(*(int*)((char*)(t1003)));
            t1007 = (int)(t1006 + (int)8);
            if (t1007 != (int)0) {
                t1008 = (int)(*(int*)((char*)(t1007)));
                if (t1008 != (int)0) {
                    ((il2c_vc0*)(t1008))->s3((int)((int)0));
                }
            }
            t1014 = (int)(t1003);
            ((C_00ff8210*)(t1014))->FUN_00ff8210();
        }
    }
    (*(int*)&v_l16[0]) = (int)((int)0);
    if ((int)(a8) != (int)0) {
        t1019 = (int)(*(int*)((char*)((int)(a8))));
        t1021 = (int)((int)(a8));
        (((il2c_gm1*)(t1021))->*(*(il2c_gp1*)&(*(int*)((char*)(t1019)))))();
        (*(int*)&v_l16[0]) = (int)((int)(a8));
    }
    t1026 = (int)(*(int*)((char*)((int)(a4))));
    t1027 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1028 = (int)(*(int*)((char*)((int)(a4)) + 8));
    (*(int*)&v_l16[1]) = (int)(t1026);
    t1029 = (int)((int)&v_l16);
    t1030 = (int)(t1003);
    (*(int*)&v_l16[2]) = (int)(t1027);
    (*(int*)&v_l16[3]) = (int)(t1028);
    t1031 = (int)((C_00ff8100*)(t1030))->FUN_00ff8100((unsigned int)(t1029));
    *(int*)((char*)(t1031)) = (int)(t1003);
    t1034 = (int)(*(int*)((char*)(t1003) + 4));
    *(int*)((char*)(t1031) + 4) = (int)(t1034);
    t1035 = (int)(*(int*)((char*)(t1003) + 4));
    *(int*)((char*)(t1035)) = (int)(t1031);
    t1036 = (int)((*(int*)&v_l16[0]));
    *(int*)((char*)(t1003) + 4) = (int)(t1031);
    if (t1036 != (int)0) {
        t1031 = (int)((il2c_vc2*)(t1036))->s1();
    }
    return;
}

