// 0x00f03ff0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f031a0/s00f031a0.cpp, src/game/SPEditors/_at_00f00000.cpp.
struct il2c_vc0 {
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
    virtual int s11(int, int);
};

extern "C" int __cdecl FUN_0067dd60(...);

extern "C" bool __fastcall FUN_00f03ff0(char* self, int edx_unused, int a4, int a8, int a12)
{
    char* il2c_v0;
    int t1001;
    int t1002;
    int t1004;
    bool t1006;
    int t1007;
    int t3;
    int t1008;
    int t1009;
    int t4;
    int t1011;
    int t1012;
    int t1017;
    int v_l12[3];
    int t1018;
    int t1019;
    int t1022;
    int t1024;
    int t1025;
    bool t1027;
    il2c_v0 = (char*)((int)(self)) + 208;
    t1002 = (int)(*(int*)(il2c_v0 + 4) - *(int*)il2c_v0);
    t1004 = (int)(t1002 >> (int)2);
    t1006 = ((unsigned int)((int)(a4)) < (unsigned int)(t1004));
    if (t1006 != (unsigned char)0) {
        if ((unsigned char)(a12) != (unsigned char)0) {
            t1007 = (int)(*(int*)((char*)((int)(self)) + 228));
            t3 = (int)((int)(a4) * (int)4);
            t1008 = (int)(t1007 + t3);
        } else {
            t1009 = (int)(*(int*)((char*)((int)(self)) + 208));
            t4 = (int)((int)(a4) * (int)4);
            t1008 = (int)(t1009 + t4);
        }
        t1011 = (int)(*(int*)((char*)(t1008)));
        t1012 = (int)FUN_0067dd60();
        t1017 = (int)((int)&v_l12);
        t1018 = (int)(t1012);
        t1019 = (int)((il2c_vc0*)(t1018))->s11((int)(t1017), (int)(t1011));
        t1022 = (int)(*(int*)((char*)(t1019)));
        *(int*)((char*)((int)(a8))) = (int)(t1022);
        t1024 = (int)(*(int*)((char*)(t1019) + 4));
        *(int*)((char*)((int)(a8)) + 4) = (int)(t1024);
        t1025 = (int)(*(int*)((char*)(t1019) + 8));
        *(int*)((char*)((int)(a8)) + 8) = (int)(t1025);
    }
    t1027 = t1006;
    return t1027;
}
