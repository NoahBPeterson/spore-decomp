// 0x00998200: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00997f50/s00997f50.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int);
};

extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)
extern "C" void __cdecl FUN_00957c20(...);

extern "C" int __fastcall FUN_00998200(char* self, int edx_unused)
{
    int t1002;
    int t1005;
    int t1009;
    int t1010;
    int t1014;
    t1002 = (int)((int)(self));
    t1005 = (int)_InterlockedExchangeAdd((long volatile*)(((int)(t1002 + (int)12))), (long)(((int)((int)0))));
    if (t1005 == (int)1) {
        if ((int)*(int*)((char*)(t1002) + 4) != (int)0) {
            FUN_00957c20((unsigned int)(t1002), (unsigned int)((int)0));
        }
    }
    t1009 = (int)(t1002 + (int)8);
    t1010 = (int)(t1009 + (int)4);
    t1014 = (int)_InterlockedDecrement((long volatile*)(((int)(t1010))));
    if (t1014 == (int)0) {
        _InterlockedExchange((long volatile*)(t1010), (long)(((int)((int)1))));
        if (t1009 != (int)0) {
            ((il2c_vc0*)(t1009))->s2((int)((int)1));
        }
    }
    return (int)(((int)(t1014)));
}
