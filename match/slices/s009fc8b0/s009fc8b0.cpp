// 0x009fc8b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009fb8e0/s009fb8e0.cpp, src/game/SPCreatureAnim/parts_caps.cpp.
#include <string.h>
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_01448758[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" int __cdecl FUN_009fc8b0(int a4, int a8, int a12)
{
    int t1006;
    int t1019;
    int t1008;
    int t1010;
    int t1011;
    int t1014;
    int t1015;
    int t1021;
    int t1022;
    int t1025;
    if (a4 != (int)(a8)) {
        do {
            t1006 = (int)((int)0);
            if (a12 != t1006) {
                *(int*)((char*)(a12)) = (int)(t1006);
                *(int*)((char*)(a12) + 4) = (int)((int)(*(int*)((char*)(a12))));
                *(int*)((char*)(a12) + 8) = (int)(t1006);
                t1019 = (int)(*(int*)((char*)(a4) + 4));
                t1008 = (int)(*(int*)((char*)(a4)));
                t1010 = (int)(((int)(t1019 - t1008)) + (int)1);
                if ((unsigned int)(t1010) > (unsigned int)1) {
                    t1011 = (int)FUN_00f473a0((unsigned int)(t1010), (unsigned int)((int)g_01448758), (unsigned int)(t1006), (unsigned int)(t1006), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
                    *(int*)((char*)(a12)) = (int)(t1011);
                    *(int*)((char*)(a12) + 4) = (int)((int)(*(int*)((char*)(a12))));
                    t1014 = (int)(t1011 + t1010);
                    *(int*)((char*)(a12) + 8) = (int)(t1014);
                } else {
                    *(int*)((char*)(a12)) = (int)((int)g_01667bac);
                    *(int*)((char*)(a12) + 4) = (int)((int)g_01667bac);
                    *(int*)((char*)(a12) + 8) = (int)((int)g_01667bad);
                }
                t1015 = (int)(*(int*)((char*)(a12)));
                memcpy((void*)((unsigned int)(t1015)), (const void*)((unsigned int)(t1008)), (unsigned int)((unsigned int)(((int)(t1019 - t1008)))));
                t1021 = (int)(t1015 - t1008);
                t1022 = (int)(t1021 + t1019);
                *(int*)((char*)(a12) + 4) = (int)(t1022);
                *(unsigned char*)((char*)((int)(*(int*)((char*)(a12) + 4)))) = (unsigned char)((int)0);
                *(int*)((char*)(a12) + 16) = (int)(((int)(*(int*)((char*)(a4) + 16))));
            }
            a4 = (int)(a4 + (int)20);
            a12 = (int)(a12 + (int)20);
        } while (a4 != (int)(a8));
    }
    return (int)(a12);
}
