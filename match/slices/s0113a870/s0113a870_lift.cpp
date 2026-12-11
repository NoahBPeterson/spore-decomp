// 0x0113a870: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0113a870/s0113a870.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_014b493c[];
struct C_0114e300 { void FUN_0114e300(); };
struct C_0114e370 { void FUN_0114e370(unsigned int, unsigned int); };

extern "C" bool __cdecl FUN_0113a870(int a4)
{
    int t1002;
    int t1006;
    int t1007;
    int t1008;
    bool t1012;
    if ((int)(a4) != (int)0) {
        t1002 = (int)((int)(a4) + (int)80);
        *(int*)((char*)((int)(a4))) = (int)((int)g_014b493c);
        ((C_0114e300*)(t1002))->FUN_0114e300();
    }
    *(int*)((char*)((int)(a4)) + 76) = (int)((int)0);
    _ReadWriteBarrier();
    t1006 = (int)(*(unsigned char*)((char*)((int)(a4)) + 33));
    t1007 = (int)(*(unsigned char*)((char*)((int)(a4)) + 32));
    t1008 = (int)((int)(a4) + (int)80);
    ((C_0114e370*)(t1008))->FUN_0114e370((unsigned int)(t1007), (unsigned int)(t1006));
    *(int*)((char*)((int)(a4)) + 232) = (int)((int)0);
    t1012 = true;
    return (bool)(t1012);
}
