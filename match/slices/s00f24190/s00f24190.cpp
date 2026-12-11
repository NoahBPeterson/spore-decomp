// 0x00f24190: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f23cd0/s00f23cd0.cpp, src/game/SPGonzago/_at_00f20000.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
};
struct il2c_vc2 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_016c8318[];
struct C_00f24120 { int FUN_00f24120(unsigned int, unsigned int, unsigned int); };

extern "C" void __cdecl FUN_00f24190(int a4, int a8)
{
    int x4;
    int t1001;
    int t1004;
    int t1009;
    int t1012;
    int t1016;
    int t1017;
    int t1025;
    int t1031;
    t1001 = (int)((int)(a4));
    {
        int v_l8[2];
        (*(int*)&v_l8[0]) = (int)(t1001);
        if (t1001 != (int)0) {
            t1004 = (int)(t1001);
            ((il2c_vc0*)(t1004))->s0();
        }
        t1009 = (int)((int)(a8));
        (*(int*)&v_l8[1]) = (int)(t1009);
        if (t1009 != (int)0) {
            t1012 = (int)(t1009);
            ((il2c_vc1*)(t1012))->s0();
        }
        *(unsigned char*)&(x4) = (unsigned char)((int)0);
        t1016 = (int)((int)(x4));
        t1017 = (int)((int)&v_l8);
    }
    ((C_00f24120*)(((int)((int)(*(int*)g_016c8318)))))->FUN_00f24120((unsigned int)(((int)((int)&x4))), (unsigned int)(t1017), (unsigned int)(t1016));
    if (t1009 != (int)0) {
        t1025 = (int)(t1009);
        ((il2c_vc2*)(t1025))->s1();
    }
    if (t1001 != (int)0) {
        t1031 = (int)(t1001);
        ((il2c_vc3*)(t1031))->s1();
        return;
    }
    return;
}
