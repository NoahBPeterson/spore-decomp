// 0x00a6d3b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a6d020/s00a6d020.cpp, src/game/Swarm/EffectsManager.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};

struct C_00a69380 { void FUN_00a69380(unsigned int); };
struct C_00a719c0 { void FUN_00a719c0(unsigned int); };

extern "C" bool __fastcall FUN_00a6d3b0(char* self, int edx_unused, int a4)
{
    char* il2c_v0;
    int t1002;
    int t1003;
    int t1004;
    int t1006;
    int t1007;
    int t1009;
    bool t1013;
    int t1017;
    int t1021;
    int t1025;
    int t1026;
    int t7;
    int t1027;
    int t1034;
    int t1035;
    int t1038;
    bool t1052;
    t1002 = (int)((int)(self));
    il2c_v0 = (char*)(t1002) + 44;
    t1004 = (int)(*(int*)(il2c_v0 + 4) - *(int*)il2c_v0);
    t1006 = (int)(t1004 >> (int)2);
    t1007 = (int)((int)0);
    if (t1006 > (int)0) {
        t1009 = (int)(*(int*)((char*)(t1002) + 44));
        do {
            if ((int)*(int*)((char*)(t1009)) != (int)(a4)) {
                t1007 = (int)(t1007 + (int)1);
                t1009 = (int)(t1009 + (int)4);
            } else {
                t1017 = (int)((int)(a4));
                ((il2c_vc0*)(t1017))->s0();
                t1021 = (int)((int)(a4));
                ((C_00a69380*)(t1021))->FUN_00a69380((unsigned int)(t1002));
                t1025 = (int)(*(int*)((char*)(t1002) + 44));
                t7 = (int)(t1007 * (int)4);
                t1027 = (int)(t1025 + t7);
                if ((int)(*(int*)((char*)(t1027))) != (int)0) {
                    t1026 = (int)(*(int*)((char*)(t1027)));
                    *(int*)((char*)(t1027)) = (int)((int)0);
                    ((il2c_vc1*)(t1026))->s1();
                }
                t1034 = (int)(*(int*)((char*)(t1002) + 552));
                t1035 = (int)(*(int*)((char*)(t1034)));
                if (t1035 == (int)0) {
                    t1034 = (int)(t1034 + (int)4);
                    if ((int)*(int*)((char*)(t1034)) == t1035) {
                        do {
                            t1034 = (int)(t1034 + (int)4);
                        } while ((int)*(int*)((char*)(t1034)) == (int)0);
                    }
                    t1035 = (int)(*(volatile int*)((char*)(t1034)));
                }
                int* vq2156 = (int*)((char*)(t1002) + 552);
                t1038 = (int)(*(int*)((char*)(((int)(*vq2156))) + (((int)(*(int*)((char*)(t1002) + 556))))*4));
                if (t1035 != t1038) {
                    do {
                        ((C_00a719c0*)(((int)(*(int*)((char*)(t1035) + 4)))))->FUN_00a719c0((unsigned int)(t1007));
                        t1035 = (int)(*(int*)((char*)(t1035) + 8));
                        if (t1035 == (int)0) {
                            do {
                                t1035 = (int)(*(int*)((char*)(t1034) + 4));
                                t1034 = (int)(t1034 + (int)4);
                            } while (t1035 == (int)0);
                        }
                    } while (t1035 != t1038);
                }
                ((il2c_vc2*)((int)(a4)))->s1();
                t1052 = true;
                return (bool)(t1052);
            }
        } while (t1007 < t1006);
    }
    t1013 = false;
    return (bool)(t1013);
}
