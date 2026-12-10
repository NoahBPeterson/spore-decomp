// 0x00e14d00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e14a30/s00e14a30.cpp, src/game/SPGonzago/SPUIMissions.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
};
struct il2c_bi_iii { int m0; int m1; int m2; __forceinline il2c_bi_iii(int p0, int p1, int p2) { m0 = p0; m1 = p1; m2 = p2; } il2c_bi_iii(const il2c_bi_iii&); };

extern "C" unsigned char g_013f09b4[];
struct C_00e49a40 { void FUN_00e49a40(unsigned int); };
struct C_00e4a6e0 { int FUN_00e4a6e0(); };
struct C_00e4a790 { int FUN_00e4a790(il2c_bi_iii); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" void __fastcall FUN_00e14d00(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1002;
    int t1005;
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    int t1016;
    int t1022;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 60) == (int)0) {
        t1005 = (int)FUN_00f473a0((unsigned int)((int)164), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
        if (t1005 != (int)0) {
            t1008 = (int)(t1005);
            t1009 = (int)((C_00e4a6e0*)(t1008))->FUN_00e4a6e0();
            t1012 = (int)(t1009);
        } else {
            t1012 = (int)((int)0);
        }
        t1013 = (int)(*(int*)((char*)(t1002) + 60));
        if (t1012 != t1013) {
            if (t1012 != (int)0) {
                t1016 = (int)(t1012);
                ((il2c_vc0*)(t1016))->s2();
            }
            *(int*)((char*)(t1002) + 60) = (int)(t1012);
            if (t1013 != (int)0) {
                t1022 = (int)(t1013);
                ((il2c_vc1*)(t1022))->s3();
            }
        }
        ((C_00e49a40*)(((int)(*(int*)((char*)(t1002) + 60)))))->FUN_00e49a40((unsigned int)((int)0));
    }
    ((C_00e4a790*)(((int)(*(int*)((char*)(t1002) + 60)))))->FUN_00e4a790((il2c_bi_iii((int)((int)(a4)), (int)((int)(a8)), (int)((int)(a12)))));
    return;
}

