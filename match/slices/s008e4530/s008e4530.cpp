// 0x008e4530: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008e4310/s008e4310.cpp, src/game/UTFSpore_Win32/Element.cpp.
#include <string.h>
#pragma intrinsic(wcscmp)

extern "C" int __fastcall FUN_008e4530(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1005;
    int t1006;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1013;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 32));
    t1005 = (int)((int)(self) + (int)32);
    if (t1001 != (int)0) {
        t1006 = (int)(t1001 + (int)(-4));
    } else {
        t1006 = (int)((int)0);
    }
    for (;;) {
        if (t1005 != (int)0) {
            t1008 = (int)(t1005 + (int)(-4));
        } else {
            t1008 = (int)((int)0);
        }
        if (t1006 == t1008) {
            break;
        }
        t1009 = (int)(*(int*)((char*)(t1006) + 24));
        t1010 = (int)((int)(a4));
        t1011 = (int)wcscmp((const wchar_t*)(t1010), (const wchar_t*)(t1009));
        if (t1011 == (int)0) {
            return (int)(t1006);
        }
        t1013 = (int)(*(int*)((char*)(t1006) + 4));
        if (t1013 != (int)0) {
            t1006 = (int)(t1013 + (int)(-4));
        } else {
            t1006 = (int)((int)0);
        }
    }
    t1006 = (int)((int)0);
    return (int)(t1006);
}
