// 0x007220c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00721240/s00721240.cpp, src/game/SPEngine/SPGraphicsMeshJoin.cpp.
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedDecrement, _InterlockedExchange)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    __forceinline int il2c_release4() {
        long r = _InterlockedDecrement((long volatile*)((char*)this + 4));
        if (r == 0) {
            _InterlockedExchange((long volatile*)((char*)this + 4), 1);
            delete this;
        }
        return r;
    }
    virtual ~il2c_vc2();
};

extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
struct C_00721810 { void FUN_00721810(unsigned int, unsigned int) throw(); };
void __cdecl FUN_00f47380(...) throw();
struct S0_007220c0 { virtual void v0(); char pad[4]; __forceinline ~S0_007220c0() {} };
struct S1_007220c0 { char pad[4]; __forceinline ~S1_007220c0() {
        char* self = (char*)this - 8;
        int t1040;
        t1040 = (int)(*(int*)((char*)((int)(self)) + 8));
        if (t1040 != (int)0) {
            ((il2c_vc2*)(*(int*)((char*)((int)(self)) + 8)))->il2c_release4();
        }
    } };
struct S2_007220c0 { char pad[20]; __forceinline ~S2_007220c0() {
        char* self = (char*)this - 12;
        int t1029;
        int t1030;
        int t1031;
        int t1036;
        t1029 = (int)(*(int*)((char*)((int)(self)) + 16));
        t1030 = (int)(*(int*)((char*)((int)(self)) + 12));
        t1031 = (int)((int)(self) + (int)12);
        ((C_00721810*)(t1031))->FUN_00721810((unsigned int)(t1030), (unsigned int)(t1029));
        t1036 = (int)(*(int*)((char*)(t1031)));
        if (t1036 != (int)0) {
            if ((int)*(int*)((char*)(t1036) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1036));
            }
        }
    } };
struct S3_007220c0 { char pad[4]; __forceinline ~S3_007220c0() {
        char* self = (char*)this - 32;
        int t1023;
        t1023 = (int)(*(int*)((char*)((int)(self)) + 44));
        if (t1023 != (int)0) {
            ((il2c_vc1*)(t1023))->s1();
        }
    } };
struct __declspec(novtable) FUN_007220c0 : public S0_007220c0 { virtual void v0(); S1_007220c0 m1; S2_007220c0 m2; S3_007220c0 m3; ~FUN_007220c0(); };

FUN_007220c0::~FUN_007220c0()
{
    char* self = (char*)this;
    int t1005;
    int t1009;
    int t1013;
    int t1017;
    t1005 = (int)(*(int*)((char*)((int)(self)) + 112));
    if (t1005 != (int)0) {
        if ((int)*(int*)((char*)(t1005) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1005));
        }
    }
    t1009 = (int)(*(int*)((char*)((int)(self)) + 92));
    if (t1009 != (int)0) {
        if ((int)*(int*)((char*)(t1009) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1009));
        }
    }
    t1013 = (int)(*(int*)((char*)((int)(self)) + 72));
    if (t1013 != (int)0) {
        if ((int)*(int*)((char*)(t1013) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1013));
        }
    }
    t1017 = (int)(*(int*)((char*)((int)(self)) + 64));
    if (t1017 != (int)0) {
        ((il2c_vc0*)(t1017))->s1();
    }
}
