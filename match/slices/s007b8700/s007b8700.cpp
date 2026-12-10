// 0x007b8700: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007b7ac0/s007b7ac0.cpp, src/game/SPEngine/SPGraphicsThumbnailManager.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

struct C_00a23920 { int FUN_00a23920(); };
struct S0_007b8700 { virtual void v0();  __forceinline ~S0_007b8700() {} };
struct S1_007b8700 { virtual void v1(); char pad[4]; __forceinline ~S1_007b8700() {} };
struct S2_007b8700 { char pad[4]; ~S2_007b8700(); };
struct FUN_007b8700 : public S0_007b8700, public S1_007b8700 { virtual void v0(); virtual void v1(); S2_007b8700 m2; ~FUN_007b8700(); };

FUN_007b8700::~FUN_007b8700()
{
    char* self = (char*)this;
    int t1004;
    int t1011;
    t1004 = (int)(*(int*)((char*)((int)(self)) + 48));
    if (t1004 != (int)0) {
        ((il2c_vc0*)(t1004))->s2();
    }
}

