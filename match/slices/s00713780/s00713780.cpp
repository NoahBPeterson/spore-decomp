// 0x00713780: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00712e10/s00712e10.cpp, src/game/SPEngine/SPGraphicsMaterialManager.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual int s1();
};

struct C_00693230 { void FUN_00693230(unsigned int, unsigned int) throw(); };
struct C_0070e890 { void FUN_0070e890(unsigned int, unsigned int) throw(); };
struct C_0070f520 { void FUN_0070f520(unsigned int, unsigned int) throw(); };
struct C_00712320 { void FUN_00712320(unsigned int, unsigned int) throw(); };
struct C_00713560 { int FUN_00713560(); };
struct C_00922130 { void FUN_00922130(); };
void __cdecl FUN_00f47380(...) throw();
struct S0_00713780 { virtual void v0();  __forceinline ~S0_00713780() {} };
struct S1_00713780 { virtual void v1(); char pad[4]; __forceinline ~S1_00713780() {} };
struct il2c_m1_00713780 {
    __forceinline void f() {
        int t1065;
        t1065 = (int)(*(int*)((char*)this));
        if (t1065 != (int)0) {
            ((il2c_vc1*)(t1065))->s1();
        }
    }
};
struct S2_00713780 { char pad[4]; __forceinline ~S2_00713780() {
        char* self = (char*)this - 12;
        ((il2c_m1_00713780*)((int)((int)(self) + (int)12)))->f();
    } };
struct S3_00713780 { char pad[356]; ~S3_00713780(); };
struct il2c_m2_00713780 {
    __forceinline int f() {
        int t1056;
        ((C_00712320*)((int)this))->FUN_00712320((unsigned int)((int)(*(int*)((char*)this + 4))), (unsigned int)((int)(*(int*)((char*)this + 8))));
        t1056 = (int)(*(int*)((char*)((int)this) + 8));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        return t1056;
    }
};
struct S4_00713780 { char pad[32]; __forceinline ~S4_00713780() {
        int t1051;
        int t1056;
        int t1057;
        char* self = (char*)this - 372;
        t1051 = (int)((int)(self) + (int)372);
        t1056 = ((il2c_m2_00713780*)((int)((int)(self) + (int)372)))->f();
        t1057 = (int)(*(int*)((char*)(t1051) + 4));
        if ((unsigned int)(t1056) > (unsigned int)1) {
            FUN_00f47380((unsigned int)(t1057));
        }
    } };
struct il2c_m3_00713780 {
    __forceinline int f() {
        int t1044;
        ((C_00693230*)((int)this))->FUN_00693230((unsigned int)((int)(*(int*)((char*)this + 4))), (unsigned int)((int)(*(int*)((char*)this + 8))));
        t1044 = (int)(*(int*)((char*)((int)this) + 8));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        return t1044;
    }
};
struct S5_00713780 { char pad[36]; __forceinline ~S5_00713780() {
        int t1039;
        int t1044;
        int t1045;
        char* self = (char*)this - 404;
        t1039 = (int)((int)(self) + (int)404);
        t1044 = ((il2c_m3_00713780*)((int)((int)(self) + (int)404)))->f();
        t1045 = (int)(*(int*)((char*)(t1039) + 4));
        if ((unsigned int)(t1044) > (unsigned int)1) {
            FUN_00f47380((unsigned int)(t1045));
        }
    } };
struct il2c_m4_00713780 {
    __forceinline void f() {
        int t1033;
        ((C_0070f520*)((int)this))->FUN_0070f520((unsigned int)((int)(*(int*)((char*)this))), (unsigned int)((int)(*(int*)((char*)this + 4))));
        t1033 = (int)(*(int*)((char*)((int)this)));
        if (t1033 != (int)0) {
            if (t1033 != (int)*(int*)((char*)((int)this) + 16)) {
                FUN_00f47380((unsigned int)(t1033));
            }
        }
    }
};
struct S6_00713780 { char pad[76]; __forceinline ~S6_00713780() {
        char* self = (char*)this - 440;
        ((il2c_m4_00713780*)((int)((int)(self) + (int)472)))->f();
    } };
struct il2c_m5_00713780 {
    __forceinline void f() {
        int t1020;
        t1020 = (int)(*(int*)((char*)this));
        if (t1020 != (int)0) {
            ((il2c_vc0*)(t1020))->s1();
        }
    }
};
struct S7_00713780 { char pad[64]; __forceinline ~S7_00713780() {
        char* self = (char*)this - 516;
        ((il2c_m5_00713780*)((int)((int)(self) + (int)516)))->f();
    } };
struct il2c_m6_00713780 {
    __forceinline int f() {
        int t1016;
        ((C_0070e890*)((int)this))->FUN_0070e890((unsigned int)((int)(*(int*)((char*)this))), (unsigned int)((int)(*(int*)((char*)this + 4))));
        t1016 = (int)(*(int*)((char*)((int)this)));
        return t1016;
    }
};
struct S8_00713780 { char pad[4]; __forceinline ~S8_00713780() {
        int t1016;
        char* self = (char*)this - 580;
        t1016 = ((il2c_m6_00713780*)((int)((int)(self) + (int)580)))->f();
        if (t1016 != (int)0) {
            if ((int)*(int*)((char*)(t1016) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1016));
            }
        }
    } };
struct FUN_00713780 : public S0_00713780, public S1_00713780 { virtual void v0(); virtual void v1(); S2_00713780 m2; S3_00713780 m3; S4_00713780 m4; S5_00713780 m5; S6_00713780 m6; S7_00713780 m7; S8_00713780 m8; ~FUN_00713780(); };

FUN_00713780::~FUN_00713780()
{
    char* self = (char*)this;
    int t1005;
    t1005 = (int)((int)(self) + (int)600);
    ((C_00922130*)(t1005))->FUN_00922130();
}
