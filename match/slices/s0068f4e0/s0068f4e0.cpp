// 0x0068f4e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0068e670/s0068e670.cpp, src/game/SPEngine/SPJobManager.cpp.
struct C_00922610 { int FUN_00922610(); };
struct C_00922e10 { void FUN_00922e10(); };
struct S0_0068f4e0 { char pad[4]; __forceinline ~S0_0068f4e0() {
        char* self = (char*)this - 8;
        int t1008;
        t1008 = (int)((int)(self) + (int)16);
        *(int*)((char*)((int)(self)) + 8) = (int)((int)0);
        *(int*)((char*)((int)(self)) + 12) = (int)((int)0);
        ((C_00922610*)(t1008))->FUN_00922610();
    } };
struct FUN_0068f4e0 { char p0[8]; S0_0068f4e0 m0; ~FUN_0068f4e0(); };

FUN_0068f4e0::~FUN_0068f4e0()
{
    char* self = (char*)this;
    int t1004;
    int t1009;
    t1004 = (int)((int)(self) + (int)32);
    ((C_00922e10*)(t1004))->FUN_00922e10();
}

