// 0x008ac800: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008abc50/s008abc50.cpp, src/game/UTFSpore_Win32/fnt.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void __cdecl FUN_008ac2d0(...);
extern "C" void __cdecl FUN_010cca50(...);
extern "C" int __cdecl FUN_008ac800(int a4)
{
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    t1001 = (int)((int)0);
    *(unsigned short*)((char*)((int)(a4)) + 20) = (unsigned short)((unsigned short)(t1001));
    t1002 = (int)((int)0);
    t1003 = (int)((int)16384);
    _ReadWriteBarrier();
    *(unsigned short*)((char*)((int)(a4)) + 24) = (unsigned short)((unsigned short)(t1002));
    t1004 = (int)(t1003);
    *(unsigned short*)((char*)((int)(a4)) + 22) = (unsigned short)((unsigned short)(t1003));
    t1005 = (int)((int)&FUN_010cca50);
    *(unsigned short*)((char*)((int)(a4)) + 26) = (unsigned short)((unsigned short)(t1004));
    *(unsigned short*)((char*)((int)(a4)) + 64) = (unsigned short)((unsigned short)(((int)(t1004))));
    *(int*)((char*)((int)(a4)) + 72) = (int)(t1005);
    *(int*)((char*)((int)(a4)) + 76) = (int)(t1005);
    t1006 = (int)(t1004);
    *(int*)((char*)((int)(a4)) + 68) = (int)((int)&FUN_008ac2d0);
    *(unsigned short*)((char*)((int)(a4)) + 64) = (unsigned short)((unsigned short)(t1006));
    return (int)((int)(a4));
}
