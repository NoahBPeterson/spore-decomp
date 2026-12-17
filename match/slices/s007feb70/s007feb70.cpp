// 0x007feb70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007fd840/s007fd840.cpp, src/game/Spui/SPUIBehaviorWinEvent.cpp.
struct il2c_vc0 {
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
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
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
    virtual void s8(int, int);
};
struct il2c_vc3 {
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
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual int s15(int);
};

struct C_007fa1d0 { void FUN_007fa1d0(); };
struct C_007fead0 { int FUN_007fead0(unsigned int); };
extern "C" int __cdecl FUN_00883860(...);

extern "C" void __fastcall FUN_007feb70(char* self, int edx_unused)
{
    int t1004;
    int t1008;
    int t1009;
    int t1014;
    int t1019;
    int t1020;
    int t1023;
    int t1024;
    int t1027;
    int t1030;
    int t1031;
    int t1035;
    int t1037;
    t1004 = (int)((int)(self));
    ((C_007fa1d0*)((int)(self)))->FUN_007fa1d0();
    t1008 = (int)(*(int*)((char*)(t1004) + 128));
    t1009 = (int)FUN_00883860();
    if (t1009 != (int)0) {
        if ((unsigned char)*(unsigned char*)((char*)(t1004) + 124) != (unsigned char)0) {
            t1014 = (int)(t1009);
            int ab1 = (int)(t1004 + (int)16); int& ar1 = ab1;
            ((il2c_vc0*)(t1014))->s11((int)(ar1), (int)(t1008), (int)((int)(-9999)));
            *(unsigned char*)((char*)(t1004) + 124) = (unsigned char)((int)0);
        }
    }
    t1019 = (int)(*(int*)((char*)(t1004) + 128));
    t1020 = (int)FUN_00883860();
    t1023 = (int)(t1020);
    if (t1023 != (int)0) {
        if ((unsigned char)*(unsigned char*)((char*)(t1004) + 124) == (unsigned char)0) {
            if ((int)(*(int*)((char*)(t1004) + 20)) != (int)0) {
                t1024 = (int)(*(int*)((char*)(t1004) + 20));
                t1027 = (int)((il2c_vc1*)(t1024))->s7();
                t1030 = (int)(t1004);
                t1031 = (int)((C_007fead0*)(t1030))->FUN_007fead0((unsigned int)(t1027));
                if ((unsigned char)(t1031) == (unsigned char)0) {
                    t1035 = (int)(t1004 + (int)16);
                    t1037 = (int)(t1023);
                    int& ar2 = t1035;
                    ((il2c_vc2*)(t1037))->s8((int)(ar2), (int)(t1019));
                    *(unsigned char*)((char*)(t1004) + 124) = (unsigned char)((int)1);
                }
            }
        }
    }
    ((il2c_vc3*)((t1004 + (int)(24))))->s15((int)((int)0));
    return;
}
