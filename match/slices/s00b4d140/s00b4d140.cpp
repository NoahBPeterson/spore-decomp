// 0x00b4d140: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b4c270/s00b4c270.cpp, src/game/SPGonzago/_at_00b40000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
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
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18(int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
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
    virtual void s9();
    virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};

extern "C" int __cdecl FUN_0067de30(...);
struct C_00b4ce30 { void FUN_00b4ce30(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00b4d140(char* self, int edx_unused)
{
    int t1001;
    int t1005;
    int t1008;
    int v_l32[3];
    int v_l20[5];
    int t1009;
    int t1014;
    int t1015;
    int t1019;
    int t1020;
    int t1021;
    int t1023;
    int t1024;
    int t1032;
    int t1033;
    int t1034;
    int t1037;
    int t1038;
    int t1048;
    t1001 = (int)((int)0);
    (*(int*)&v_l32[1]) = (int)((int)(self));
    if ((int)*(int*)((char*)((int)(self)) + 5332) == t1001) {
        t1005 = (int)FUN_0067de30();
        t1008 = (int)(t1005);
        (*(int*)&v_l32[0]) = (int)(t1001);
        (*(int*)&v_l20[0]) = (int)(t1001);
        (*(int*)&v_l20[1]) = (int)(t1001);
        (*(int*)&v_l20[2]) = (int)(t1001);
        t1009 = (int)FUN_0067de30();
        t1014 = (int)((int)&v_l20);
        t1015 = (int)(t1009);
        ((il2c_vc0*)(t1015))->s18((int)((int)44616519), (int)(t1014));
        t1019 = (int)((*(int*)&v_l20[0]));
        t1020 = (int)((*(int*)&v_l20[1]));
        t1021 = (int)(t1019);
        (*(int*)&v_l32[2]) = (int)(t1020);
        if (t1019 != t1020) {
            do {
                t1023 = (int)((*(int*)&v_l32[0]));
                t1024 = (int)(*(int*)((char*)(t1021)));
                if (t1023 != t1001) {
                    il2c_vc1* __restrict rq1 = (il2c_vc1*)(t1023);
                    (*(int*)&v_l32[0]) = (int)(t1001);
                    _ReadWriteBarrier();
                    rq1->s1();
                }
                t1032 = (int)((int)&v_l32);
                t1033 = (int)(t1008);
                t1034 = (int)((il2c_vc2*)(t1033))->s11((int)(t1024), (int)((int)44616519), (int)(t1032));
                if ((unsigned char)(t1034) != (unsigned char)0) {
                    t1037 = (int)((*(int*)&v_l32[0]));
                    t1038 = (int)((*(int*)&v_l32[1]));
                    ((C_00b4ce30*)(t1038))->FUN_00b4ce30((unsigned int)(t1037));
                }
                t1021 = (int)(t1021 + (int)4);
            } while (t1021 != (*(int*)&v_l32[2]));
            t1019 = (int)((*(int*)&v_l20[0]));
        }
        if (t1019 != t1001) {
            if ((int)*(int*)((char*)(t1019) - 4) != t1001) {
                FUN_00f47380((unsigned int)(t1019));
            }
        }
        t1048 = (int)((*(int*)&v_l32[0]));
        if (t1048 != t1001) {
            ((il2c_vc3*)(t1048))->s1();
        }
    }
    return;
}
