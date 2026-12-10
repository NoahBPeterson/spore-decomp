// 0x0087fd10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0087f370/s0087f370.cpp, src/game/UTFSpore_Win32/EALocale.cpp.
#include <string.h>
#pragma intrinsic(wcscmp)
extern "C" int __cdecl FUN_0087d620(...);
extern "C" bool __cdecl FUN_0087d9a0(...);
extern "C" int __cdecl FUN_0087f700(...);

extern "C" bool __cdecl FUN_0087fd10(int a4, int a8, int a12)
{
    int t1004;
    int t1008;
    int t1009;
    int t1012;
    int v_l256[64];
    int t1014;
    int v_l512[64];
    int t1018;
    int t1023;
    bool t1027;
    bool t1040;
    if ((unsigned char)(a12) != (unsigned char)0) {
        t1004 = (int)FUN_0087f700((unsigned int)((int)(a4)));
        t1008 = (int)(t1004);
        t1009 = (int)FUN_0087f700((unsigned int)((int)(a8)));
        t1012 = (int)(t1009);
        if (t1008 != (int)0) {
            if (t1012 != (int)0) {
                t1014 = (int)FUN_0087d620((unsigned int)((int)0), (unsigned int)(t1008), (unsigned int)(((int)((int)&v_l256))), (unsigned int)((int)128), (unsigned int)((int)94));
                if (t1014 > (int)0) {
                    t1018 = (int)FUN_0087d620((unsigned int)((int)0), (unsigned int)(t1012), (unsigned int)(((int)((int)&v_l512))), (unsigned int)((int)128), (unsigned int)((int)94));
                    if (t1018 > (int)0) {
                        t1023 = (int)wcscmp((const wchar_t*)(((int)((int)&v_l256))), (const wchar_t*)(((int)((int)&v_l512))));
                        return ((((int)(t1023) == (int)((int)0))));
                    }
                }
            }
        }
        return (bool)((false));
    }
    t1040 = (bool)FUN_0087d9a0((unsigned int)((int)(a4)), (unsigned int)((int)(a8)));
    return (bool)((unsigned char)(t1040));
}
