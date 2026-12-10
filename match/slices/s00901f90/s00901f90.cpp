// 0x00901f90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009013e0/s009013e0.cpp, src/game/UTFSpore_Win32/XmlTokenReader.cpp.
#include <string.h>
#pragma intrinsic(wcscmp)

extern "C" int __stdcall FUN_00901f90(int a4, int a8, int a12)
{
    int t7;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    t7 = (int)((int)(a4));
    if (t7 != (int)0) {
        t1004 = (int)(*(int*)((char*)((int)(a8))));
        do {
            t1005 = (int)(*(int*)((char*)(t7)));
            t1006 = (int)(t1004);
            t1007 = (int)wcscmp((const wchar_t*)(t1006), (const wchar_t*)(t1005));
            if (t1007 == (int)0) {
                return (int)(t7);
            }
            t7 = (int)(*(int*)((char*)(t7) + 8));
        } while (t7 != (int)0);
    }
    t7 = (int)((int)0);
    return (int)(t7);
}
