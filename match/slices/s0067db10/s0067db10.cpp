// 0x0067db10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0067d550/s0067d550.cpp, src/game/SPEngine/EACompressionStreamZLib.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

struct C_0067d720 { void FUN_0067d720(); };
void __cdecl FUN_008676e0(...);
void __cdecl FUN_00f47380(...);
struct S0_0067db10 { virtual void v0();  __forceinline ~S0_0067db10() {} };
struct S1_0067db10 { virtual void v1(); char pad[4]; __forceinline ~S1_0067db10() {} };
struct S2_0067db10 { char pad[4]; __forceinline ~S2_0067db10() {
        char* self = (char*)this - 12;
        int t1019;
        t1019 = (int)(*(int*)((char*)((int)(self)) + 12));
        if (t1019 != (int)0) {
            ((il2c_vc0*)(t1019))->s2();
        }
    } };
struct FUN_0067db10 : public S0_0067db10, public S1_0067db10 { virtual void v0(); virtual void v1(); S2_0067db10 m2; ~FUN_0067db10(); };

FUN_0067db10::~FUN_0067db10()
{
    char* self = (char*)this;
    int t1007;
    int t1011;
    int t1015;
    if ((unsigned char)*(unsigned char*)((char*)((int)(self)) + 17) != (unsigned char)0) {
        if ((unsigned char)*(unsigned char*)((char*)((int)(self)) + 16) != (unsigned char)0) {
            ((C_0067d720*)((int)(self)))->FUN_0067d720();
        }
        t1007 = (int)(*(int*)((char*)((int)(self)) + 20));
        if (t1007 != (int)0) {
            FUN_008676e0((unsigned int)(t1007));
            t1011 = (int)(*(int*)((char*)((int)(self)) + 20));
            FUN_00f47380((unsigned int)(t1011));
            *(int*)((char*)((int)(self)) + 20) = (int)((int)0);
        }
        t1015 = (int)(*(int*)((char*)((int)(self)) + 32));
        if (t1015 != (int)0) {
            FUN_00f47380((unsigned int)(t1015));
            *(int*)((char*)((int)(self)) + 32) = (int)((int)0);
        }
    }
}
