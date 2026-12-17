// 0x007a51d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007a51d0/s007a51d0.cpp, src/game/SPEngine/SPGraphicsSystem.cpp.
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
};

extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)

extern "C" void __fastcall FUN_007a51d0(char* self, int edx_unused)
{
    int t1002;
    int t1011;
    int t1012;
    int t1014;
    int t1016;
    int t1019;
    int t1021;
    int t1031;
    int t1032;
    int t1034;
    int t1036;
    int t1039;
    int t1041;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 88) != (int)0) {
        ((il2c_vc0*)(((int)(*(int*)((char*)(t1002) + 24)))))->s5((int)(((int)(*(int*)((char*)(t1002) + 224)))), (int)(((int)(*(int*)((char*)(t1002) + 228)))));
        t1011 = (int)(*(int*)((char*)(t1002) + 88));
        if (t1011 != (int)0) {
            t1012 = (int)(t1011 + (int)8);
            *(int*)((char*)(t1002) + 88) = (int)((int)0);
            _InterlockedDecrement((long volatile*)(((int)(t1012))));
            if (((int)_InterlockedExchangeAdd((long volatile*)(((int)(t1012))), 0)) < (int)1) {
                _InterlockedIncrement((long volatile*)(t1012));
            } else {
                _InterlockedExchangeAdd((long volatile*)(t1012), 0);
            }
        }
    }
    if ((int)*(int*)((char*)(t1002) + 92) != (int)0) {
        ((il2c_vc1*)(((int)(*(int*)((char*)(t1002) + 24)))))->s5((int)(((int)(*(int*)((char*)(t1002) + 232)))), (int)(((int)(*(int*)((char*)(t1002) + 236)))));
        t1031 = (int)(*(int*)((char*)(t1002) + 92));
        if (t1031 != (int)0) {
            t1032 = (int)(t1031 + (int)8);
            *(int*)((char*)(t1002) + 92) = (int)((int)0);
            _InterlockedDecrement((long volatile*)(((int)(t1032))));
            if (((int)_InterlockedExchangeAdd((long volatile*)(((int)(t1032))), 0)) < (int)1) {
                _InterlockedIncrement((long volatile*)(t1032));
            } else {
                _InterlockedExchangeAdd((long volatile*)(t1032), 0);
            }
        }
    }
    ((il2c_vc2*)(((int)(t1002))))->s12();
    return;
}
