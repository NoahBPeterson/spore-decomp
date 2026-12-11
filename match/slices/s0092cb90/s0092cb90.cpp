// 0x0092cb90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0092c510/s0092c510.cpp, src/game/UTFSpore_Win32/EACRT.cpp.
#include <string.h>

extern "C" int __cdecl FUN_0092cb90(int a4, int a8, int a12)
{
    int t1003;
    int t1009;
    int t1010;
    int t4;
    int t1016;
    int t1018;
    int t8;
    int t1027;
    t1003 = (int)((int)(a8));
    t1009 = (int)wcslen((const wchar_t*)(t1003));
    t1010 = (int)(t1009);
    if ((unsigned int)(t1010) >= (unsigned int)((int)(a12))) {
        if ((int)(a12) != (int)0) {
            t4 = (int)((int)(a12) + (int)(a12));
            memcpy((void*)((unsigned int)((int)(a4))), (const void*)((unsigned int)((int)(a8))), (unsigned int)((unsigned int)(((int)(t4 + (int)(-2))))));
            t1016 = (int)((int)0);
            *(unsigned short*)((char*)((int)(a4)) + ((int)(a12))*2 - 2) = (unsigned short)((unsigned short)(t1016));
        }
    } else {
        t8 = (int)(t1010 + t1010);
        memcpy((void*)((unsigned int)((int)(a4))), (const void*)((unsigned int)((int)(a8))), (unsigned int)((unsigned int)(((int)(t8 + (int)2)))));
    }
    t1027 = (int)(t1010);
    return (int)(t1027);
}
