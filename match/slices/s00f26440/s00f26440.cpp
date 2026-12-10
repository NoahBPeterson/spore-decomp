// 0x00f26440: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f25a40/s00f25a40.cpp, src/game/SPGonzago/_at_00f20000.cpp.
#include <string.h>
#pragma intrinsic(wcscmp)
struct C_006b55c0 { int FUN_006b55c0(); };

extern "C" bool __fastcall FUN_00f26440(char* self, int edx_unused, int a4)
{
    int t1001;
    do {
        if ((int)*(int*)((char*)((int)(self)) + 40) != (int)0) {
            if ((int)*(int*)((char*)((int)(self)) + 36) != (int)0) {
                t1001 = (int)((C_006b55c0*)((int)(self)))->FUN_006b55c0();
                break;
            }
        }
        t1001 = (int)(*(int*)((char*)((int)(self)) + 20));
    } while (0);
    return ((((int)(((int)wcscmp((const wchar_t*)(t1001), (const wchar_t*)((int)(a4))))) == (int)((int)0))));
}

