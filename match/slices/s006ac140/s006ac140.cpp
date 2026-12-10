// 0x006ac140: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006ab3d0/s006ab3d0.cpp, src/game/SPEngine/SPResource.cpp.
void __cdecl FUN_006abeb0(...);
void __cdecl FUN_00f47410(...);
struct C_009266b0 { void FUN_009266b0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00926720 { void FUN_00926720(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct S0_006ac140 { char pad[4]; S0_006ac140(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); ~S0_006ac140(); };
struct FUN_006ac140 { S0_006ac140 m0; FUN_006ac140(int a4); };

FUN_006ac140::FUN_006ac140(int a4) : m0((unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)128), (unsigned int)((int)0), (unsigned int)((int)(-1)), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0))
{
    char* self = (char*)this;
    int t1007;
    int t1012;
    ((C_009266b0*)((int)(self)))->FUN_009266b0((unsigned int)((int)20), (unsigned int)((int)0), (unsigned int)((int)512), (unsigned int)((int)0), (unsigned int)((int)(-1)), (unsigned int)((int)&FUN_006abeb0), (unsigned int)((int)&FUN_00f47410), (unsigned int)((int)(self)));
    return;
}

