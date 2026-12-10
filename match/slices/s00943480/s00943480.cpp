// 0x00943480: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00942ff0/s00942ff0.cpp, src/game/UTFSpore_Win32/HTTPClient.cpp.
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
extern "C" int __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00943480(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    int t1007;
    t1002 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1002)));
    if (t1004 != t1002) {
        do {
            t1007 = (int)(t1004);
            t1004 = (int)(*(int*)((char*)(t1004)));
            if (((int)(*(int*)((char*)(t1007) + 44))) != (int)0) {
                ((il2c_vc0*)(((int)(*(int*)((char*)(t1007) + 44)))))->il2c_release4();
            }
            if (((int)(*(int*)((char*)(t1007) + 36))) != (int)0) {
                ((il2c_vc1*)(*(int*)((char*)(t1007) + 36)))->il2c_release4();
            }
            FUN_00f47380((unsigned int)(t1007));
        } while (t1004 != t1002);
    }
    return;
}

