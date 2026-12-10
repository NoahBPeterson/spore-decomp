// 0x011eca30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011ebf70/s011ebf70.cpp.
extern "C" long __cdecl _InterlockedCompareExchange(long volatile*, long, long);
#pragma intrinsic(_InterlockedCompareExchange)
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_016f4eb0[];
extern "C" unsigned char g_016f5b40[];
extern "C" int __cdecl FUN_006abeb0(...);

extern "C" int __cdecl FUN_011eca30(void)
{
    int t1003;
    int t1004;
    int t1008;
    int il2c_f1;
    t1003 = (int)((int)0);
    t1004 = (int)((int)g_016f5b40);
    il2c_f1 = 0;
    for (;;) {
        if (((int)_InterlockedCompareExchange((long volatile*)(t1004), (long)(((int)((int)1))), (long)(((int)(((int)((int)0))))))) != (int)0) {
            t1003 = (int)(t1003 + (int)1);
            t1004 = (int)(t1004 + (int)4);
            if ((unsigned int)(t1003) < (unsigned int)32) {
                continue;
            }
            t1008 = (int)FUN_006abeb0((unsigned int)((int)100));
            if (t1008 == ((int)((int)0))) {
                il2c_f1 = 1;
                break;
            }
            *(int*)((char*)(t1008)) = (int)(((int)((int)0)));
            *(int*)((char*)(t1008) + 4) = (int)(((int)((int)0)));
            *(int*)((char*)(t1008) + 8) = (int)(((int)((int)0)));
            *(int*)((char*)(t1008) + 12) = (int)(((int)((int)0)));
            *(int*)((char*)(t1008) + 28) = (int)(((int)((int)0)));
            _InterlockedExchange((long volatile*)(((int)(t1008 + (int)32))), (long)(((int)((int)0))));
            return (int)(t1008);
        }
        break;
    }
    if (il2c_f1 == 0) {
        return (int)(((int)(((int)(((int)(t1003)) * (int)100)) + (int)g_016f4eb0)));
    }
    return (int)(((int)((int)0)));
}
