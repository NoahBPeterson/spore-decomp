// 0x00be2b10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00be2070/s00be2070.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
struct il2c_vc1 {
    virtual void s0();
};
struct il2c_vc2 {
    virtual void s0();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};

struct C_00aea5d0 { void FUN_00aea5d0(unsigned int, unsigned int); };
struct C_00e25bd0 { void FUN_00e25bd0(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00be2b10(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1004;
    int t1006;
    int t1009;
    int t1014;
    int t1017;
    int t1018;
    int t1023;
    int t1027;
    int t1031;
    int t1036;
    int t1042;
    t1002 = (int)(*(int*)((char*)((int)(self)) + 832));
    t1004 = (int)(*(int*)((char*)((int)(self)) + 836));
    t1006 = (int)((int)(a8));
    t1009 = (int)(t1006);
    ((C_00e25bd0*)(t1009))->FUN_00e25bd0((unsigned int)(((int)(*(int*)((char*)(t1006))))), (unsigned int)(((int)(*(int*)((char*)(t1006) + 4)))));
    if (t1002 != t1004) {
        do {
            if (*(int*)((char*)(t1002)) != (int)0) {
                t1014 = (int)(*(int*)((char*)(t1002)));
                t1017 = (int)(t1014);
                t1018 = (int)((il2c_vc0*)(t1017))->s8();
                if (t1018 == (int)(a4)) {
                    int x8;
                    t1023 = (int)(t1014);
                    *(int*)&(x8) = (int)(t1014);
                    ((il2c_vc1*)(t1023))->s0();
                    t1027 = (int)(*(int*)((char*)(t1006) + 4));
                    if ((unsigned int)(t1027) < (unsigned int)*(int*)((char*)(t1006) + 8)) {
                        *(int*)((char*)(t1006) + 4) = (int)(((int)(t1027 + (int)4)));
                        if (t1027 != (int)0) {
                            *(int*)((char*)(t1027)) = (int)(t1014);
                            t1031 = (int)(t1014);
                            ((il2c_vc2*)(t1031))->s0();
                        }
                    } else {
                        t1036 = (int)(t1006);
                        ((C_00aea5d0*)(t1036))->FUN_00aea5d0((unsigned int)(t1027), (unsigned int)(((int)((int)&x8))));
                        t1014 = (int)((int)(x8));
                    }
                    if (t1014 != (int)0) {
                        t1042 = (int)(t1014);
                        ((il2c_vc3*)(t1042))->s1();
                    }
                }
            }
            t1002 = (int)(t1002 + (int)4);
        } while (t1002 != t1004);
    }
    return;
}
