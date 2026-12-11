// 0x00cc2cb0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00cc22c0/s00cc22c0.cpp, src/game/SPGonzago/SPWeaponsView.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_01476804[];
struct C_00e92660 { void FUN_00e92660(); };

extern "C" void __fastcall FUN_00cc2cb0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1009;
    int t1015;
    int t1021;
    int t1027;
    int t1033;
    int t1039;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 52));
    *(int*)((char*)(t1002)) = (int)((int)g_01476804);
    if (t1003 != (int)0) {
        ((il2c_vc0*)(t1003))->s3((int)((int)0));
        t1009 = (int)(*(int*)((char*)(t1002) + 52));
        if (t1009 != (int)0) {
            *(int*)((char*)(t1002) + 52) = (int)((int)0);
            ((il2c_vc1*)(t1009))->s1();
        }
    }
    t1015 = (int)(*(int*)((char*)(t1002) + 56));
    if (t1015 != (int)0) {
        ((il2c_vc2*)(t1015))->s3((int)((int)0));
        t1021 = (int)(*(int*)((char*)(t1002) + 56));
        if (t1021 != (int)0) {
            *(int*)((char*)(t1002) + 56) = (int)((int)0);
            ((il2c_vc3*)(t1021))->s1();
        }
    }
    t1027 = (int)(*(int*)((char*)(t1002) + 56));
    if (t1027 != (int)0) {
        ((il2c_vc4*)(t1027))->s1();
    }
    t1033 = (int)(*(int*)((char*)(t1002) + 52));
    if (t1033 != (int)0) {
        ((il2c_vc5*)(t1033))->s1();
    }
    t1039 = (int)(t1002);
    ((C_00e92660*)(t1039))->FUN_00e92660();
    return;
}
