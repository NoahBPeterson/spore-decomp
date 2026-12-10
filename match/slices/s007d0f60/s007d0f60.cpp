// 0x007d0f60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct C_007d08e0 { int FUN_007d08e0(unsigned int, unsigned int) throw(); };
struct C_007d0d00 { void FUN_007d0d00(); };
int __cdecl FUN_00f47380(...) throw();
struct S0_007d0f60 { virtual void v0(); char pad[44]; __forceinline ~S0_007d0f60() {} };
struct il2c_m2_007d0f60 {
    __forceinline int f() {
        int t1017;
        int t1018;
        int t1024;
        t1017 = (int)(*(int*)((char*)this + 4));
        t1018 = (int)(*(int*)((char*)this));
        ((C_007d08e0*)((int)this))->FUN_007d08e0((unsigned int)(t1018), (unsigned int)(t1017));
        t1024 = (int)(*(int*)((char*)((int)this)));
        return t1024;
    }
};
struct S1_007d0f60 { char pad[20]; __forceinline ~S1_007d0f60() {
        int t1024;
        char* self = (char*)this - 48;
        t1024 = ((il2c_m2_007d0f60*)((int)((int)(self) + (int)48)))->f();
        if (t1024 != (int)0) {
            if ((int)*(int*)((char*)(t1024) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1024));
            }
        }
    } };
struct il2c_m3_007d0f60 {
    __forceinline void f() {
        int t1013;
        t1013 = (int)(*(int*)((char*)this));
        if (t1013 != (int)0) {
            if ((int)*(int*)((char*)(t1013) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1013));
            }
        }
    }
};
struct S2_007d0f60 { char pad[4]; __forceinline ~S2_007d0f60() {
        char* self = (char*)this - 68;
        ((il2c_m3_007d0f60*)((int)((int)(self) + (int)68)))->f();
    } };
struct __declspec(novtable) FUN_007d0f60 : public S0_007d0f60 { virtual void v0(); S1_007d0f60 m1; S2_007d0f60 m2; ~FUN_007d0f60(); };

struct il2c_m1_007d0f60 {
    __forceinline void f() {
        int t1005;
        t1005 = (int)(*(int*)((char*)this));
        if (t1005 != (int)0) {
            if ((int)*(int*)((char*)(t1005) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1005));
            }
        }
    }
};

FUN_007d0f60::~FUN_007d0f60()
{
    int t1009;
    char* self = (char*)this;
    ((il2c_m1_007d0f60*)((int)((int)(self) + (int)108)))->f();
    t1009 = (int)((int)(self) + (int)88);
    ((C_007d0d00*)(t1009))->FUN_007d0d00();
}

