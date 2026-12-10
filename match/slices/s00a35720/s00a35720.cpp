// 0x00a35720: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a34e80/s00a34e80.cpp, src/game/SPAudio/SPAudioAmbienceLayer.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

struct C_00a1b6c0 { void FUN_00a1b6c0(unsigned int, unsigned int); };
struct C_00a35570 { void FUN_00a35570(); };
void __cdecl FUN_00f47380(...) throw();
struct S0_00a35720 { virtual void v0();  __forceinline ~S0_00a35720() {} };
struct S1_00a35720 { virtual void v1(); char pad[4]; __forceinline ~S1_00a35720() {} };
struct il2c_m3_00a35720 {
    __forceinline void f() {
        int t1039;
        t1039 = (int)(*(int*)((char*)this));
        if (t1039 != (int)0) {
            ((il2c_vc0*)(t1039))->s1();
        }
    }
};
struct S2_00a35720 { char pad[4]; __forceinline ~S2_00a35720() {
        char* self = (char*)this - 12;
        ((il2c_m3_00a35720*)((int)((int)(self) + (int)12)))->f();
    } };
struct il2c_m4_00a35720 {
    __forceinline void f() {
        int t1033;
        t1033 = (int)(*(int*)((char*)this));
        if (((int)(((int)(*(int*)((char*)this + 8))) - t1033)) > (int)1) {
            if (t1033 != (int)0) {
                FUN_00f47380((unsigned int)(t1033));
            }
        }
    }
};
struct S3_00a35720 { char pad[20]; __forceinline ~S3_00a35720() {
        char* self = (char*)this - 16;
        ((il2c_m4_00a35720*)((int)((int)(self) + (int)16)))->f();
    } };
struct il2c_m5_00a35720 {
    __forceinline void f() {
        int t1028;
        t1028 = (int)(*(int*)((char*)this));
        if (t1028 != (int)0) {
            FUN_00f47380((unsigned int)(t1028));
        }
    }
};
struct S4_00a35720 { char pad[4]; __forceinline ~S4_00a35720() {
        char* self = (char*)this - 36;
        ((il2c_m5_00a35720*)((int)((int)(self) + (int)36)))->f();
    } };
struct FUN_00a35720 : public S0_00a35720, public S1_00a35720 { virtual void v0(); virtual void v1(); S2_00a35720 m2; S3_00a35720 m3; S4_00a35720 m4; ~FUN_00a35720(); };

struct il2c_m1_00a35720 {
    __forceinline void f() {
        int t1018;
        int t1019;
        ((C_00a1b6c0*)((int)this))->FUN_00a1b6c0((unsigned int)(((int)(*(int*)((char*)this + 4)))), (unsigned int)(((int)(*(int*)((char*)this + 8)))));
        t1018 = (int)(*(int*)((char*)((int)this) + 8));
        t1019 = (int)(*(int*)((char*)((int)this) + 4));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        do {
            if ((unsigned int)(t1018) > (unsigned int)1) {
                if (t1019 != (int)*(int*)((char*)((int)this) + 48)) {
                    if ((unsigned int)(t1019) >= (unsigned int)*(int*)((char*)((int)this) + 36)) {
                        if ((unsigned int)(t1019) < (unsigned int)*(int*)((char*)((int)this) + 40)) {
                            *(int*)((char*)(t1019)) = (int)(((int)(*(int*)((char*)((int)this) + 28))));
                            *(int*)((char*)((int)this) + 28) = (int)(t1019);
                            break;
                        }
                    }
                    FUN_00f47380((unsigned int)(t1019));
                }
            }
        } while (0);
    }
};
struct il2c_m2_00a35720 {
    __forceinline void f() {
        int t1004;
        t1004 = (int)(*(int*)((char*)this));
        if (((int)(((int)(*(int*)((char*)this + 8))) - t1004)) > (int)1) {
            if (t1004 != (int)0) {
                FUN_00f47380((unsigned int)(t1004));
            }
        }
    }
};

FUN_00a35720::~FUN_00a35720()
{
    char* self = (char*)this;
    ((il2c_m2_00a35720*)((int)((int)(self) + (int)620)))->f();
    ((il2c_m1_00a35720*)((int)((int)(self) + (int)140)))->f();
    ((C_00a35570*)(((int)((int)(self) + (int)116))))->FUN_00a35570();
}

