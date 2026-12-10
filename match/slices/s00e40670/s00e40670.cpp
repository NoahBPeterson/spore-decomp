// 0x00e40670: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e3f970/s00e3f970.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};

struct C_00ceb2b0 { int FUN_00ceb2b0(unsigned int); };
struct C_00e5c780 { int FUN_00e5c780(unsigned int, unsigned int); };

extern "C" int __fastcall FUN_00e40670(char* self, int edx_unused, int a4)
{
    int x4;
    int t1004;
    int t1006;
    int t1009;
    int t1013;
    int t1014;
    int v_l4;
    int t1015;
    int t1016;
    int t1017;
    int t1020;
    unsigned char t1021;
    int t1024;
    int t1030;
    int t1034;
    int t1035;
    int t1036;
    int t1039;
    int t1042;
    int t1046;
    int t1055;
    t1004 = (int)((int)(a4));
    t1006 = (int)((int)(self));
    *(int*)&(x4) = (int)(t1004);
    if (t1004 != (int)0) {
        t1009 = (int)(t1004);
        ((il2c_vc0*)(t1009))->s0();
    }
    t1013 = (int)((int)&x4);
    t1014 = (int)((int)&v_l4);
    t1015 = (int)(t1006 + (int)256);
    t1016 = (int)(t1015);
    t1017 = (int)((C_00e5c780*)(t1016))->FUN_00e5c780((unsigned int)(t1014), (unsigned int)(t1013));
    t1020 = (int)(t1006 + (int)260);
    t1021 = (unsigned char)((int)(*(int*)((char*)(t1017))) != (int)(t1020));
    if (t1004 != (int)0) {
        t1024 = (int)(t1004);
        ((il2c_vc1*)(t1024))->s1();
    }
    if (t1021 != (unsigned char)0) {
        *(int*)&(x4) = (int)(t1004);
        if (t1004 != (int)0) {
            t1030 = (int)(t1004);
            ((il2c_vc2*)(t1030))->s0();
        }
        t1034 = (int)((int)&x4);
        t1035 = (int)(t1015);
        t1036 = (int)((C_00ceb2b0*)(t1035))->FUN_00ceb2b0((unsigned int)(t1034));
        t1039 = (int)(*(int*)((char*)(t1036)));
        if (t1004 != (int)0) {
            t1042 = (int)(t1004);
            ((il2c_vc3*)(t1042))->s1();
        }
        t1046 = (int)(t1039);
        return (int)(t1046);
    }
    t1055 = (int)((int)0);
    return (int)(t1055);
}

