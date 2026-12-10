// 0x00d03b80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPRelationshipSimulator.cpp.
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
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_01581f30[];
extern "C" unsigned char g_01581f34[];
extern "C" int __cdecl FUN_0067de30(...);
struct C_00dd85c0 { int FUN_00dd85c0(unsigned int); };
struct C_00e5c780 { void FUN_00e5c780(unsigned int, unsigned int); };

extern "C" int __cdecl FUN_00d03b80(int a4)
{
    int t1000;
    int t1001;
    int v_l4;
    int t1002;
    int t1006;
    int t1007;
    int v_l8;
    int t1009;
    int t1012;
    int t1013;
    int t1019;
    int t1024;
    int t1025;
    int t1029;
    int t1030;
    int t1031;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1045;
    int t1050;
    int t1057;
    t1000 = (int)((int)&a4);
    t1001 = (int)((int)&v_l4);
    t1002 = (int)((int)g_01581f30);
    ((C_00e5c780*)(t1002))->FUN_00e5c780((unsigned int)(t1001), (unsigned int)(t1000));
    t1006 = (int)(v_l4);
    if (t1006 != (int)g_01581f34) {
        t1007 = (int)(*(int*)((char*)(t1006) + 20));
        return (int)(t1007);
    }
    v_l8 = (int)((int)0);
    t1009 = (int)FUN_0067de30();
    t1012 = (int)(v_l8);
    t1013 = (int)(t1009);
    if (t1012 != (int)0) {
        il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1012);
        v_l8 = (int)((int)0);
        _ReadWriteBarrier();
        rq1->s1();
    }
    t1019 = (int)((int)(a4));
    t1024 = (int)((int)&v_l8);
    t1025 = (int)(t1013);
    ((il2c_vc1*)(t1025))->s11((int)(t1019), (int)((int)90758676), (int)(t1024));
    t1029 = (int)((int)&a4);
    t1030 = (int)((int)g_01581f30);
    t1031 = (int)((C_00dd85c0*)(t1030))->FUN_00dd85c0((unsigned int)(t1029));
    t1034 = (int)(v_l8);
    t1035 = (int)(t1031);
    t1036 = (int)(*(int*)((char*)(t1035)));
    t1037 = (int)(t1034);
    if (t1034 != t1036) {
        if (t1034 != (int)0) {
            ((il2c_vc2*)(t1034))->s0();
        }
        *(int*)((char*)(t1035)) = (int)(t1037);
        if (t1036 != (int)0) {
            t1045 = (int)(t1036);
            ((il2c_vc3*)(t1045))->s1();
        }
        t1034 = (int)(v_l8);
    }
    t1050 = (int)(t1034);
    if (t1034 != (int)0) {
        ((il2c_vc4*)(t1034))->s1();
    }
    t1057 = (int)(t1050);
    return (int)(t1057);
}
