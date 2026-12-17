// 0x009de6e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009dd6a0/s009dd6a0.cpp, src/game/SPCreatureAnim/gait_record.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int, int);
};

extern "C" unsigned char g_01448138[];
struct C_009dc6a0 { int FUN_009dc6a0(); };
struct C_009dc760 { void FUN_009dc760(unsigned int); };
struct C_009dd6a0 { int FUN_009dd6a0(); };
extern "C" void __stdcall FUN_009dd780(unsigned int);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" bool __cdecl FUN_009de6e0(int a4, int a8)
{
    int t1013;
    int t1016;
    int t1018;
    int t1022;
    int t1023;
    bool t1037;
    bool t1043;
    char* __restrict rp_a4 = (char*)(a4);
    t1013 = (int)(*(int*)(rp_a4 + 24));
    t1016 = (int)(*(int*)(rp_a4));
    t1018 = (int)(((int)(((int)(((int)(((int)(((int)((C_009dd6a0*)(((int)((int)(a4)))))->FUN_009dd6a0()))) + ((int)((C_009dc6a0*)(((int)((int)(a4)))))->FUN_009dc6a0()))) + ((int)(t1016 * (int)8)))) + (int)24)) + ((int)(t1013 * (int)124)));
    t1022 = (int)(((int)FUN_00f473a0((unsigned int)(t1018), (unsigned int)((int)g_01448138), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0))));
    t1023 = (int)((int)(a4));
    *(int*)((char*)(t1022)) = (int)((int)1414086983);
    *(int*)((char*)(t1022) + 4) = (int)(t1018);
    *(int*)((char*)(t1022) + 8) = (int)((int)11);
    *(int*)((char*)(t1022) + 12) = (int)((int)1);
    ((C_009dc760*)(t1023))->FUN_009dc760((unsigned int)(t1022));
    FUN_009dd780((unsigned int)(t1022));
    t1037 = ((int)(((int)((il2c_vc0*)((int)(a8)))->s3((int)(t1022), (int)((int)(*(int*)((char*)(t1022) + 4)))))) == (int)(*(int*)((char*)(t1022) + 4)));
    FUN_00f47380((unsigned int)(t1022));
    t1043 = t1037;
    return t1043;
}
