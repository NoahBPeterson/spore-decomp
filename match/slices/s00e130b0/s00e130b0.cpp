// 0x00e130b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e12f80/s00e12f80.cpp, src/game/SPGonzago/SPUIMissions.cpp.
struct il2c_gm0 { void m(); };
typedef void (il2c_gm0::*il2c_gp0)();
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
};

extern "C" int __cdecl FUN_00b3d3f0(...);
struct C_00e18dd0 { void FUN_00e18dd0(unsigned int, unsigned int); };

extern "C" bool __fastcall FUN_00e130b0(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1005;
    int t1010;
    bool t1012;
    int t1016;
    bool t1021;
    int t1026;
    bool t1031;
    t1004 = (int)((int)(self));
    if ((int)*(int*)((char*)((int)(a8)) + 8) == (int)12) {
        t1005 = (int)(*(int*)((char*)(t1004)));
        (((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(t1005) + 36))))();
    }
    t1010 = (int)(*(int*)((char*)((int)(a8)) + 12));
    if (t1010 != (int)86200632) {
        if (t1010 != (int)86203048) {
            t1012 = false;
            return (bool)(t1012);
        }
        if ((int)*(int*)((char*)((int)(a8)) + 8) == (int)678582774) {
            t1016 = (int)(t1004);
            ((il2c_vc1*)(t1016))->s8();
            t1021 = true;
            return (bool)(t1021);
        }
    } else if ((int)*(int*)((char*)((int)(a8)) + 8) == (int)678582774) {
        ((C_00e18dd0*)(((int)FUN_00b3d3f0())))->FUN_00e18dd0((unsigned int)((int)(-12)), (unsigned int)(t1004));
    }
    t1031 = true;
    return (bool)(t1031);
}

