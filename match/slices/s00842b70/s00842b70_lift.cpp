// 0x00842b70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00842b70/s00842b70.cpp.
struct C_00837fa0 { void FUN_00837fa0(); };
struct C_0083c7c0 { int FUN_0083c7c0(); };
void __cdecl FUN_00f47380(...) throw();
struct S0_00842b70 { char pad[16]; ~S0_00842b70(); };
struct S1_00842b70 { char pad[40]; __forceinline ~S1_00842b70() {
        char* self = (char*)this - 16;
        int t1012;
        t1012 = (int)(*(int*)((char*)((int)(self)) + 16));
        if (t1012 != (int)0) {
            if (t1012 != (int)*(int*)((char*)((int)(self)) + 32)) {
                FUN_00f47380((unsigned int)(t1012));
            }
        }
    } };
struct S2_00842b70 { char pad[4]; __forceinline ~S2_00842b70() {
        char* self = (char*)this - 56;
        int t1008;
        t1008 = (int)(*(int*)((char*)((int)(self)) + 56));
        if (t1008 != (int)0) {
            if (t1008 != (int)*(int*)((char*)((int)(self)) + 72)) {
                FUN_00f47380((unsigned int)(t1008));
            }
        }
    } };
struct FUN_00842b70 { S0_00842b70 m0; S1_00842b70 m1; S2_00842b70 m2; ~FUN_00842b70(); };

FUN_00842b70::~FUN_00842b70()
{
    char* self = (char*)this;
    int t1004;
    int t1016;
    int t1017;
    t1004 = (int)((int)(self) + (int)96);
    ((C_00837fa0*)(t1004))->FUN_00837fa0();
}
