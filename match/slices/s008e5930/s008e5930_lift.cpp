// 0x008e5930: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008e5930/s008e5930.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#include <string.h>
struct C_008e2770 { int FUN_008e2770(unsigned int, unsigned int, unsigned int); };
struct C_008e4350 { void FUN_008e4350(unsigned int); };
extern "C" int __cdecl FUN_00904680(...);

extern "C" void __cdecl FUN_008e5930(int a4, int a8)
{
    int t1003;
    int t1006;
    int t1010;
    int t1011;
    t1003 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1006 = (int)((int)(a8));
    t1010 = (int)wcslen((const wchar_t*)(t1006));
    t1011 = (int)((C_008e2770*)(t1003))->FUN_008e2770((unsigned int)((int)(a8)), (unsigned int)(t1010), (unsigned int)((int)1));
    ((C_008e4350*)(((int)(*(int*)((char*)((int)(a4)) + 540)))))->FUN_008e4350((unsigned int)(t1011));
    FUN_00904680((unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 544)))));
    _ReadWriteBarrier();
    return;
}
