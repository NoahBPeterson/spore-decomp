// 0x008eb980: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008eb250/s008eb250.cpp, src/game/UTFSpore_Win32/Page.cpp.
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
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9(int, int);
};

struct C_008e2810 { int FUN_008e2810(); };

extern "C" void __fastcall FUN_008eb980(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1004;
    int t1007;
    int t1008;
    int t1013;
    int t5;
    int t1019;
    int t1020;
    int v_l8[2];
    int t1025;
    int t1026;
    int t1030;
    int t1031;
    t1002 = (int)((int)(self));
    t1004 = (int)(t1002 + (int)600);
    if ((int)*(int*)((char*)(t1002) + 600) != (int)0) {
        t1007 = (int)(*(int*)((char*)((int)(a4)) + 4));
        for (;;) {
            t1008 = (int)(*(int*)((char*)(t1004)));
            if ((int)*(int*)((char*)(t1008) + 8) != t1007) {
                t1004 = (int)(t1008 + (int)4);
                if ((int)*(int*)((char*)(t1008) + 4) != (int)0) {
                    continue;
                }
                return;
            }
            break;
        }
        if ((int)*(int*)((char*)((int)(a4))) == (int)2) {
            t1013 = (int)(*(int*)((char*)((int)(a4)) + 16));
            t5 = (int)(t1013);
            ((il2c_vc0*)(t1008))->s1((int)(t5));
        } else {
            t5 = (int)((int)0);
            ((il2c_vc1*)(t1008))->s1((int)(t5));
        }
        if ((int)*(int*)((char*)((int)(a4))) != (int)4) {
            if ((unsigned char)*(unsigned char*)((char*)((int)(a4)) + 8) == (unsigned char)0) {
                t1019 = (int)(*(int*)((char*)(t1002) + 36));
                t1020 = (int)((C_008e2810*)(t1019))->FUN_008e2810();
                (*(int*)&v_l8[1]) = (int)((int)6);
                (*(int*)&v_l8[0]) = (int)(t1020);
                t1025 = (int)((int)&v_l8);
                t1026 = (int)(t1020);
                ((il2c_vc2*)(t1026))->s9((int)(t1025), (int)((int)1));
            }
        }
        t1030 = (int)(*(int*)((char*)(t1004)));
        t1031 = (int)(*(int*)((char*)(t1030) + 4));
        *(int*)((char*)(t1004)) = (int)(t1031);
    }
    return;
}
