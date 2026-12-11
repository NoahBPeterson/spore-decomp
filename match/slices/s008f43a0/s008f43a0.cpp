// 0x008f43a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008f3530/s008f3530.cpp, src/game/UTFSpore_Win32/CSSParser.cpp.
#include <string.h>
#pragma intrinsic(wcscmp)
struct C_008f3d90 { void FUN_008f3d90(); };

extern "C" bool __fastcall FUN_008f43a0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1005;
    bool t1011;
    bool t1012;
    if ((int)*(int*)((char*)((int)(self)) + 40) == (int)3) {
        t1001 = (int)(*(int*)((char*)((int)(self)) + 20));
        t1005 = (int)wcscmp((const wchar_t*)((int)(a4)), (const wchar_t*)(t1001));
        if (t1005 == (int)0) {
            ((C_008f3d90*)((int)(self)))->FUN_008f3d90();
            t1011 = true;
            return (bool)(t1011);
        }
    }
    t1012 = false;
    return (bool)(t1012);
}
