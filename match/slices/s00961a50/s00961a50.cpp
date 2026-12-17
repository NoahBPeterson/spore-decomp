// 0x00961a50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00960be0/s00960be0.cpp, src/game/UTFSpore_Win32/Window.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int);
};

extern "C" unsigned char g_0154ef48[];
struct C_009613e0 { void FUN_009613e0(); };

extern "C" void __fastcall FUN_00961a50(char* self, int edx_unused)
{
    int t1003;
    int t1005;
    int t1007;
    int t1008;
    int t1011;
    int t1012;
    int t1013;
    int t1019;
    int t1023;
    int t1024;
    int t1026;
    int t1033;
    t1003 = (int)((int)(self));
    t1005 = (int)(t1003 + (int)100);
    t1007 = (int)(*(int*)((char*)(t1005)));
    if (t1007 != t1005) {
        do {
            t1008 = (int)(*(int*)((char*)(t1007) + 8));
            if (t1008 != (int)g_0154ef48) {
                int v_l28[7];
                t1011 = (int)((int)&v_l28);
                t1012 = (int)(t1003 + (int)4); int& ax1 = t1012;
                t1013 = (int)(t1008);
                il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1008);
                (*(int*)&v_l28[2]) = (int)((int)4097);
                rq1->s6((int)(ax1), (int)(t1011));
                t1019 = (int)(t1008);
                ((il2c_vc1*)(t1019))->s1();
                *(int*)((char*)(t1007) + 8) = (int)((int)g_0154ef48);
                *(int*)((char*)(t1007) + 12) = (int)((int)0);
            }
            t1007 = (int)(*(int*)((char*)(t1007)));
        } while (t1007 != t1005);
    }
    if ((int)*(int*)((char*)(t1003) + 116) == (int)0) {
        t1023 = (int)(*(int*)((char*)(t1005)));
        if (t1023 != t1005) {
            do {
                t1024 = (int)(*(int*)((char*)(t1005) + 8));
                t1026 = (int)(t1023);
                t1023 = (int)(*(int*)((char*)(t1023)));
                ((il2c_vc2*)(t1024))->s3((int)(t1026), (int)((int)16));
            } while (t1023 != t1005);
        }
        *(int*)((char*)(t1005)) = (int)(t1005);
        *(int*)((char*)(t1005) + 4) = (int)(t1005);
    }
    t1033 = (int)(t1003);
    ((C_009613e0*)(t1033))->FUN_009613e0();
    return;
}
