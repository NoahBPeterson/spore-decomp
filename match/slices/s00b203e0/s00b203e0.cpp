// 0x00b203e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b1fd50/s00b1fd50.cpp, src/game/SPGonzago/SPGameNounManager.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};


struct il2c_m1_00b203e0 {
    __forceinline void f() {
        int t1032;
        t1032 = (int)(*(int*)((char*)this));
        if (t1032 != (int)0) {
            ((il2c_vc2*)(t1032))->s1();
        }
    }
};

extern "C" void __fastcall FUN_00b203e0(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1012;
    int t1014;
    int t5;
    int t1016;
    int t1018;
    int t1021;
    int t1027;
    int t1031;
    t1004 = (int)((int)(self));
    if ((int)(a4) != (int)0) {
        t1006 = (int)(((int)(*(int*)((char*)(t1004) + 96))) - (int)*(int*)((char*)(t1004) + 92));
        t1007 = (int)((int)0);
        t1008 = (int)(t1006 >> (int)2);
        if (t1008 > (int)0) {
            t1009 = (int)(*(volatile int*)((char*)(t1004) + 92));
            do {
                if ((int)*(int*)((char*)(t1009)) != (int)(a4)) {
                    t1007 = (int)(t1007 + (int)1);
                    t1009 = (int)(t1009 + (int)4);
                } else {
                    *(int*)((char*)((int)(a4)) + 2904) &= (int)(-257);
                    t1012 = (int)(*(int*)((char*)(t1004) + 92));
                    t5 = (int)(t1007 * (int)4);
                    t1016 = (int)(t1012 + t5);
                    t1014 = (int)(*(int*)((char*)(t1016)));
                    t1018 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1004) + 96)))) - 4));
                    if (t1018 != t1014) {
                        if (t1018 != (int)0) {
                            t1021 = (int)(t1018);
                            ((il2c_vc0*)(t1021))->s0();
                        }
                        *(int*)((char*)(t1016)) = (int)(t1018);
                        if (t1014 != (int)0) {
                            t1027 = (int)(t1014);
                            ((il2c_vc1*)(t1027))->s1();
                        }
                    }
                    *(int*)((char*)(t1004) + 96) += (int)(-4);
                    t1031 = (int)(*(volatile int*)((char*)(t1004) + 96));
                    ((il2c_m1_00b203e0*)(t1031))->f();
                    return;
                }
            } while (t1007 < t1008);
            return;
        }
    }
    return;
}
