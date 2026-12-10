// 0x01140530: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0113fc50/s0113fc50.cpp, src/game/cmn/_at_01140000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" int __fastcall FUN_01140530(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1001;
    int t1005;
    if ((int)(a4) == (int)0) {
        t1001 = (int)((int)(-1));
        return (int)(t1001);
    }
    if ((int)*(int*)((char*)((int)(self)) + 12) != (int)0) {
        t1001 = (int)((int)(-1));
        return (int)(t1001);
    }
    *(int*)((char*)((int)(self)) + 12) = (int)((int)(a12));
    _ReadWriteBarrier();
    *(int*)((char*)((int)(self)) + 16) = (int)((int)(a8));
    *(int*)((char*)((int)(self)) + 4) = (int)((int)(a4));
    t1005 = (int)((int)0);
    return (int)(t1005);
}
