// 0x00c9c1b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c9c1b0/s00c9c1b0.cpp, src/game/SPGonzago/SPTribeHut.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};

struct C_00ac0450 { void FUN_00ac0450(); };
struct C_00b225d0 { void FUN_00b225d0(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00bfc720 { void FUN_00bfc720(); };
struct C_00c3f2d0 { void FUN_00c3f2d0(unsigned int); };
struct C_00c8b2e0 { void FUN_00c8b2e0(); };

extern "C" void __fastcall FUN_00c9c1b0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1009;
    int t1013;
    int t1017;
    int t1021;
    int t1025;
    int t1031;
    int t1037;
    int t1041;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 560));
    if (t1003 != (int)0) {
        *(int*)((char*)(t1002) + 560) = (int)((int)0);
        ((il2c_vc0*)(t1003))->s1();
    }
    t1009 = (int)(t1002 + (int)288);
    ((C_00bfc720*)(t1009))->FUN_00bfc720();
    t1013 = (int)(*(int*)((char*)(t1002) + 564));
    if (t1013 != (int)0) {
        ((C_00c3f2d0*)(t1013))->FUN_00c3f2d0((unsigned int)((int)0));
        t1017 = (int)(*(int*)((char*)(t1002) + 564));
        ((C_00b225d0*)(((int)FUN_00b3d300())))->FUN_00b225d0((unsigned int)(t1017));
        t1025 = (int)(*(int*)((char*)(t1002) + 564));
        *(int*)((char*)(t1002) + 564) = (int)((int)0);
        if (t1025 != (int)0) {
            ((il2c_vc1*)(t1025))->s1();
        }
    }
    t1031 = (int)(*(int*)((char*)(t1002) + 44));
    if (t1031 != (int)0) {
        *(int*)((char*)(t1002) + 44) = (int)((int)0);
        ((il2c_vc2*)(t1031))->s1();
    }
    t1037 = (int)(t1002 + (int)264);
    ((C_00ac0450*)(t1037))->FUN_00ac0450();
    t1041 = (int)(t1002 + (int)52);
    ((C_00c8b2e0*)(t1041))->FUN_00c8b2e0();
    return;
}

