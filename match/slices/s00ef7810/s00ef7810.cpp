// 0x00ef7810: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ef6db0/s00ef6db0.cpp, src/game/SPEditors/_at_00ef0000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};

extern "C" unsigned char g_016c7aa4[];
struct C_005c2e50 { int FUN_005c2e50(); };
struct C_005cae30 { int FUN_005cae30(unsigned int); int FUN_005cae30(unsigned int, unsigned int); };
struct C_007f54d0 { int FUN_007f54d0(); };
struct C_00a1ad60 { int FUN_00a1ad60(); };
struct C_00f3e8a0 { int FUN_00f3e8a0(unsigned int); };

extern "C" void __fastcall FUN_00ef7810(char* self, int edx_unused, int a4)
{
    int t1001;
    int v_l4;
    int t1002;
    int t1003;
    int t1011;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    unsigned char t1022;
    int t1023;
    int t1026;
    int t1029;
    int t1032;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    int t1049;
    *(int*)((char*)(int)self + 68) = -1;
    t1001 = *(int*)g_016c7aa4;
    v_l4 = (int)self;
    t1003 = *(int*)((char*)*(int*)((char*)t1001 + 20) + 20);
    if (t1003 != 0) {
        t1001 = (int)((C_005c2e50*)(int)((C_005cae30*)(int)((C_00a1ad60*)t1003)->FUN_00a1ad60())->FUN_005cae30((unsigned int)0, (unsigned int)0))->FUN_005c2e50();
        t1017 = t1001;
        t1021 = *(int*)((char*)t1017 + 56) - *(int*)((char*)t1017 + 52) >> 2;
        t1023 = (int)(unsigned char)((int)(unsigned char)a4 != (int)(unsigned char)0);
        if (t1023 < t1021) {
            for (;;) {
                t1026 = (int)((C_005cae30*)t1017)->FUN_005cae30((unsigned int)t1023);
                if (t1026 != 0) {
                    t1032 = (int)((il2c_vc0*)(t1026 + 12))->s3(119725667);
                } else {
                    t1032 = 0;
                }
                t1036 = *(int*)((char*)*(int*)g_016c7aa4 + 116);
                t1001 = (int)((C_00f3e8a0*)t1036)->FUN_00f3e8a0((unsigned int)(int)((C_007f54d0*)t1032)->FUN_007f54d0());
                if (t1001 != 0) {
                    break;
                }
                t1023 = t1023 + 1;
                if (t1023 >= t1021) {
                    return;
                }
            }
            *(int*)((char*)v_l4 + 68) = t1023;
        }
    }
    return;
}
