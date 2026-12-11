// 0x00c3b700: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc2 {
    virtual void s0();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};

struct C_00c38b90 { void FUN_00c38b90(); };

extern "C" int __fastcall FUN_00c3b700(char* self, int edx_unused, int a4)
{
    int t1034;
    int t1009;
    int t1010;
    int t1013;
    int t1016;
    int t1017;
    int t1020;
    int t1047;
    int t1023;
    int t1027;
    int t1030;
    int t1037;
    t1034 = (int)((int)(self));
    if ((int)(a4) != (int)0) {
        t1009 = (int)((int)(a4));
        t1010 = (int)((il2c_vc0*)(t1009))->s3((int)((int)(-291823054)));
        t1013 = (int)(t1010);
        t1016 = (int)((int)(a4));
        t1017 = (int)((il2c_vc1*)(t1016))->s3((int)((int)82049711));
        t1020 = (int)(t1017);
    } else {
        t1013 = (int)((int)0);
        t1020 = (int)((int)0);
    }
    t1047 = (int)((int)0);
    if (t1013 != (int)0) {
        t1047 = (int)(*(int*)((char*)(t1013) + 552));
    } else if (t1020 != (int)0) {
        t1047 = (int)(*(int*)((char*)(t1020) + 1592));
    }
    if ((int)*(int*)((char*)(t1034) + 1964) != (int)0) {
        t1023 = (int)(t1034);
        ((C_00c38b90*)(t1023))->FUN_00c38b90();
    }
    if ((int)(a4) != (int)0) {
        t1027 = (int)(*(int*)((char*)(t1034) + 1964));
        if ((int)(a4) != t1027) {
            t1030 = (int)((int)(a4));
            ((il2c_vc2*)(t1030))->s0();
            *(int*)((char*)(t1034) + 1964) = (int)((int)(a4));
            if (t1027 != (int)0) {
                t1037 = (int)(t1027);
                ((il2c_vc3*)(t1037))->s1();
            }
        }
    }
    if (t1013 != (int)0) {
        *(int*)((char*)(t1013) + 552) += (int)1;
    } else if (t1020 != (int)0) {
        *(int*)((char*)(t1020) + 1592) += (int)1;
    }
    return (int)(t1047);
}
