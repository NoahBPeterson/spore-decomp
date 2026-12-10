// 0x0087dc40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0087d6d0/s0087d6d0.cpp, src/game/UTFSpore_Win32/EALocale.cpp.
#include <string.h>
#pragma intrinsic(wcscmp)
extern "C" int __cdecl FUN_0087d620(...);

extern "C" int __cdecl FUN_0087dc40(int a4, int a8)
{
    int t1002;
    int t1005;
    int v_l128[32];
    int t1006;
    int t1009;
    int t1010;
    int t1013;
    int t1016;
    int t1018;
    t1002 = (int)(*(int*)((char*)(a4)));
    if (t1002 != (int)0) {
        do {
            t1005 = (int)((int)&v_l128);
            t1006 = (int)FUN_0087d620((unsigned int)((int)0), (unsigned int)(t1002), (unsigned int)(t1005), (unsigned int)((int)128), (unsigned int)((int)94));
            if (t1006 < (int)128 && (t1009 = (int)(*(int*)((char*)((int)(a8)))), t1010 = (int)((int)&v_l128), t1013 = (int)wcscmp((const wchar_t*)(t1010), (const wchar_t*)(t1009)), t1013 == (int)0)) {
                t1018 = (int)(*(int*)((char*)(a4)));
                return (int)(t1018);
            }
            t1002 = (int)(*(int*)((char*)(a4) + 4));
            a4 = (int)(a4 + (int)4);
        } while (t1002 != (int)0);
    }
    t1016 = (int)((int)0);
    return (int)(t1016);
}

