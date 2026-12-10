// 0x0067dbc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0067d550/s0067d550.cpp, src/game/SPEngine/EACompressionStreamZLib.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

void __cdecl FUN_0086a3a0(...);
void __cdecl FUN_00f47380(...);
struct S0_0067dbc0 { virtual void v0();  __forceinline ~S0_0067dbc0() {} };
struct S1_0067dbc0 { virtual void v1(); char pad[4]; __forceinline ~S1_0067dbc0() {} };
struct il2c_m4_0067dbc0 {
    __forceinline void f() {
        int t1024;
        t1024 = (int)(*(int*)((char*)this));
        if (t1024 != (int)(0)) {
            ((il2c_vc1*)(t1024))->s2();
        }
    }
};
struct S2_0067dbc0 { char pad[4]; __forceinline ~S2_0067dbc0() {
        char* self = (char*)this - 12;
        ((il2c_m4_0067dbc0*)((int)((int)(self) + (int)12)))->f();
    } };
struct FUN_0067dbc0 : public S0_0067dbc0, public S1_0067dbc0 { virtual void v0(); virtual void v1(); S2_0067dbc0 m2; ~FUN_0067dbc0(); };

struct il2c_m1_0067dbc0 {
    __forceinline void f() {
        int t1012;
        int t1016;
        t1012 = (int)(*(int*)((char*)this));
        if (t1012 != (int)(0)) {
            FUN_0086a3a0((unsigned int)(t1012));
            t1016 = (int)(*(int*)((char*)this));
            FUN_00f47380((unsigned int)(t1016));
            *(int*)((char*)this) = (int)((int)(0));
        }
    }
};
struct il2c_m2_0067dbc0 {
    __forceinline void f() {
        int t1020;
        t1020 = (int)(*(int*)((char*)this));
        if (t1020 != (int)(0)) {
            FUN_00f47380((unsigned int)(t1020));
            *(int*)((char*)this) = (int)((int)(0));
        }
    }
};
struct il2c_m3_0067dbc0 {
    __forceinline void f() {
        int t1006;
        t1006 = (int)(*(int*)((char*)this));
        if (t1006 != (int)(0)) {
            *(int*)((char*)this) = (int)((int)(0));
            ((il2c_vc0*)(t1006))->s2();
        }
    }
};

FUN_0067dbc0::~FUN_0067dbc0()
{
    char* self = (char*)this;
    if ((unsigned char)*(unsigned char*)((char*)((int)(self)) + 22) != (unsigned char)((int)(0))) {
        if ((unsigned char)*(unsigned char*)((char*)((int)(self)) + 20) != (unsigned char)((int)(0))) {
            *(unsigned char*)((char*)((int)(self)) + 20) = (unsigned char)((unsigned char)((int)(0)));
            ((il2c_m3_0067dbc0*)((int)((int)(self) + (int)12)))->f();
        }
        ((il2c_m1_0067dbc0*)((int)((int)(self) + (int)24)))->f();
        ((il2c_m2_0067dbc0*)((int)((int)(self) + (int)28)))->f();
    }
}

