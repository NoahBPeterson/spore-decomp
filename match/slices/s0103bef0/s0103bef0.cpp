// 0x0103bef0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0103b3e0/s0103b3e0.cpp, src/game/SPGonzago/SPSpaceTrading.cpp.
struct il2c_bv12 { int d[3]; };
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};

struct C_010398e0 { int FUN_010398e0(il2c_bv12, unsigned int); };
struct C_0103b8d0 { bool FUN_0103b8d0(unsigned int, unsigned int); };

extern "C" bool __fastcall FUN_0103bef0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1004;
    int v_l4;
    int t1005;
    int t1009;
    int t1;
    int t1010;
    int t1013;
    int t1014;
    int t1018;
    bool t1019;
    bool t1025;
    int t1029;
    bool t1036;
    t1004 = (int)((int)&v_l4);
    t1005 = (int)((int)(self));
    t1009 = (int)(t1005);
    v_l4 = (int)((int)0);
    t1 = (int)((int)&a4);
    t1010 = (int)((C_010398e0*)(t1009))->FUN_010398e0((*(il2c_bv12*)(t1)), (unsigned int)(t1004));
    if ((unsigned char)(t1010) != (unsigned char)0) {
        t1013 = (int)(v_l4);
        t1014 = (int)(t1005);
        t1019 = ((C_0103b8d0*)(t1014))->FUN_0103b8d0((unsigned int)(t1013), (unsigned int)((int)0));
        t1018 = (int)(v_l4);
        if (t1018 != (int)0) {
            ((il2c_vc1*)(t1018))->s1();
        }
        t1025 = t1019;
        return t1025;
    }
    t1029 = (int)(v_l4);
    if (t1029 != (int)0) {
        ((il2c_vc2*)(t1029))->s1();
    }
    t1036 = true;
    return (bool)(t1036);
}
