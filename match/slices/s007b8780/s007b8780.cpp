// 0x007b8780: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007b7ac0/s007b7ac0.cpp, src/game/SPEngine/SPGraphicsThumbnailManager.cpp.
struct C_007b6b60 { int FUN_007b6b60(); };
struct C_00a23920 { void FUN_00a23920(); };
struct S0_007b8780 { virtual void v0();  __forceinline ~S0_007b8780() {} };
struct S1_007b8780 { virtual void v1(); char pad[4]; __forceinline ~S1_007b8780() {} };
struct S2_007b8780 { char pad[4]; ~S2_007b8780(); };
struct FUN_007b8780 : public S0_007b8780, public S1_007b8780 { virtual void v0(); virtual void v1(); S2_007b8780 m2; ~FUN_007b8780(); };

FUN_007b8780::~FUN_007b8780()
{
    char* self = (char*)this;
    int t1004;
    int t1009;
    t1004 = (int)((int)(self) + (int)32);
    ((C_00a23920*)(t1004))->FUN_00a23920();
}
