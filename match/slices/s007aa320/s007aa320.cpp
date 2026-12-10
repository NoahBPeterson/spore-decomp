// 0x007aa320: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007a9ae0/s007a9ae0.cpp, src/game/SPEngine/SPGraphicsTextureManager.cpp.
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)
struct C_00690120 { void FUN_00690120(); };

extern "C" void __fastcall FUN_007aa320(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1007;
    int t1008;
    int t1019;
    int t1025;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 4));
    if (t1003 != (int)0) {
        *(int*)((char*)(t1002) + 4) = (int)((int)0);
        ((C_00690120*)(t1003))->FUN_00690120();
    }
    t1007 = (int)(*(int*)((char*)(t1002)));
    if (t1007 != (int)0) {
        t1008 = (int)(t1007 + (int)16);
        *(int*)((char*)(t1002)) = (int)((int)0);
        _InterlockedDecrement((long volatile*)(((int)(t1008))));
        if (((int)_InterlockedExchangeAdd((long volatile*)(((int)(t1008))), (long)(((int)((int)0))))) < (int)1) {
            _InterlockedIncrement((long volatile*)(t1008));
        } else {
            _InterlockedExchangeAdd((long volatile*)(t1008), (long)(((int)((int)0))));
        }
    }
    t1019 = (int)(*(int*)((char*)(t1002) + 8));
    if (t1019 != (int)0) {
        *(int*)((char*)(t1002) + 8) = (int)((int)0);
        ((il2c_vc0*)(t1019))->s1();
    }
    t1025 = (int)(*(int*)((char*)(t1002) + 12));
    if (t1025 != (int)0) {
        *(int*)((char*)(t1002) + 12) = (int)((int)0);
        ((il2c_vc1*)(t1025))->s1();
        return;
    }
    return;
}

