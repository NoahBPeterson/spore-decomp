// 0x00a30280: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a2f660/s00a2f660.cpp, src/game/SPAudio/AudioSystem.cpp.
extern "C" unsigned char g_013ef094[];
struct C_0068fb70 { void FUN_0068fb70(unsigned int, unsigned int); };
struct C_00a1b6c0 { void FUN_00a1b6c0(unsigned int, unsigned int); };
struct C_00a24480 { void FUN_00a24480(unsigned int, unsigned int); };
struct C_00a34620 { int FUN_00a34620(); };
void __cdecl FUN_00f47380(...) throw();
struct S0_00a30280 { char pad[8]; __forceinline ~S0_00a30280() {
        char* self = (char*)this - 8;

        *(int*)((char*)((int)(self)) + 8) = (int)((int)g_013ef094);
    } };
struct S1_00a30280 { char pad[2408]; ~S1_00a30280(); };
struct il2c_m4_00a30280 {
    __forceinline void f() {
        int t1052;
        t1052 = (int)(*(int*)((char*)this));
        if (((int)(((int)(*(int*)((char*)this + 8))) - t1052)) > (int)1) {
            if (t1052 != (int)(0)) {
                FUN_00f47380((unsigned int)(t1052));
            }
        }
    }
};
struct S2_00a30280 { char pad[16]; __forceinline ~S2_00a30280() {
        char* self = (char*)this - 2424;
        ((il2c_m4_00a30280*)((int)((int)(self) + (int)2424)))->f();
    } };
struct il2c_m5_00a30280 {
    __forceinline void f() {
        int t1046;
        t1046 = (int)(*(int*)((char*)this));
        if (((int)(((int)(*(int*)((char*)this + 8))) - t1046)) > (int)1) {
            if (t1046 != (int)(0)) {
                FUN_00f47380((unsigned int)(t1046));
            }
        }
    }
};
struct S3_00a30280 { char pad[4]; __forceinline ~S3_00a30280() {
        char* self = (char*)this - 2440;
        ((il2c_m5_00a30280*)((int)((int)(self) + (int)2440)))->f();
    } };
struct FUN_00a30280 { char p0[8]; S0_00a30280 m0; S1_00a30280 m1; S2_00a30280 m2; S3_00a30280 m3; ~FUN_00a30280(); };

struct il2c_m1_00a30280 {
    __forceinline void f() {
        int t1013;
        int t1014;
        ((C_0068fb70*)((int)this))->FUN_0068fb70((unsigned int)(((int)(*(int*)((char*)this + 4)))), (unsigned int)(((int)(*(int*)((char*)this + 8)))));
        t1013 = (int)(*(int*)((char*)((int)this) + 8));
        t1014 = (int)(*(int*)((char*)((int)this) + 4));
        *(int*)((char*)((int)this) + 12) = (int)((int)(0));
        do {
            if ((unsigned int)(t1013) > (unsigned int)1) {
                if (t1014 != (int)*(int*)((char*)((int)this) + 48)) {
                    if ((unsigned int)(t1014) >= (unsigned int)*(int*)((char*)((int)this) + 36)) {
                        if ((unsigned int)(t1014) < (unsigned int)*(int*)((char*)((int)this) + 40)) {
                            *(int*)((char*)(t1014)) = (int)(((int)(*(int*)((char*)((int)this) + 28))));
                            *(int*)((char*)((int)this) + 28) = (int)(t1014);
                            break;
                        }
                    }
                    FUN_00f47380((unsigned int)(t1014));
                }
            }
        } while (0);
    }
};
struct il2c_m2_00a30280 {
    __forceinline void f() {
        int t1027;
        int t1028;
        ((C_00a1b6c0*)((int)this))->FUN_00a1b6c0((unsigned int)(((int)(*(int*)((char*)this + 4)))), (unsigned int)(((int)(*(int*)((char*)this + 8)))));
        t1027 = (int)(*(int*)((char*)((int)this) + 8));
        t1028 = (int)(*(int*)((char*)((int)this) + 4));
        *(int*)((char*)((int)this) + 12) = (int)((int)(0));
        do {
            if ((unsigned int)(t1027) > (unsigned int)1) {
                if (t1028 != (int)*(int*)((char*)((int)this) + 48)) {
                    if ((unsigned int)(t1028) >= (unsigned int)*(int*)((char*)((int)this) + 36)) {
                        if ((unsigned int)(t1028) < (unsigned int)*(int*)((char*)((int)this) + 40)) {
                            *(int*)((char*)(t1028)) = (int)(((int)(*(int*)((char*)((int)this) + 28))));
                            *(int*)((char*)((int)this) + 28) = (int)(t1028);
                            break;
                        }
                    }
                    FUN_00f47380((unsigned int)(t1028));
                }
            }
        } while (0);
    }
};
struct il2c_m3_00a30280 {
    __forceinline void f() {
        int t1040;
        int t1041;
        ((C_00a24480*)((int)this))->FUN_00a24480((unsigned int)(((int)(*(int*)((char*)this + 4)))), (unsigned int)(((int)(*(int*)((char*)this + 8)))));
        t1040 = (int)(*(int*)((char*)((int)this) + 8));
        t1041 = (int)(*(int*)((char*)((int)this) + 4));
        *(int*)((char*)((int)this) + 12) = (int)((int)(0));
        do {
            if ((unsigned int)(t1040) > (unsigned int)1) {
                if (t1041 != (int)*(int*)((char*)((int)this) + 48)) {
                    if ((unsigned int)(t1041) >= (unsigned int)*(int*)((char*)((int)this) + 36)) {
                        if ((unsigned int)(t1041) < (unsigned int)*(int*)((char*)((int)this) + 40)) {
                            *(int*)((char*)(t1041)) = (int)(((int)(*(int*)((char*)((int)this) + 28))));
                            *(int*)((char*)((int)this) + 28) = (int)(t1041);
                            break;
                        }
                    }
                    FUN_00f47380((unsigned int)(t1041));
                }
            }
        } while (0);
    }
};

FUN_00a30280::~FUN_00a30280()
{
    char* self = (char*)this;
    ((il2c_m1_00a30280*)((int)((int)(self) + (int)5644)))->f();
    ((il2c_m2_00a30280*)((int)((int)(self) + (int)3540)))->f();
    ((il2c_m3_00a30280*)((int)((int)(self) + (int)2460)))->f();
}
