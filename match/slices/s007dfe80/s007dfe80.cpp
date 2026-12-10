// 0x007dfe80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007df780/s007df780.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_01412d64[];
extern "C" unsigned char g_01453948[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
struct C_0083cdd0 { void FUN_0083cdd0(); };

extern "C" int __fastcall FUN_007dfe80(char* self, int edx_unused)
{
    int t1002;
    int t1006;
    int t1007;
    int t1008;
    t1002 = (int)((int)(self));
    ((C_0083cdd0*)((int)(self)))->FUN_0083cdd0();
    *(int*)((char*)(t1002)) = (int)((int)g_01412d64);
    _ReadWriteBarrier();
    *(int*)((char*)(t1002) + 52) = (int)((int)51028497);
    t1006 = (int)((int)0);
    _ReadWriteBarrier();
    *(int*)((char*)(t1002) + 60) = (int)(t1006);
    *(int*)((char*)(t1002) + 56) = (int)((int)g_01453948);
    _ReadWriteBarrier();
    *(int*)((char*)(t1002) + 68) = (int)(t1006);
    *(int*)((char*)(t1002) + 72) = (int)(t1006);
    *(int*)((char*)(t1002) + 64) = (int)((int)(-1));
    t1007 = (int)((int)g_01667bac);
    _ReadWriteBarrier();
    *(int*)((char*)(t1002) + 76) = (int)(t1007);
    *(int*)((char*)(t1002) + 80) = (int)(t1007);
    *(int*)((char*)(t1002) + 84) = (int)((int)g_01667bad);
    _ReadWriteBarrier();
    t1008 = (int)(t1002);
    return (int)(t1008);
}
