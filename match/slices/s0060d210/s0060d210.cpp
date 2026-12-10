// 0x0060d210: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0060c780/s0060c780.cpp, src/game/SPEditors/SPPollinator.cpp.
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

extern "C" void __fastcall FUN_0060d210(char* self, int edx_unused)
{
    int t1001;
    t1001 = (int)(*(int*)((char*)((int)(self))));
    if (t1001 != (int)0) {
        ((il2c_vc0*)(*(int*)((char*)((int)(self)))))->il2c_release4();
    }
    return;
}

