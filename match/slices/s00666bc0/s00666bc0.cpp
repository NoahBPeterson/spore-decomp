// 0x00666bc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00665d30/s00665d30.cpp, src/game/SPEditors/SPUIFeedListItem.cpp.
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
};

extern "C" void __cdecl FUN_00407190(...);
extern "C" int __cdecl FUN_005c1cc0(...);
extern "C" int __cdecl FUN_0067de30(...);
extern "C" void __cdecl FUN_006a12a0(...);

extern "C" unsigned char __fastcall FUN_00666bc0(char* self, int edx_unused, int a4)
{
    int x4;
    int t1002;
    unsigned char t1003;
    int t1006;
    unsigned char v_l5;
    int t1007;
    int t1009;
    int t1012;
    int t1013;
    int t1024;
    int t1025;
    int t1034;
    int t1035;
    int t1036;
    int v_l4;
    int t1040;
    int t1043;
    int t1046;
    unsigned char t1054;
    t1002 = (int)((int)(a4));
    t1003 = (unsigned char)((int)0);
    t1006 = (int)((int)(self));
    v_l5 = (unsigned char)(t1003);
    if ((int)*(int*)((char*)(t1002) + 4) == (int)11645188) {
        t1007 = (int)(*(int*)((char*)(t1002) + 8));
        if (t1007 == (int)*(int*)((char*)(t1006) + 24)) {
            *(int*)&(x4) = (int)((int)0);
            t1009 = (int)FUN_0067de30();
            t1012 = (int)((int)(x4));
            t1013 = (int)(t1009);
            if (t1012 != (int)0) {
                il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1012);
                *(int*)&(x4) = (int)((int)0);
                _ReadWriteBarrier();
                rq1->s1();
            }
            t1024 = (int)(t1013);
            t1025 = (int)((il2c_vc1*)(t1024))->s11((int)((int)(*(int*)((char*)(t1002)))), (int)((int)(*(int*)((char*)(t1002) + 8))), (int)((int)((int)&x4)));
            if ((unsigned char)(t1025) != (unsigned char)0) {
                FUN_00407190((unsigned int)((int)((int)(x4))), (unsigned int)((int)119470700), (unsigned int)((int)((int)&v_l5)));
                t1003 = (unsigned char)(v_l5);
                if (t1003 != (unsigned char)0) {
                    t1034 = (int)(*(int*)((char*)(t1006) + 4));
                    if (t1034 != (int)*(int*)((char*)(t1006) + 8)) {
                        t1035 = (int)((int)(x4));
                        t1036 = (int)((int)&v_l4);
                        v_l4 = (int)((int)0);
                        FUN_006a12a0((unsigned int)(t1035), (unsigned int)((int)1557708459), (unsigned int)(t1036));
                        t1040 = (int)(*(int*)((char*)(t1006) + 8));
                        t1043 = (int)FUN_005c1cc0((unsigned int)((int)(*(int*)((char*)(t1006) + 4))), (unsigned int)(t1040), (unsigned int)((int)((int)&v_l4)));
                        if (t1043 == t1040) {
                            t1003 = (unsigned char)((int)0);
                        }
                    }
                }
            }
            t1046 = (int)((int)(x4));
            if (t1046 != (int)0) {
                ((il2c_vc2*)(t1046))->s1();
            }
        }
    }
    t1054 = (unsigned char)(t1003);
    return (unsigned char)(t1054);
}
