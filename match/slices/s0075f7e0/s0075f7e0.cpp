// 0x0075f7e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0075ee90/s0075ee90.cpp, src/game/SPEngine/SPGraphicsRenderer.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

struct C_0075eda0 { void FUN_0075eda0(); };
struct C_0075f3f0 { void FUN_0075f3f0(); };
struct C_00922130 { int FUN_00922130(); };
struct S0_0075f7e0 { virtual void v0();  __forceinline ~S0_0075f7e0() {} };
struct S1_0075f7e0 { virtual void v1(); char pad[32]; __forceinline ~S1_0075f7e0() {} };
struct S2_0075f7e0 { char pad[100]; ~S2_0075f7e0(); };
struct S3_0075f7e0 { char pad[664]; ~S3_0075f7e0(); };
struct S4_0075f7e0 { char pad[12]; ~S4_0075f7e0(); };
struct S5_0075f7e0 { char pad[28]; ~S5_0075f7e0(); };
struct S6_0075f7e0 { char pad[4]; ~S6_0075f7e0(); };
struct FUN_0075f7e0 : public S0_0075f7e0, public S1_0075f7e0 { virtual void v0(); virtual void v1(); S2_0075f7e0 m2; S3_0075f7e0 m3; S4_0075f7e0 m4; S5_0075f7e0 m5; S6_0075f7e0 m6; ~FUN_0075f7e0(); };

FUN_0075f7e0::~FUN_0075f7e0()
{
    char* self = (char*)this;
    int t1004;
    int t1027;
    t1004 = (int)(*(int*)((char*)((int)(self)) + 1596));
    if (t1004 != (int)0) {
        ((il2c_vc0*)(t1004))->s1();
    }
}

