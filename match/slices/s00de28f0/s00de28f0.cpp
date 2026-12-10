// 0x00de28f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00de23a0/s00de23a0.cpp, src/game/SPGonzago/SPGalaxyGameEntry.cpp.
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
    virtual int s11(int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual int s1();
};

extern "C" int __cdecl FUN_0067de30(...);
extern "C" int __cdecl FUN_006a0840(...);
struct C_006b5240 { int FUN_006b5240(); };
struct C_006b56f0 { void FUN_006b56f0(unsigned int); };
struct C_006b5770 { void FUN_006b5770(unsigned int, unsigned int, unsigned int); };
struct C_00de19a0 { void FUN_00de19a0(unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00de28f0(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1005;
    int v_l64[2];
    int t1006;
    int t1009;
    int t1010;
    int t1017;
    int t1019;
    int t1020;
    int t1021;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    int v_l44[5];
    int t1038;
    int t1039;
    int t1040;
    int t1041;
    int v_l24[6];
    int t1045;
    int t1046;
    int t1047;
    int v_l56[3];
    int t1048;
    int t1052;
    int t1056;
    int t1059;
    t1003 = (int)((int)0);
    t1005 = (int)((int)(self));
    (*(int*)&v_l64) = (int)(t1003);
    t1006 = (int)FUN_0067de30();
    t1009 = (int)((*(int*)&v_l64));
    t1010 = (int)(t1006);
    if (t1009 != t1003) {
        il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1009);
        (*(int*)&v_l64) = (int)(t1003);
        _ReadWriteBarrier();
        rq1->s1();
    }
    t1017 = (int)((int)(a4));
    t1019 = (int)((int)&v_l64);
    t1020 = (int)(t1010);
    t1021 = (int)((il2c_vc1*)(t1020))->s11((int)(t1017), (int)(t1003), (int)(t1019));
    if ((unsigned char)(t1021) != (unsigned char)0) {
        t1024 = (int)((int)(a8));
        t1025 = (int)((int)&a4);
        t1026 = (int)((*(int*)&v_l64));
        t1027 = (int)((int)((char*)&v_l64 + 4));
        *(int*)&(a4) = (int)(t1003);
        (*(int*)((char*)&v_l64 + 4)) = (int)(t1003);
        t1021 = (int)FUN_006a0840((unsigned int)(t1026), (unsigned int)(t1024), (unsigned int)(t1027), (unsigned int)(t1025));
        t1030 = (int)((int)0);
        if ((*(int*)((char*)&v_l64 + 4)) > t1003) {
            t1031 = (int)(t1005 + (int)64);
            do {
                t1032 = (int)((int)(a4));
                t1033 = (int)(*(int*)((char*)(t1032) + (t1030)*4 + 4));
                t1034 = (int)((int)&v_l44);
                ((C_006b5770*)(t1034))->FUN_006b5770((unsigned int)((int)729416465), (unsigned int)(t1033), (unsigned int)(t1003));
                t1038 = (int)((int)(a4));
                t1039 = (int)(*(int*)((char*)(t1038) + (t1030)*4));
                t1040 = (int)((int)&v_l44);
                t1041 = (int)((int)&v_l24[1]);
                (*(int*)&v_l24) = (int)(t1039);
                ((C_006b56f0*)(t1041))->FUN_006b56f0((unsigned int)(t1040));
                *(unsigned char*)&(a8) = (unsigned char)((unsigned char)(t1003));
                t1045 = (int)((int)(a8));
                t1046 = (int)((int)&v_l24);
                t1047 = (int)((int)&v_l56);
                t1048 = (int)(t1031);
                ((C_00de19a0*)(t1048))->FUN_00de19a0((unsigned int)(t1047), (unsigned int)(t1046), (unsigned int)(t1045));
                t1052 = (int)((int)&v_l24[1]);
                ((C_006b5240*)(t1052))->FUN_006b5240();
                t1056 = (int)((int)&v_l44);
                t1021 = (int)((C_006b5240*)(t1056))->FUN_006b5240();
                t1030 = (int)(t1030 + (int)2);
            } while (t1030 < (*(int*)((char*)&v_l64 + 4)));
        }
    }
    t1059 = (int)((*(int*)&v_l64));
    if (t1059 != t1003) {
        t1021 = (int)((il2c_vc2*)(t1059))->s1();
    }
    return;
}
