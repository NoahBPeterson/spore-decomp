// 0x0060d9f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0060d860/s0060d860.cpp.
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)

extern "C" int __fastcall FUN_0060d9f0(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1004;
    int t1007;
    int t1013;
    int t1014;
    int t1015;
    unsigned short t1017;
    int t1019;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)((int)(a4))));
    *(int*)((char*)(t1003)) = (int)(t1004);
    t1007 = (int)(*(int*)((char*)((int)(a8))));
    *(int*)((char*)(t1003) + 4) = (int)(t1007);
    if (t1007 != (int)0) {
        ((il2c_vc0*)(t1007))->s1();
    }
    t1013 = (int)(*(int*)((char*)((int)(a8)) + 4));
    *(int*)((char*)(t1003) + 8) = (int)(t1013);
    if (t1013 != (int)0) {
        t1014 = (int)(t1013 + (int)4);
        t1015 = (int)((int)1);
        _InterlockedIncrement((long volatile*)(t1014));
    }
    t1017 = (unsigned short)(*(unsigned short*)((char*)((int)(a8)) + 8));
    *(unsigned short*)((char*)(t1003) + 12) = (unsigned short)(t1017);
    t1019 = (int)(t1003);
    return (int)(t1019);
}

