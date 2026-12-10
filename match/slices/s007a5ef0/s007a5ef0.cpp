// 0x007a5ef0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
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

extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)

extern "C" void __fastcall FUN_007a5ef0(char* self, int edx_unused)
{
    int t1004;
    int t1006;
    int t1007;
    int t1008;
    int t1017;
    int t1018;
    t1004 = (int)((int)(self));
    t1006 = (int)(t1004 + (int)140);
    t1007 = (int)(t1004 + (int)328);
    t1008 = (int)((int)2);
    do {
        if ((int)*(int*)((char*)(t1006) + 16) != (int)0) {
            ((il2c_vc0*)(((int)(*(int*)((char*)(t1004) + 24)))))->s5((int)(((int)(*(int*)((char*)(t1007))))), (int)(((int)(*(int*)((char*)(t1007) + 4)))));
            t1017 = (int)(*(int*)((char*)(t1006)));
            if (t1017 != (int)0) {
                t1018 = (int)(t1017 + (int)8);
                *(int*)((char*)(t1006)) = (int)((int)0);
                _InterlockedDecrement((long volatile*)(((int)(t1018))));
                if (((int)_InterlockedExchangeAdd((long volatile*)(((int)(t1018))), (long)(((int)((int)0))))) < (int)1) {
                    _InterlockedIncrement((long volatile*)(t1018));
                } else {
                    _InterlockedExchangeAdd((long volatile*)(t1018), (long)(((int)((int)0))));
                }
            }
        }
        t1007 = (int)(t1007 + (int)8);
        t1006 = (int)(t1006 + (int)4);
        t1008 = (int)(t1008 - (int)1);
    } while (t1008 != (int)0);
    return;
}

