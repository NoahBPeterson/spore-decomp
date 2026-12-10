// 0x01039c00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010393a0/s010393a0.cpp, src/game/SPGonzago/SPSpaceTrading.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};


extern "C" int __fastcall FUN_01039c00(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1002;
    int t1004;
    int t1005;
    int t1007;
    int t1008;
    int t11;
    int t1010;
    int t10;
    int t1033;
    int t1013;
    int t1015;
    int t1019;
    int t1023;
    int t1025;
    int t1026;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 156));
    t1002 = (int)(*(int*)((char*)((int)(self)) + 72));
    t1004 = (int)(*(int*)((char*)(t1002) + (t1001)*4));
    t1005 = (int)(t1004 + (int)52);
    t1007 = (int)(*(int*)((char*)(t1005) + 4));
    t1008 = (int)(t1007 - (int)*(int*)((char*)(t1005)));
    t11 = (int)((int)0);
    t1010 = (int)(t1008 >> (int)2);
    t10 = (int)((int)(-1));
    t1033 = (int)(t11);
    if (t1010 > t11) {
        do {
            t1013 = (int)(*(int*)((char*)(t1005)));
            t1015 = (int)(*(int*)((char*)(t1013) + (t1033)*4));
            t1019 = (int)((il2c_vc0*)((int)(a4)))->s6();
            t1023 = (int)(t1019);
            t1025 = (int)(t1015);
            t1026 = (int)((il2c_vc1*)(t1025))->s6();
            t1029 = (int)(*(int*)((char*)(t1026)));
            if (t1029 == (int)*(int*)((char*)(t1023))) {
                t1030 = (int)(*(int*)((char*)(t1026) + 4));
                if (t1030 == (int)*(int*)((char*)(t1023) + 4)) {
                    t1031 = (int)(*(int*)((char*)(t1026) + 8));
                    if (t1031 == (int)*(int*)((char*)(t1023) + 8)) {
                        t1032 = (int)(*(int*)((char*)(t1015) + 16));
                        if (t1032 > t10) {
                            t10 = (int)(t1032);
                            t11 = (int)(t1015);
                        }
                    }
                }
            }
            t1033 = (int)(t1033 + (int)1);
        } while (t1033 < t1010);
    }
    return (int)(t11);
}

