// 0x007f6ee0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/Spui/SPUIAnimation.cpp.
#include <string.h>
struct il2c_vc0 {
    enum { il2c_ecxfirst = 1 };
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
};

extern "C" unsigned char g_013f63fc[];
extern "C" unsigned char g_013f6400[];

extern "C" int __cdecl FUN_007f6ee0(int a4, int a8, int a12)
{
    int t1006;
    int t1007;
    int t1008;
    int t1016;
    int t1022;
    int t1023;
    if (a4 != (int)(a8)) {
        t1006 = (int)(a4 + (int)20);
        t1007 = (int)(a12 + (int)12);
        do {
            if (a12 != (int)0) {
                t1008 = (int)(*(int*)((char*)(a4)));
                *(int*)((char*)(a12)) = (int)(t1008);
                if (t1008 != (int)0) {
                    ((il2c_vc0*)(t1008))->s0();
                }
                *(int*)((char*)(t1007) - 8) = (int)(((int)(*(int*)((char*)(t1006) - 16))));
                *(int*)((char*)(t1007) - 4) = (int)((int)g_013f6400);
                *(int*)((char*)(t1007)) = (int)(((int)(*(int*)((char*)(t1006) - 8))));
                *(int*)((char*)(t1007) + 4) = (int)((int)g_013f63fc);
                t1016 = (int)(*(int*)((char*)(t1006)));
                *(int*)((char*)(t1007) + 8) = (int)(t1016);
                if (t1016 != (int)0) {
                    ((il2c_vc1*)(t1016))->s0();
                }
                t1022 = (int)(t1006 + (int)4);
                t1023 = (int)(t1007 + (int)12);
                memcpy((void*)(t1023), (const void*)(t1022), (unsigned int)((int)112));
            }
            a4 = (int)(a4 + (int)136);
            a12 = (int)(a12 + (int)136);
            t1006 = (int)(t1006 + (int)136);
            t1007 = (int)(t1007 + (int)136);
        } while (a4 != (int)(a8));
    }
    return (int)(a12);
}
