// 0x008dee30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008de020/s008de020.cpp, src/game/UTFSpore_Win32/Manager.cpp.
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
struct il2c_vc0 {
    virtual ~il2c_vc0();
};

extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)

extern "C" int __fastcall FUN_008dee30(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1005;
    int t1006;
    int t1008;
    int t1009;
    int t1011;
    int t1012;
    int t1015;
    int t1016;
    int t1024;
    int t1026;
    t1003 = (int)(*(int*)((char*)((int)(a4))));
    t1005 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1005)));
    if (t1003 != t1006) {
        if (t1003 != (int)0) {
            t1008 = (int)(t1003 + (int)4);
            t1009 = (int)((int)1);
            _InterlockedIncrement((long volatile*)(t1008));
        }
        *(int*)((char*)(t1005)) = (int)(t1003);
        if (t1006 != (int)0) {
            t1011 = (int)(t1006 + (int)4);
            t1012 = (int)(t1011);
            t1015 = (int)_InterlockedDecrement((long volatile*)(t1012));
            if (t1015 == (int)0) {
                t1016 = (int)((int)1);
                _InterlockedExchange((long volatile*)(t1011), (long)(t1016));
                delete (il2c_vc0*)(t1006);
            }
        }
    }
    t1024 = (int)(*(int*)((char*)((int)(a4)) + 4));
    *(int*)((char*)(t1005) + 4) = (int)(t1024);
    t1026 = (int)(t1005);
    return (int)(t1026);
}

