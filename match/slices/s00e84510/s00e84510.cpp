// 0x00e84510: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e83910/s00e83910.cpp, src/game/SPGonzago/SPCellSlowCompile.cpp.
struct il2c_S3 { int m[3]; };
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
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};

struct C_00414e10 { int FUN_00414e10(); };
struct C_00423650 { void FUN_00423650(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067dcd0(...);

extern "C" bool __cdecl FUN_00e84510(int a4, int a8)
{
    int t1000;
    int t1005;
    int t1008;
    int t1009;
    int t1017;
    int t1019;
    int t1020;
    int t1023;
    int t1027;
    int t1030;
    int t1031;
    int t1034;
    int t1035;
    int t1036;
    int t18;
    int t1038;
    int t1042;
    bool t1048;
    bool t1054;
    t1000 = (int)((int)(a4));
    if ((int)*(int*)((char*)(t1000)) != (int)0) {
        int x4;
        int v_l12[3];
        *(il2c_S3*)((int*)&v_l12 + 0) = *(il2c_S3*)((char*)(t1000));
        (*(int*)&v_l12[1]) = (int)((int)51109603);
        *(int*)&(x4) = (int)((int)0);
        t1005 = (int)FUN_0067dcd0();
        t1009 = (int)(t1005);
        if ((int)((int)(x4)) != (int)0) {
            t1008 = (int)((int)(x4));
            *(int*)&(x4) = (int)((int)0);
            ((il2c_vc0*)(t1008))->s1();
        }
        t1017 = (int)((int)&x4);
        t1019 = (int)(t1009);
        t1020 = (int)((il2c_vc1*)(t1019))->s3((int)(((int)((int)&v_l12))), (int)(t1017), (int)((int)0), (int)((int)0), (int)((int)0), (int)((int)0));
        t1023 = (int)((int)(x4));
        if ((unsigned char)(t1020) != (unsigned char)0) {
            if (t1023 != (int)0) {
                t1027 = (int)((il2c_vc2*)(t1023))->s3((int)((int)51109603));
            } else {
                t1027 = (int)((int)0);
            }
            t1030 = (int)(t1027);
            t1031 = (int)((C_00414e10*)(t1030))->FUN_00414e10();
            t1034 = (int)(t1031);
            if ((unsigned short)*(unsigned short*)((char*)(t1031)) != (unsigned short)0) {
                do {
                    t1034 = (int)(t1034 + (int)2);
                } while ((unsigned short)*(unsigned short*)((char*)(t1034)) != (unsigned short)0);
            }
            t1035 = (int)(t1034 - t1031);
            t1036 = (int)(t1035 >> (int)1);
            t18 = (int)(t1036 * (int)2);
            t1038 = (int)((int)(a8));
            ((C_00423650*)(t1038))->FUN_00423650((unsigned int)(t1031), (unsigned int)(((int)(t1031 + t18))));
            if ((int)((int)(x4)) != (int)0) {
                t1042 = (int)((int)(x4));
                ((il2c_vc3*)(t1042))->s1();
            }
            t1048 = true;
            return (bool)(t1048);
        }
        if (t1023 != (int)0) {
            ((il2c_vc4*)(t1023))->s1();
        }
    }
    t1054 = false;
    return (bool)(t1054);
}
