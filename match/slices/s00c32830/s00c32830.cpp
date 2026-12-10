// 0x00c32830: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c31960/s00c31960.cpp, src/game/SPGonzago/SPEmpire.cpp.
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


extern "C" void __fastcall FUN_00c32830(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1004;
    int t1006;
    int t1007;
    int t1008;
    int t1012;
    int t1015;
    int t12;
    int t1017;
    int t1020;
    int t1031;
    int t1032;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 116));
    t1004 = (int)(t1003 - (int)*(int*)((char*)(t1002) + 112));
    t1006 = (int)(t1004 >> (int)2);
    t1007 = (int)((int)0);
    if (t1006 > (int)0) {
        t1008 = (int)(*(volatile int*)((char*)(t1002) + 112));
        while ((int)*(int*)((char*)(t1008)) != (int)(a4)) {
            t1007 = (int)(t1007 + (int)1);
            t1008 = (int)(t1008 + (int)4);
            if (t1007 < t1006) {
                continue;
            }
            return;
        }
        t1012 = (int)(t1006 + (int)(-1));
        if (t1007 != t1012) {
            t1015 = (int)(*(volatile int*)((char*)(t1002) + 112));
            t12 = (int)(*(int*)((char*)(t1015) + (t1007)*4));
            t1017 = (int)(*(int*)((char*)(t1015) + (t1006)*4 - 4));
            if (t1017 != t12) {
                if (t1017 != (int)0) {
                    t1020 = (int)(t1017);
                    ((il2c_vc0*)(t1020))->s0();
                }
                *(int*)((char*)(t1015) + (t1007)*4) = (int)(t1017);
                if (t12 != (int)0) {
                    ((il2c_vc1*)(t12))->s1();
                }
            }
        }
        *(int*)((char*)(t1002) + 116) += (int)(-4);
        t1031 = (int)(*(volatile int*)((char*)(t1002) + 116));
        t1032 = (int)(*(int*)((char*)(t1031)));
        if (t1032 != (int)0) {
            ((il2c_vc2*)(t1032))->s1();
        }
    }
    return;
}
