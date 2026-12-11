// 0x009dc0f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009db6d0/s009db6d0.cpp, src/game/SPCreatureAnim/gait_record.cpp.
#include <string.h>
extern "C" unsigned char g_01447cc0[];

extern "C" int __cdecl FUN_009dc0f0(int a4, int a8, int a12)
{
    int t1007;
    int t1008;
    int t1010;
    int t1011;
    if (a4 != (int)(a8)) {
        t1007 = (int)(a12 + (int)16);
        do {
            if (a12 != (int)0) {
                if (a4 != (int)0) {
                    t1008 = (int)(a4 + (int)4);
                } else {
                    t1008 = (int)((int)0);
                }
                *(int*)((char*)(t1007) - 12) = (int)(((int)(*(int*)((char*)(t1008)))));
                *(int*)((char*)(a12)) = (int)((int)g_01447cc0);
                *(float*)((char*)(t1007) - 8) = (float)(*(float*)((char*)(a4) + 8));
                t1010 = (int)(a4 + (int)20);
                t1011 = (int)(t1007 + (int)4);
                *(float*)((char*)(t1007) - 4) = (float)(*(float*)((char*)(a4) + 12));
                *(float*)((char*)(t1007)) = (float)(*(float*)((char*)(a4) + 16));
                memcpy((void*)(t1011), (const void*)(t1010), (unsigned int)((int)48));
            }
            a4 = (int)(a4 + (int)68);
            a12 = (int)(a12 + (int)68);
            t1007 = (int)(t1007 + (int)68);
        } while (a4 != (int)(a8));
    }
    return (int)(a12);
}
