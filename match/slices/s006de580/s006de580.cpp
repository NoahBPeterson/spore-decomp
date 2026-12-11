// 0x006de580: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006de020/s006de020.cpp, src/game/SPEngine/_at_006d0000.cpp.
#include <string.h>

extern "C" void __cdecl FUN_006de580(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1006;
    int t1007;
    int t1009;
    int t1010;
    int t1012;
    int t1013;
    int t1014;
    int t1019;
    int t1021;
    int t1022;
    int t1024;
    t1006 = (int)(a12 + (int)(-1));
    t1007 = (int)(t1006 >> (int)1);
    if (a12 > (int)(a8)) {
        t1009 = (int)((int)(a24));
        for (;;) {
            t1010 = (int)(t1007);
            t1012 = (int)(((int)(t1010) * 52) + (int)(a4));
            if ((unsigned int)*(int*)((char*)((int)(t1010) * 52) + (int)(a4) + 8) > (unsigned int)(t1009)) {
                t1013 = (int)(a12 * (int)52);
                t1014 = (int)(t1013 + (int)(a4));
                memcpy((void*)(t1014), (const void*)(t1012), (unsigned int)((int)52));
                a12 = (int)(t1007);
                t1019 = (int)(t1007 - (int)1);
                t1007 = (int)(t1019 >> (int)1);
                if (a12 > (int)(a8)) {
                    continue;
                }
            }
            break;
        }
    }
    t1021 = (int)(a12 * (int)52);
    t1022 = (int)(t1021 + (int)(a4));
    t1024 = (int)((int)&a16);
    memcpy((void*)(t1022), (const void*)(t1024), (unsigned int)((int)52));
    return;
}
