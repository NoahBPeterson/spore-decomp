// 0x0057c4b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0057bfb0/s0057bfb0.cpp, src/game/SPEditors/SPAppModeEditorBase.cpp.
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)
extern "C" unsigned char g_013ef094[];
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_0057c4b0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1018;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 40));
    if (t1003 != (int)0) {
        if ((int)*(int*)((char*)(t1003) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1003));
        }
    }
    t1007 = (int)(*(int*)((char*)(t1002) + 20));
    if (t1007 != (int)0) {
        t1008 = (int)(t1007 + (int)8);
        t1009 = (int)(t1008);
        t1010 = (int)((int)(-1));
        _InterlockedDecrement((long volatile*)(t1009));
        t1012 = (int)((int)0);
        t1013 = (int)(t1008);
        t1014 = (int)_InterlockedExchangeAdd((long volatile*)(t1013), (long)(t1012));
        if (t1014 < (int)1) {
            t1015 = (int)((int)1);
            _InterlockedIncrement((long volatile*)(t1008));
            *(int*)((char*)(t1002)) = (int)((int)g_013ef094);
            return;
        }
        t1018 = (int)((int)0);
        _InterlockedExchangeAdd((long volatile*)(t1008), (long)(t1018));
    }
    *(int*)((char*)(t1002)) = (int)((int)g_013ef094);
    return;
}

