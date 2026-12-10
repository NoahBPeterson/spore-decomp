// 0x00deb770: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dea870/s00dea870.cpp, src/game/SPGonzago/SPGalaxyGameEntry.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int, int, int, int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual int s1();
};

extern "C" int __cdecl FUN_00401090(...);
struct C_004df310 { void FUN_004df310(unsigned int); };
struct C_004df420 { int FUN_004df420(); };
struct C_005942e0 { void FUN_005942e0(); };
struct C_00598540 { void FUN_00598540(unsigned int); };
extern "C" int __cdecl FUN_0067dcd0(...);
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00c7a1f0 { void FUN_00c7a1f0(unsigned int); };
struct C_00f67d90 { int FUN_00f67d90(); };

extern "C" void __stdcall FUN_00deb770(int a4)
{
    int v_l4;
    int t1004;
    int t1007;
    int t1008;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1023;
    int t1026;
    int t1027;
    int t1030;
    int t1031;
    int t1034;
    int t1037;
    int t1041;
    int t1045;
    int t1049;
    int t1052;
    int t1056;
    int t1059;
    int t1060;
    int t1063;
    v_l4 = (int)((int)0);
    t1004 = (int)FUN_0067dcd0();
    t1007 = (int)(v_l4);
    t1008 = (int)(t1004);
    if (t1007 != (int)0) {
        il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1007);
        v_l4 = (int)((int)0);
        _ReadWriteBarrier();
        rq1->s1();
    }
    t1017 = (int)((int)&v_l4);
    t1018 = (int)((int)(a4) + (int)76);
    t1019 = (int)(t1008);
    t1020 = (int)((il2c_vc1*)(t1019))->s3((int)(t1018), (int)(t1017), (int)((int)0), (int)((int)0), (int)((int)0), (int)((int)0));
    _ReadWriteBarrier();
    if ((unsigned char)(t1020) != (unsigned char)0) {
        t1023 = (int)FUN_00b3d300();
        t1026 = (int)(t1023);
        t1027 = (int)((C_00f67d90*)(t1026))->FUN_00f67d90();
        t1030 = (int)(v_l4);
        t1031 = (int)(t1027);
        if (t1030 != (int)0) {
            t1034 = (int)((il2c_vc2*)(t1030))->s3((int)((int)63310328));
        } else {
            t1034 = (int)((int)0);
        }
        t1037 = (int)(t1031);
        ((C_00c7a1f0*)(t1037))->FUN_00c7a1f0((unsigned int)(t1034));
        t1041 = (int)(*(int*)((char*)(t1031) + 4328));
        if (t1041 != (int)0) {
            ((C_00598540*)(t1041))->FUN_00598540((unsigned int)((int)1180455098));
            t1045 = (int)(*(int*)((char*)(t1031) + 4328));
            ((C_005942e0*)(t1045))->FUN_005942e0();
        }
        t1049 = (int)FUN_00401090();
        t1052 = (int)(t1049);
        ((C_004df310*)(t1052))->FUN_004df310((unsigned int)(t1018));
    }
    t1056 = (int)FUN_00401090();
    t1059 = (int)(t1056);
    t1060 = (int)((C_004df420*)(t1059))->FUN_004df420();
    t1063 = (int)(v_l4);
    *(int*)((char*)((int)(a4)) + 72) = (int)(t1060);
    if (t1063 != (int)0) {
        t1060 = (int)((il2c_vc3*)(t1063))->s1();
    }
    return;
}
