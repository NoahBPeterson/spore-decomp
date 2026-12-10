// 0x007a5020: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007a41c0/s007a41c0.cpp, src/game/SPEngine/SPGraphicsSystem.cpp.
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
    virtual void s5(int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int);
};
struct il2c_vc5 {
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
    virtual void s13();
};

extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)

extern "C" void __fastcall FUN_007a5020(char* self, int edx_unused)
{
    int t1003;
    int t1013;
    int t1014;
    int t1033;
    int t1034;
    int t1053;
    int t1054;
    int t1073;
    int t1074;
    int t1093;
    int t1094;
    t1003 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1003) + 84) != ((int)((int)0))) {
        ((il2c_vc0*)(((int)(*(int*)((char*)(t1003) + 24)))))->s5((int)(((int)(*(int*)((char*)(t1003) + 216)))), (int)(((int)(*(int*)((char*)(t1003) + 220)))));
        t1013 = (int)(*(int*)((char*)(t1003) + 84));
        if (t1013 != ((int)((int)0))) {
            t1014 = (int)(t1013 + (int)8);
            *(int*)((char*)(t1003) + 84) = (int)(((int)((int)0)));
            _InterlockedDecrement((long volatile*)(((int)(t1014))));
            if (((int)_InterlockedExchangeAdd((long volatile*)(((int)(t1014))), (long)(((int)((int)0))))) < (int)1) {
                _InterlockedIncrement((long volatile*)(t1014));
            } else {
                _InterlockedExchangeAdd((long volatile*)(t1014), (long)(((int)((int)0))));
            }
        }
    }
    if ((int)*(int*)((char*)(t1003) + 108) != ((int)((int)0))) {
        ((il2c_vc1*)(((int)(*(int*)((char*)(t1003) + 24)))))->s5((int)(((int)(*(int*)((char*)(t1003) + 256)))), (int)(((int)(*(int*)((char*)(t1003) + 260)))));
        t1033 = (int)(*(int*)((char*)(t1003) + 108));
        if (t1033 != ((int)((int)0))) {
            t1034 = (int)(t1033 + (int)8);
            *(int*)((char*)(t1003) + 108) = (int)(((int)((int)0)));
            _InterlockedDecrement((long volatile*)(((int)(t1034))));
            if (((int)_InterlockedExchangeAdd((long volatile*)(((int)(t1034))), (long)(((int)((int)0))))) < (int)1) {
                _InterlockedIncrement((long volatile*)(t1034));
            } else {
                _InterlockedExchangeAdd((long volatile*)(t1034), (long)(((int)((int)0))));
            }
        }
    }
    if ((int)*(int*)((char*)(t1003) + 96) != ((int)((int)0))) {
        ((il2c_vc2*)(((int)(*(int*)((char*)(t1003) + 24)))))->s5((int)(((int)(*(int*)((char*)(t1003) + 240)))), (int)(((int)(*(int*)((char*)(t1003) + 244)))));
        t1053 = (int)(*(int*)((char*)(t1003) + 96));
        if (t1053 != ((int)((int)0))) {
            t1054 = (int)(t1053 + (int)8);
            *(int*)((char*)(t1003) + 96) = (int)(((int)((int)0)));
            _InterlockedDecrement((long volatile*)(((int)(t1054))));
            if (((int)_InterlockedExchangeAdd((long volatile*)(((int)(t1054))), (long)(((int)((int)0))))) < (int)1) {
                _InterlockedIncrement((long volatile*)(t1054));
            } else {
                _InterlockedExchangeAdd((long volatile*)(t1054), (long)(((int)((int)0))));
            }
        }
    }
    if ((int)*(int*)((char*)(t1003) + 100) != ((int)((int)0))) {
        ((il2c_vc3*)(((int)(*(int*)((char*)(t1003) + 24)))))->s5((int)(((int)(*(int*)((char*)(t1003) + 248)))), (int)(((int)(*(int*)((char*)(t1003) + 252)))));
        t1073 = (int)(*(int*)((char*)(t1003) + 100));
        if (t1073 != ((int)((int)0))) {
            t1074 = (int)(t1073 + (int)8);
            *(int*)((char*)(t1003) + 100) = (int)(((int)((int)0)));
            _InterlockedDecrement((long volatile*)(((int)(t1074))));
            if (((int)_InterlockedExchangeAdd((long volatile*)(((int)(t1074))), (long)(((int)((int)0))))) < (int)1) {
                _InterlockedIncrement((long volatile*)(t1074));
            } else {
                _InterlockedExchangeAdd((long volatile*)(t1074), (long)(((int)((int)0))));
            }
        }
    }
    if ((int)*(int*)((char*)(t1003) + 112) != ((int)((int)0))) {
        ((il2c_vc4*)(((int)(*(int*)((char*)(t1003) + 24)))))->s5((int)(((int)(*(int*)((char*)(t1003) + 264)))), (int)(((int)(*(int*)((char*)(t1003) + 268)))));
        t1093 = (int)(*(int*)((char*)(t1003) + 112));
        if (t1093 != ((int)((int)0))) {
            t1094 = (int)(t1093 + (int)8);
            *(int*)((char*)(t1003) + 112) = (int)(((int)((int)0)));
            _InterlockedDecrement((long volatile*)(((int)(t1094))));
            if (((int)_InterlockedExchangeAdd((long volatile*)(((int)(t1094))), (long)(((int)((int)0))))) < (int)1) {
                _InterlockedIncrement((long volatile*)(t1094));
            } else {
                _InterlockedExchangeAdd((long volatile*)(t1094), (long)(((int)((int)0))));
            }
        }
    }
    ((il2c_vc5*)(((int)(t1003))))->s13();
    return;
}

