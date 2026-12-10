// 0x00b7c790: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b7bd50/s00b7bd50.cpp, src/game/SPGonzago/_at_00b70000.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual int s25(int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9();
};
struct il2c_vc3 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_01688154[];
extern "C" unsigned char g_0168817c[];
struct C_00818330 { void FUN_00818330(); };
extern "C" int __cdecl FUN_00b3d250(...);

extern "C" void __cdecl FUN_00b7c790(int a4)
{
    int t1000;
    int t1002;
    int t1014;
    t1000 = (int)((int)(*(int*)g_0168817c));
    t1002 = (int)(t1000);
    if (t1000 != (int)0) {
        ((il2c_vc0*)(t1000))->s0();
    }
    t1000 = (int)FUN_00b3d250();
    t1014 = (int)(t1000);
    ((il2c_vc1*)(t1014))->s25((int)((int)(a4)), (int)((int)1));
    t1000 = (int)((int)(*(int*)g_0168817c));
    if (t1000 != (int)0) {
        if (t1002 == t1000) {
            ((C_00818330*)(t1000))->FUN_00818330();
            t1014 = (int)((int)(*(int*)g_0168817c));
            ((il2c_vc2*)(t1014))->s9();
            t1000 = (int)((int)(*(int*)g_0168817c));
            if (t1000 != (int)0) {
                *(int*)g_0168817c = (int)((int)0);
                ((il2c_vc3*)(t1000))->s1();
            }
            *(unsigned char*)g_01688154 = (unsigned char)((int)0);
        }
    }
    if (t1002 != (int)0) {
        t1014 = (int)(t1002);
        ((il2c_vc4*)(t1014))->s1();
        return;
    }
    return;
}
