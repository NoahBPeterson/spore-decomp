// 0x00ddddf0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dddd20/s00dddd20.cpp, src/game/SPGonzago/SPGalaxyGameEntry.cpp.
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
    virtual void s1();
};

struct C_006237d0 { bool FUN_006237d0(unsigned int); };
extern "C" int __cdecl FUN_0067de30(...);

extern "C" bool __fastcall FUN_00ddddf0(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    bool t1003;
    int v_l4;
    bool t1007;
    int t1008;
    int t1012;
    int t1015;
    int t1016;
    int t1024;
    int t1027;
    int t1032;
    int t1033;
    int t1037;
    bool t1043;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 4) != (int)(-1)) {
        t1003 = false;
        return (bool)(t1003);
    }
    v_l4 = (int)((int)0);
    t1007 = false;
    t1008 = (int)FUN_0067de30();
    if (t1008 != (int)0) {
        t1012 = (int)FUN_0067de30();
        t1015 = (int)(v_l4);
        t1016 = (int)(t1012);
        if (t1015 != (int)0) {
            il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1015);
            v_l4 = (int)((int)0);
            _ReadWriteBarrier();
            rq1->s1();
        }
        t1024 = (int)((int)&v_l4);
        t1027 = (int)(t1016);
        ((il2c_vc1*)(t1027))->s11((int)((int)(a4)), (int)((int)(a8)), (int)(t1024));
    }
    t1032 = (int)(v_l4);
    if (t1032 != (int)0) {
        t1033 = (int)(t1002);
        t1007 = ((C_006237d0*)(t1033))->FUN_006237d0((unsigned int)(t1032));
        t1037 = (int)(v_l4);
        if (t1037 != (int)0) {
            ((il2c_vc2*)(t1037))->s1();
        }
    }
    t1043 = t1007;
    return t1043;
}
