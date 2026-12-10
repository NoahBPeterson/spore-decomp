// 0x007d7ed0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007d76d0/s007d76d0.cpp, src/game/SPEngine/_at_007d0000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_013f1fdc[];
extern "C" unsigned char g_01412454[];
extern "C" unsigned char g_01412458[];
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" int __cdecl FUN_007d7ed0(int a4)
{
    int t1001;
    float t1006;
    int t1007;
    t1001 = (int)FUN_00f473a0((unsigned int)((int)40), (unsigned int)((int)g_013f1fdc), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1001 != (int)0) {
        t1006 = (float)((float)0);
        *(volatile int*)((char*)(t1001) + 4) = (int)((int)g_013ef094);
        *(int*)((char*)(t1001) + 8) = (int)((int)0);
        *(int*)((char*)(t1001)) = (int)((int)g_01412458);
        *(int*)((char*)(t1001) + 4) = (int)((int)g_01412454);
        *(int*)((char*)(t1001) + 12) = (int)((int)(a4));
        *(int*)((char*)(t1001) + 16) = (int)((int)0);
        *(unsigned char*)((char*)(t1001) + 20) = (unsigned char)((int)0);
        *(float*)((char*)(t1001) + 24) = (float)(t1006);
        _ReadWriteBarrier();
        *(float*)((char*)(t1001) + 28) = (float)(t1006);
        *(float*)((char*)(t1001) + 32) = (float)(t1006);
        *(int*)((char*)(t1001) + 36) = (int)((int)(-1));
        return (int)(t1001);
    }
    t1007 = (int)((int)0);
    return (int)(t1007);
}
