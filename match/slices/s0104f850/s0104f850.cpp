// 0x0104f850: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0104f2a0/s0104f2a0.cpp, src/game/SPGonzago/SPToolManager.cpp.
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

struct C_00645ed0 { void FUN_00645ed0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00920090(...);
struct C_00b6ff20 { int FUN_00b6ff20(unsigned int); };
struct C_0104c510 { void FUN_0104c510(unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" int __fastcall FUN_0104f850(char* self, int edx_unused, int a4)
{
    int x4;
    int t1001;
    int t1004;
    int v_l8[2];
    int t1007;
    int t1013;
    int t1014;
    int t1026;
    int t1028;
    int t1029;
    int t1032;
    int t1033;
    int t1036;
    int t1042;
    int t1048;
    int t1052;
    int t1058;
    t1001 = (int)((int)(a4));
    t1004 = (int)((int)(self) + (int)56);
    t1007 = (int)(t1004);
    *(int*)&(x4) = (int)(t1001);
    ((C_00645ed0*)(t1007))->FUN_00645ed0((unsigned int)(((int)((int)&v_l8))), (unsigned int)(((int)((int)&x4))));
    t1013 = (int)((*(int*)&v_l8[0]));
    if (t1013 != (int)*(int*)((char*)(((int)(*(int*)((char*)(t1004) + 4)))) + (((int)(*(int*)((char*)(t1004) + 8))))*4)) {
        t1014 = (int)(*(int*)((char*)(t1013) + 4));
        return (int)(t1014);
    }
    *(int*)&(x4) = (int)((int)0);
    ((C_0104c510*)((int)FUN_00920090()))->FUN_0104c510((unsigned int)(t1001), (unsigned int)(((int)((int)&x4))), (unsigned int)((int)0), (unsigned int)((int)0));
    t1026 = (int)((int)(x4));
    if (t1026 != (int)0) {
        t1028 = (int)(t1004);
        *(int*)&(x4) = (int)(t1001);
        t1029 = (int)((C_00b6ff20*)(t1028))->FUN_00b6ff20((unsigned int)(((int)((int)&x4))));
        t1032 = (int)(t1029);
        t1033 = (int)(*(int*)((char*)(t1032)));
        if (t1026 != t1033) {
            t1036 = (int)(t1026);
            ((il2c_vc0*)(t1036))->s0();
            *(int*)((char*)(t1032)) = (int)(t1026);
            if (t1033 != (int)0) {
                t1042 = (int)(t1033);
                ((il2c_vc1*)(t1042))->s1();
            }
        }
        t1048 = (int)(t1026);
        ((il2c_vc2*)(t1048))->s1();
        t1052 = (int)(t1026);
        return (int)(t1052);
    }
    t1058 = (int)((int)0);
    return (int)(t1058);
}
