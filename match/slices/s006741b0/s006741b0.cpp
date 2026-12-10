// 0x006741b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00673c50/s00673c50.cpp, src/game/SPEditors/SPUISporeGuide.cpp.
#include <string.h>
#pragma intrinsic(wcscmp)

extern "C" int __stdcall FUN_006741b0(int a4, int a8)
{
    int t1001;
    int t9;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    t1001 = (int)(*(int*)((char*)((int)(a4))));
    t9 = (int)(*(int*)((char*)((int)(a4)) + 4));
    if (t1001 != t9) {
        do {
            t1008 = (int)(*(int*)((char*)(t1001) + 900));
            t1009 = (int)(*(int*)((char*)(t1001) + 904));
            if (t1008 != t1009) {
                do {
                    t1010 = (int)(*(int*)((char*)(t1008)));
                    t1011 = (int)((int)(a8));
                    t1012 = (int)wcscmp((const wchar_t*)(t1010), (const wchar_t*)(t1011));
                    if (t1012 == (int)0) {
                        return (int)(t1001);
                    }
                    t1008 = (int)(t1008 + (int)84);
                } while (t1008 != t1009);
            }
            t1001 = (int)(t1001 + (int)1596);
        } while (t1001 != t9);
    }
    t1001 = (int)((int)0);
    return (int)(t1001);
}
