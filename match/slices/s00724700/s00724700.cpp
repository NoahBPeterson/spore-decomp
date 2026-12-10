// 0x00724700: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00724100/s00724100.cpp, src/game/SPEngine/SPGraphicsMeshJoin.cpp.
struct C_0041eb80 { int FUN_0041eb80(); };
struct C_006df3b0 { void FUN_006df3b0(); };
struct C_006df9d0 { void FUN_006df9d0(unsigned int, unsigned int); };
void __cdecl FUN_00f47380(...) throw();
struct S0_00724700 { char pad[4]; ~S0_00724700(); };
struct FUN_00724700 { char p0[4]; S0_00724700 m0; ~FUN_00724700(); };

FUN_00724700::~FUN_00724700()
{
    char* self = (char*)this;
    int t1004;
    int t1008;
    int t1009;
    int t1011;
    int t1012;
    int t1016;
    int t1020;
    int t1025;
    int t1030;
    t1004 = (int)(*(int*)((char*)((int)(self)) + 604));
    if (t1004 != (int)0) {
        if ((int)*(int*)((char*)(t1004) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1004));
        }
    }
    t1008 = (int)(*(int*)((char*)((int)(self)) + 588));
    t1009 = (int)(*(int*)((char*)((int)(self)) + 584));
    t1011 = (int)((int)(self) + (int)584);
    ((C_006df9d0*)(t1011))->FUN_006df9d0((unsigned int)(t1009), (unsigned int)(t1008));
    t1016 = (int)(*(int*)((char*)(t1011)));
    if (t1016 != (int)0) {
        if ((int)*(int*)((char*)(t1016) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1016));
        }
    }
    t1020 = (int)(*(int*)((char*)((int)(self)) + 564));
    if (t1020 != (int)0) {
        if ((int)*(int*)((char*)(t1020) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1020));
        }
    }
    t1025 = (int)((int)(self) + (int)24);
    ((C_006df3b0*)(t1025))->FUN_006df3b0();
}
