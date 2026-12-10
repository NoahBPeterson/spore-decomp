// 0x00a70ec0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a6ff50/s00a6ff50.cpp, src/game/Swarm/EffectsWorld.cpp.
struct il2c_vc0 {
    virtual void s0(int, int, int);
};

extern "C" unsigned char g_01456024[];
struct C_00a6d7b0 { int FUN_00a6d7b0(unsigned int, unsigned int); };
struct C_00a70bb0 { int FUN_00a70bb0(); };
struct C_00a70df0 { int FUN_00a70df0(unsigned int); };
struct C_00a82370 { void FUN_00a82370(unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" int __fastcall FUN_00a70ec0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1004;
    int t1007;
    int t1010;
    int t1017;
    int t1020;
    int t1029;
    int t1033;
    t1004 = (int)((int)(self));
    t1007 = (int)((C_00a6d7b0*)(((int)(*(int*)((char*)(t1004) + 20)))))->FUN_00a6d7b0((unsigned int)((int)(a4)), (unsigned int)((int)(a8)));
    t1010 = (int)(t1007);
    if (t1010 < (int)0) {
        return (int)(((int)((int)0)));
    }
    t1017 = (int)((C_00a70bb0*)(((int)(t1004))))->FUN_00a70bb0();
    t1020 = (int)(t1017);
    ((il2c_vc0*)((t1020 + (int)(4))))->s0((int)(t1004), (int)(((int)(*(int*)((char*)(t1004) + 20)))), (int)((int)0));
    *(int*)((char*)(t1020) + 44) |= (int)64;
    if ((int)(a12) != (int)0) {
        t1029 = (int)FUN_00f473a0((unsigned int)((int)216), (unsigned int)((int)g_01456024), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
        if (t1029 != (int)0) {
            t1033 = (int)((C_00a70df0*)(((int)(t1029))))->FUN_00a70df0((unsigned int)((int)(a12)));
        } else {
            t1033 = (int)((int)0);
        }
        *(int*)((char*)(t1020) + 380) = (int)(t1033);
    }
    *(int*)((char*)(t1020) + 32) = (int)(t1010);
    ((C_00a82370*)(((int)(t1020))))->FUN_00a82370((unsigned int)(((int)(((int)(((int)(t1010 & (int)16777215)) * (int)88)) + (int)*(int*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1004) + 20)))) + 44)))) + (((int)(((int)(t1010)) >> (int)24)))*4)))) + 52)))));
    return (int)(((int)(t1020)));
}
