// 0x00942630: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00942290/s00942290.cpp, src/game/UTFSpore_Win32/HTTPClient.cpp.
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
struct il2c_vc1 {
    __forceinline int il2c_release4() {
        long r = _InterlockedDecrement((long volatile*)((char*)this + 4));
        if (r == 0) {
            _InterlockedExchange((long volatile*)((char*)this + 4), 1);
            delete this;
        }
        return r;
    }
    virtual ~il2c_vc1();
};

extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)

extern "C" void __fastcall FUN_00942630(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1018;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 36));
    if (t1003 != (int)0) {
        ((il2c_vc0*)(*(int*)((char*)(t1002) + 36)))->il2c_release4();
    }
    t1018 = (int)(*(int*)((char*)(t1002) + 28));
    if (t1018 != (int)0) {
        ((il2c_vc1*)(*(int*)((char*)(t1002) + 28)))->il2c_release4();
    }
    return;
}

