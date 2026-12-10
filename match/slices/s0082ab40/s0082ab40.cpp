// 0x0082ab40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/Spui/SPUISerialization.cpp.
#include <string.h>
#pragma intrinsic(wcscmp)

extern "C" int __stdcall FUN_0082ab40(int a4, int a8)
{
    int t1001;
    int t1003;
    int t1007;
    int t1022;
    int t1010;
    int t1011;
    int t1012;
    int t1015;
    int t1020;
    int t1023;
    if ((int)*(int*)((char*)((int)(a4)) + 4) != (int)1) {
        t1001 = (int)((int)0);
        return (int)(t1001);
    }
    t1003 = (int)(*(int*)((char*)((int)(a4)) + 24));
    t1007 = (int)((int)0);
    if (t1003 > (int)0) {
        t1022 = (int)(*(int*)((char*)((int)(a4)) + 20));
        t1010 = (int)(t1022);
        do {
            t1011 = (int)(*(int*)((char*)(t1010)));
            t1012 = (int)((int)(a8));
            t1015 = (int)wcscmp((const wchar_t*)(t1011), (const wchar_t*)(t1012));
            if (t1015 == (int)0) {
                t1023 = (int)(*(int*)((char*)(t1022) + (t1007)*8 + 4));
                return (int)(t1023);
            }
            t1007 = (int)(t1007 + (int)1);
            t1010 = (int)(t1010 + (int)8);
        } while (t1007 < t1003);
    }
    t1020 = (int)((int)0);
    return (int)(t1020);
}

