// 0x0082f8a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0082ec70/s0082ec70.cpp, src/game/Spui/SPUIShader.cpp.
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
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_0164e90d[];
extern "C" unsigned char g_0164e910[];
extern "C" unsigned char g_0164e990[];
extern "C" unsigned char g_0164ea4c[];
extern "C" int __cdecl FUN_0082f6e0(...);
struct C_009265b0 { void FUN_009265b0(); };
struct C_00956a30 { void FUN_00956a30(); };
struct C_00962d10 { void FUN_00962d10(); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_0082f8a0(char* self, int edx_unused)
{
    int t1004;
    int t1011;
    int t1020;
    int t1026;
    int t1030;
    if ((unsigned char)*(unsigned char*)g_0164e90d != (unsigned char)0) {
        ((C_00956a30*)(int)self)->FUN_00956a30();
        t1004 = *(int*)g_0164e910;
        *(int*)((char*)(*(int*)g_0164e910) + 3168) -= 1;
        if (*(int*)(char*)(t1004 + 3168) == 0) {
            ((C_00962d10*)(t1004 + 3112))->FUN_00962d10();
        }
        t1011 = (int)FUN_0082f6e0();
        ((il2c_vc0*)t1011)->s9();
        t1020 = *(int*)g_0164ea4c;
        if (t1020 != 0) {
            *(int*)g_0164ea4c = 0;
            ((il2c_vc1*)t1020)->s1();
        }
        t1026 = *(int*)g_0164e910;
        FUN_00f47380((unsigned int)t1026);
        *(int*)g_0164e910 = 0;
        *(unsigned char*)g_0164e90d = (unsigned char)0;
        t1030 = (int)g_0164e990;
        ((C_009265b0*)t1030)->FUN_009265b0();
        return;
    }
    return;
}
