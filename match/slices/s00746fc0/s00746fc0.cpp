// 0x00746fc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007469b0/s007469b0.cpp, src/game/SPEngine/SPGraphicsModelManager.cpp.
void __cdecl FUN_0073a820(...);
void __cdecl FUN_00ae9670(...);
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedDecrement, _InterlockedExchange)
struct il2c_vc0 {
    __forceinline int il2c_release4() {
        long r = _InterlockedDecrement((long volatile*)((char*)this + 4));
        if (r == 0) {
            _InterlockedExchange((long volatile*)((char*)this + 4), 1);
            delete this;
        }
        return r;
    }
    virtual ~il2c_vc0();
};

extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
struct C_00745340 { int FUN_00745340(); };
void __cdecl FUN_00f47380(...);
void __stdcall FUN_011e0b22(unsigned int, unsigned int, unsigned int, unsigned int);
struct S0_00746fc0 { char pad[148]; ~S0_00746fc0(); };
struct S1_00746fc0 { char pad[24]; __forceinline ~S1_00746fc0() {
        char* self = (char*)this - 156;
        FUN_011e0b22((unsigned int)((int)((int)(self) + (int)156)), (unsigned int)((int)4), (unsigned int)((int)6), (unsigned int)((int)&FUN_0073a820));
    } };
struct S2_00746fc0 { char pad[36]; __forceinline ~S2_00746fc0() {
        char* self = (char*)this - 180;
        FUN_011e0b22((unsigned int)((int)((int)(self) + (int)180)), (unsigned int)((int)4), (unsigned int)((int)6), (unsigned int)((int)&FUN_0073a820));
    } };
struct S3_00746fc0 { char pad[4]; __forceinline ~S3_00746fc0() {
        char* self = (char*)this - 216;
        int t1018;
        t1018 = (int)(*(int*)((char*)((int)(self)) + 216));
        if (t1018 != (int)0) {
            ((il2c_vc0*)(*(int*)((char*)((int)(self)) + 216)))->il2c_release4();
        }
    } };
struct FUN_00746fc0 { char p0[8]; S0_00746fc0 m0; S1_00746fc0 m1; S2_00746fc0 m2; S3_00746fc0 m3; ~FUN_00746fc0(); };

FUN_00746fc0::~FUN_00746fc0()
{
    char* self = (char*)this;
    int t1005;
    int t1007;
    int t1014;
    t1005 = (int)(*(int*)((char*)((int)(self)) + 220));
    if (t1005 != (int)0) {
        t1007 = (int)(t1005 + (int)(-4));
        FUN_011e0b22((unsigned int)(t1005), (unsigned int)((int)72), (unsigned int)((int)(*(int*)((char*)(t1005) - 4))), (unsigned int)((int)&FUN_00ae9670));
        FUN_00f47380((unsigned int)(t1007));
        *(int*)((char*)((int)(self)) + 220) = (int)((int)0);
    }
    t1014 = (int)(*(int*)((char*)((int)(self)) + 224));
    if (t1014 != (int)0) {
        FUN_00f47380((unsigned int)(t1014));
        *(int*)((char*)((int)(self)) + 224) = (int)((int)0);
    }
}
