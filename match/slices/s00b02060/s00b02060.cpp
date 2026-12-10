// 0x00b02060: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b01690/s00b01690.cpp, src/game/SPGonzago/SPPlanet.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};

struct C_00b20c60 { int FUN_00b20c60(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);

extern "C" int __fastcall FUN_00b02060(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1010;
    int t1013;
    int t1017;
    int t1018;
    int t1029;
    int t1032;
    int t1035;
    int t1041;
    int t1046;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 1806712));
    t1005 = (int)(t1004 - (int)*(int*)((char*)(t1003) + 1806708));
    t1006 = (int)((int)0);
    t1007 = (int)(t1005 >> (int)2);
    do {
        if ((unsigned int)(t1007) > (unsigned int)0) {
            t1010 = (int)(*(int*)((char*)(((int)(*(volatile int*)((char*)(t1003) + 1806712)))) - 4));
            if (t1010 != (int)0) {
                t1013 = (int)(t1010);
                ((il2c_vc0*)(t1013))->s0();
                t1006 = (int)(t1010);
            }
            *(int*)((char*)(t1003) + 1806712) += (int)(-4);
            t1017 = (int)(*(volatile int*)((char*)(t1003) + 1806712));
            t1018 = (int)(*(int*)((char*)(t1017)));
            if (t1018 != (int)0) {
                ((il2c_vc1*)(t1018))->s1();
            }
        } else {
            t1029 = (int)((C_00b20c60*)((int)FUN_00b3d300()))->FUN_00b20c60((unsigned int)((int)48851090));
            t1032 = (int)(t1029);
            if (t1032 == (int)0) {
                break;
            }
            t1035 = (int)(t1032);
            ((il2c_vc2*)(t1035))->s0();
            t1006 = (int)(t1032);
        }
        if (t1006 != (int)0) {
            t1041 = (int)(t1006);
            ((il2c_vc3*)(t1041))->s1();
        }
    } while (0);
    t1046 = (int)(t1006);
    return (int)(t1046);
}
