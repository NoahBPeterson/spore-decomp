// 0x00bf0a60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00befc40/s00befc40.cpp, src/game/SPGonzago/_at_00bf0000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};

struct C_00bc3170 { int FUN_00bc3170(); };

extern "C" void __fastcall FUN_00bf0a60(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1005;
    int t1011;
    int t1015;
    int t1021;
    int t1024;
    int t1030;
    t1004 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1004) + 684) == (int)(a4)) {
        t1005 = (int)(*(volatile int*)((char*)(t1004) + 684));
        if (t1005 != (int)0) {
            *(int*)((char*)(t1004) + 684) = (int)((int)0);
            ((il2c_vc0*)(t1005))->s1();
        }
        t1011 = (int)(t1004 + (int)688);
        ((C_00bc3170*)(t1011))->FUN_00bc3170();
    }
    if ((int)*(int*)((char*)(t1004) + 720) == (int)(a4)) {
        t1015 = (int)(*(volatile int*)((char*)(t1004) + 720));
        if (t1015 != (int)0) {
            *(int*)((char*)(t1004) + 720) = (int)((int)0);
            ((il2c_vc1*)(t1015))->s1();
        }
        t1021 = (int)(t1004 + (int)728);
        ((C_00bc3170*)(t1021))->FUN_00bc3170();
    }
    if ((int)*(int*)((char*)(t1004) + 760) == (int)(a4)) {
        t1024 = (int)(*(volatile int*)((char*)(t1004) + 760));
        if (t1024 != (int)0) {
            *(int*)((char*)(t1004) + 760) = (int)((int)0);
            ((il2c_vc2*)(t1024))->s1();
        }
        t1030 = (int)(t1004 + (int)768);
        ((C_00bc3170*)(t1030))->FUN_00bc3170();
    }
    return;
}

