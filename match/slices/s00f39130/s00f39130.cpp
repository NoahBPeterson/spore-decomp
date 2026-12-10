// 0x00f39130: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f38330/s00f38330.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

struct C_00595230 { bool FUN_00595230(unsigned int); };
struct C_00595a90 { void FUN_00595a90(unsigned int); };
extern "C" int __cdecl FUN_005bf0e0(...);
extern "C" int __cdecl FUN_005bf1e0(...);

extern "C" bool __cdecl FUN_00f39130(int a4)
{
    int t1003;
    int v_l12;
    bool t1004;
    int t1006;
    int t1009;
    int t1010;
    int v_l16;
    int t1011;
    int t1014;
    int t1018;
    int t1019;
    int v_l8[2];
    int t1023;
    int t1029;
    bool t1036;
    t1003 = (int)((int)&v_l12);
    t1004 = false;
    v_l12 = (int)((int)0);
    t1006 = (int)FUN_005bf0e0((unsigned int)((int)(a4)), (unsigned int)(t1003));
    if ((unsigned char)(t1006) != (unsigned char)0) {
        t1009 = (int)(v_l12);
        t1010 = (int)((int)&v_l16);
        v_l16 = (int)((int)0);
        t1011 = (int)FUN_005bf1e0((unsigned int)(t1009), (unsigned int)(t1010));
        if ((unsigned char)(t1011) != (unsigned char)0) {
            t1014 = (int)(v_l16);
            ((C_00595a90*)(t1014))->FUN_00595a90((unsigned int)((int)(a4)));
            t1018 = (int)(v_l16);
            t1019 = (int)((int)&v_l8);
            t1004 = ((C_00595230*)(t1018))->FUN_00595230((unsigned int)(t1019));
        }
        t1023 = (int)(v_l16);
        if (t1023 != (int)0) {
            ((il2c_vc0*)(t1023))->s1();
        }
    }
    t1029 = (int)(v_l12);
    if (t1029 != (int)0) {
        ((il2c_vc1*)(t1029))->s1();
    }
    t1036 = t1004;
    return t1036;
}

