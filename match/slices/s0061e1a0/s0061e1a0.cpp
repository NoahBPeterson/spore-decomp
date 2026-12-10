// 0x0061e1a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0061d240/s0061d240.cpp, src/game/SPEditors/_at_00610000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013eb918[];
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_013fca94[];
extern "C" unsigned char g_013fca98[];

extern "C" int __fastcall FUN_0061e1a0(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1003;
    int t1004;
    int t1018;
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002)) = (int)((int)g_013eb918);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_013ef094);
    t1003 = (int)((int)0);
    t1004 = (int)(t1002 + (int)8);
    _InterlockedExchange((long volatile*)(t1004), (long)(t1003));
    *(int*)((char*)(t1002)) = (int)((int)g_013fca98);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_013fca94);
    *(int*)((char*)(t1002) + 12) = (int)((int)(a4));
    if ((int)(a4) != (int)0) {
        ((il2c_vc0*)((int)(a4)))->s1();
    }
    *(int*)((char*)(t1002) + 16) = (int)((int)(a8));
    if ((int)(a8) != (int)0) {
        ((il2c_vc1*)((int)(a8)))->s1();
    }
    t1018 = (int)(t1002);
    return (int)(t1018);
}
