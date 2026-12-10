// 0x008d21a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008d1b30/s008d1b30.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1(int);
};


extern "C" int __fastcall FUN_008d21a0(char* self, int edx_unused, int a4, int a8)
{
    int t1025;
    int t1006;
    int t1007;
    int t1008;
    int t14;
    int t1011;
    int t1018;
    int t1019;
    int t1021;
    int t1030;
    int t1028;
    int t1029;
    int t1031;
    int t1036;
    t1025 = (int)((int)(self));
    t1006 = (int)((int)0);
    t1007 = (int)((int)(a4));
    t1008 = (int)((int)(self) + (int)52);
    t14 = (int)((int)4);
    do {
        if ((unsigned int)(t1006) < (unsigned int)((int)(a8))) {
            if ((int)(a4) != (int)0) {
                t1011 = (int)(t1008);
                ((il2c_vc0*)(t1011))->s1((int)(t1007));
            }
            t1006 = (int)(t1006 + (int)1);
            t1007 = (int)(t1007 + (int)140);
        }
        t1008 = (int)(t1008 + (int)192);
        t14 = (int)(t14 - (int)1);
    } while (t14 != (int)0);
    if ((unsigned int)(t1006) < (unsigned int)((int)(a8))) {
        if ((int)(a4) != (int)0) {
            t1018 = (int)(t1006);
            t1019 = (int)(t1018 * (int)140);
            t1021 = (int)(t1019 + (int)(a4));
            ((il2c_vc1*)((t1025 + (int)(820))))->s1((int)(t1021));
        }
        t1006 = (int)(t1006 + (int)1);
        if ((unsigned int)(t1006) < (unsigned int)((int)(a8))) {
            if ((int)(a4) != (int)0) {
                t1030 = (int)(t1025 + (int)836);
                t1028 = (int)(t1006);
                t1029 = (int)(t1028 * (int)140);
                t1031 = (int)(t1029 + (int)(a4));
                ((il2c_vc2*)(t1030))->s1((int)(t1031));
            }
            t1006 = (int)(t1006 + (int)1);
        }
    }
    t1036 = (int)(t1006);
    return (int)(t1036);
}

