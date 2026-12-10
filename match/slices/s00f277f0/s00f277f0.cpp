// 0x00f277f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f27670/s00f27670.cpp, src/game/SPGonzago/SPPlanetSim.cpp.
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
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};

struct C_0041ea00 { int FUN_0041ea00(); };
extern "C" int __cdecl FUN_0067de30(...);
extern "C" int __cdecl FUN_00eece20(...);

extern "C" bool __fastcall FUN_00f277f0(char* self, int edx_unused)
{
    int t1003;
    int v_l8;
    int t1007;
    int t1010;
    int t1017;
    int t1020;
    int t1023;
    int t1027;
    int v_l4;
    int t1031;
    int t1034;
    int t1035;
    int t1039;
    bool t1045;
    int t1047;
    bool t1053;
    char* __restrict rp_self = (char*)self;
    t1003 = (int)FUN_00eece20((unsigned int)(int)self);
    if (t1003 == -816445030) {
        v_l8 = 0;
        t1007 = (int)FUN_0067de30();
        t1010 = v_l8;
        if (t1010 != 0) {
            il2c_vc0* __restrict rq1 = (il2c_vc0*)t1010;
            v_l8 = 0;
            _ReadWriteBarrier();
            rq1->s1();
        }
        t1017 = *(int*)(rp_self + 8);
        t1020 = *(int*)rp_self;
        t1023 = (int)((il2c_vc1*)t1007)->s11(t1020, t1017, (int)&v_l8);
        if ((unsigned char)t1023 != (unsigned char)0) {
            t1027 = v_l8;
            if (t1027 == 0) {
                t1053 = false;
                return (bool)t1053;
            }
            t1031 = (int)((il2c_vc2*)t1027)->s9(513835831, (int)&v_l4);
            if ((unsigned char)t1031 != (unsigned char)0) {
                t1034 = v_l4;
                if ((unsigned short)*(unsigned short*)((char*)t1034 + 18) == (unsigned short)10) {
                    t1035 = (int)((C_0041ea00*)t1034)->FUN_0041ea00();
                    if ((unsigned int)*(int*)(char*)t1035 > (unsigned int)0) {
                        if ((unsigned int)*(int*)(char*)t1035 <= (unsigned int)5) {
                            t1039 = v_l8;
                            if (t1039 != 0) {
                                ((il2c_vc3*)t1039)->s1();
                            }
                            t1045 = true;
                            return (bool)t1045;
                        }
                    }
                }
            }
        }
        t1047 = v_l8;
        if (t1047 != 0) {
            ((il2c_vc4*)t1047)->s1();
        }
    }
    t1053 = false;
    return (bool)t1053;
}
