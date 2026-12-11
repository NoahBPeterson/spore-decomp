// 0x00e2d180: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e2cb00/s00e2cb00.cpp, src/game/SPGonzago/SPUIRolloverCivCity.cpp.
#include <math.h>
struct C_009a9600 { void FUN_009a9600(unsigned int); };
struct C_00be0790 { int FUN_00be0790(unsigned int); };
extern "C" int __cdecl FUN_00f47380(...);

extern "C" void __cdecl FUN_00e2d180(int a4, int a8, float a12, int a16, int a20, int a24, int a28, int a32)
{
    int pa4;
    int t1003;
    int t1006;
    int t1007;
    int t1008;
    int t1012;
    int t1013;
    double t4;
    int t1017;
    int t1018;
    double t7;
    int t1022;
    int t1026;
    int t1030;
    pa4 = a4;
    t1003 = (int)((int)(a8));
    t1006 = (int)((int)(*(int*)&a12));
    t1007 = (int)(t1006 + (int)(-1));
    t1008 = (int)(t1007 >> (int)1);
    if (t1006 > t1003) {
        int x8;
        *(int*)&(x8) = (int)(((int)((int)(a16))));
        for (;;) {
            *(int*)&(a12) = (int)(((int)(*(int*)((char*)((int)(pa4)) + (t1008)*4))));
            t1012 = (int)((int)&a20);
            t1013 = (int)((C_00be0790*)(t1012))->FUN_00be0790((unsigned int)(((int)((int)&a12))));
            t4 = (double)fabs((double)(*(float*)((char*)(t1013))));
            *(float*)&(a12) = (float)(t4);
            t1017 = (int)((int)&a20);
            t1018 = (int)((C_00be0790*)(t1017))->FUN_00be0790((unsigned int)(((int)((int)&x8))));
            t7 = (double)fabs((double)(*(float*)((char*)(t1018))));
            if ((float)(a12) > (float)(t7)) {
                *(int*)((char*)((int)(pa4)) + (t1006)*4) = (int)(((int)(*(int*)((char*)((int)(pa4)) + (t1008)*4))));
                t1006 = (int)(t1008);
                t1022 = (int)(t1008 - (int)1);
                t1008 = (int)(t1022 >> (int)1);
                if (t1006 > t1003) {
                    continue;
                }
            }
            break;
        }
    }
    *(int*)((char*)((int)(pa4)) + (t1006)*4) = (int)(((int)((int)(a16))));
    if (a32 != (int)0) {
        do {
            t1026 = (int)((int)&a20);
            ((C_009a9600*)(t1026))->FUN_009a9600((unsigned int)(((int)(*(int*)((char*)(a32))))));
            t1030 = (int)(*(int*)((char*)(a32) + 4));
            t1018 = (int)FUN_00f47380((unsigned int)(a32));
            a32 = (int)(t1030);
        } while (t1030 != (int)0);
    }
    return;
}
