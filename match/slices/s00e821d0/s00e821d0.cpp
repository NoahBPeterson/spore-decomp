// 0x00e821d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e819b0/s00e819b0.cpp, src/game/SPGonzago/SPCellResourceCatalog.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5(int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual bool s3(int, int, int, int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};

extern "C" int __cdecl FUN_0067dcd0(...);

extern "C" bool __cdecl FUN_00e821d0(int a4, int a8, int a12)
{
    int v_l12[3];
    int t1004;
    int t1006;
    int t1012;
    int t1013;
    int t1014;
    int t1017;
    int t1022;
    int t1023;
    bool t1024;
    int t1029;
    int t1032;
    int t1035;
    int t1036;
    bool t1041;
    bool t1043;
    if ((int)(a4) != (int)0) {
        if ((int)(a4) != (int)(-1)) {
            (*(int*)&v_l12[0]) = (int)((int)(a4));
            t1004 = (int)(*(int*)((char*)((int)(a8)) + 8));
            (*(int*)&v_l12[1]) = (int)(t1004);
            (*(int*)&v_l12[2]) = (int)((int)0);
            t1006 = (int)FUN_0067dcd0();
            t1012 = (int)((int)&v_l12);
            t1013 = (int)(t1006);
            t1014 = (int)((il2c_vc0*)(t1013))->s5((int)(t1012), (int)((int)(a12)));
            if ((unsigned char)(t1014) == (unsigned char)0) {
                t1017 = (int)FUN_0067dcd0();
                t1022 = (int)((int)&v_l12);
                t1023 = (int)(t1017);
                t1024 = (bool)((il2c_vc1*)(t1023))->s3((int)(t1022), (int)((int)(a12)), (int)((int)0), (int)((int)0), (int)((int)0), (int)((int)0));
                if ((unsigned char)(t1024) == (unsigned char)0) {
                    return (bool)((unsigned char)(t1024));
                }
                t1029 = (int)(*(int*)((char*)((int)(a12))));
                if (t1029 != (int)0) {
                    t1032 = (int)((il2c_vc2*)(t1029))->s3((int)((int)36085457));
                } else {
                    t1032 = (int)((int)0);
                }
                t1035 = (int)(*(int*)((char*)((int)(a8)) + 32));
                if (t1035 != (int)0) {
                    t1036 = (int)(*(int*)((char*)(t1032) + 20));
                    ((void (__cdecl*)(int))(t1035))((int)(t1036));
                }
            }
            t1041 = true;
            return (bool)(t1041);
        }
    }
    t1043 = false;
    return (bool)(t1043);
}

