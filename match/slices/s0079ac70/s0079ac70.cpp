// 0x0079ac70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00799cc0/s00799cc0.cpp.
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
extern "C" void __cdecl FUN_00f47380(...);
struct C_01023030 { void FUN_01023030(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_0079ac70(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1011;
    int t1015;
    int t1019;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 28));
    t1005 = (int)(*(int*)((char*)(t1003) + 24));
    t1006 = (int)(t1003 + (int)24);
    t1007 = (int)(t1006);
    ((C_01023030*)(t1007))->FUN_01023030((unsigned int)(t1005), (unsigned int)(t1004));
    t1011 = (int)(*(int*)((char*)(t1006)));
    if (t1011 != (int)0) {
        if ((int)*(int*)((char*)(t1011) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1011));
        }
    }
    t1015 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1015 != (int)0) {
        if ((int)*(int*)((char*)(t1015) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1015));
        }
    }
    t1019 = (int)(*(int*)((char*)(t1003)));
    if (t1019 != (int)0) {
        ((il2c_vc0*)(*(int*)((char*)(t1003))))->il2c_release4();
    }
    return;
}

