// 0x00a370d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a36d60/s00a36d60.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

void __cdecl FUN_00f47380(...) throw();
struct S0_00a370d0 { virtual void v0();  __forceinline ~S0_00a370d0() {} };
struct S1_00a370d0 { virtual void v1(); char pad[4]; __forceinline ~S1_00a370d0() {} };
struct S2_00a370d0 { char pad[4]; __forceinline ~S2_00a370d0() {
        char* self = (char*)this - 12;
        int t1010;
        t1010 = (int)(*(int*)((char*)((int)(self)) + 12));
        if (t1010 != (int)0) {
            if (t1010 != (int)*(int*)((char*)((int)(self)) + 28)) {
                FUN_00f47380((unsigned int)(t1010));
            }
        }
    } };
struct FUN_00a370d0 : public S0_00a370d0, public S1_00a370d0 { virtual void v0(); virtual void v1(); S2_00a370d0 m2; ~FUN_00a370d0(); };

FUN_00a370d0::~FUN_00a370d0()
{
    char* self = (char*)this;
    int t1004;
    t1004 = (int)(*(int*)((char*)((int)(self)) + 880));
    if (t1004 != (int)0) {
        ((il2c_vc0*)(t1004))->s1();
    }
}

