// 0x00ae4520: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ae3ed0/s00ae3ed0.cpp.
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)

extern "C" int __cdecl FUN_00ae4520(int a4, int a8, int a12)
{
    int t1006;
    int t1008;
    int t1009;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1016;
    int t1018;
    int t1024;
    if (a4 != (int)(a8)) {
        do {
            t1006 = (int)(*(int*)((char*)(a4) + 96));
            if (t1006 != (int)0) {
                t1006 = (int)(t1006 + (int)8);
                t1008 = (int)(t1006);
                _InterlockedDecrement((long volatile*)(t1008));
                t1012 = (int)(t1006);
                t1013 = (int)_InterlockedExchangeAdd((long volatile*)(t1012), 0);
                if (t1013 < (int)1) {
                    _InterlockedIncrement((long volatile*)(t1006));
                } else {
                    _InterlockedExchangeAdd((long volatile*)(t1006), 0);
                }
            }
            if ((int)(*(int*)((char*)(a4) + 56)) != (int)0) {
                t1018 = (int)(*(int*)((char*)(a4) + 56));
                ((il2c_vc0*)(t1018))->s1();
            }
            a4 = (int)(a4 + (int)100);
            a12 = (int)(a12 + (int)100);
        } while (a4 != (int)(a8));
    }
    return (int)(a12);
}
