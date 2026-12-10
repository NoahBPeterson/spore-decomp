// 0x00f263b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f25a40/s00f25a40.cpp, src/game/SPGonzago/_at_00f20000.cpp.
#include <string.h>
#pragma intrinsic(wcscmp)
struct C_006b55c0 { int FUN_006b55c0(); };

extern "C" bool __fastcall FUN_00f263b0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1008;
    int t1010;
    t1002 = (int)((int)(self));
    do {
        if ((int)*(int*)((char*)((int)(a4)) + 40) != (int)0) {
            if ((int)*(int*)((char*)((int)(a4)) + 36) != (int)0) {
                t1008 = (int)(((int)((C_006b55c0*)((int)(a4)))->FUN_006b55c0()));
                break;
            }
        }
        t1008 = (int)(*(int*)((char*)((int)(a4)) + 20));
    } while (0);
    do {
        if ((int)*(int*)((char*)(t1002) + 40) != (int)0) {
            if ((int)*(int*)((char*)(t1002) + 36) != (int)0) {
                t1010 = (int)((C_006b55c0*)(((int)(t1002))))->FUN_006b55c0();
                break;
            }
        }
        t1010 = (int)(*(int*)((char*)(t1002) + 20));
    } while (0);
    return ((((int)(((int)wcscmp((const wchar_t*)(t1010), (const wchar_t*)(((int)(t1008)))))) == (int)((int)0))));
}

