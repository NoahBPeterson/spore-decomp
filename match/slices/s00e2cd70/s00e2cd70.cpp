// 0x00e2cd70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e2cb00/s00e2cb00.cpp, src/game/SPGonzago/SPUIRolloverCivCity.cpp.
#include <math.h>
struct C_009a9600 { void FUN_009a9600(unsigned int); };
struct C_00be0790 { int FUN_00be0790(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __cdecl FUN_00e2cd70(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1000;
    int t1002;
    int t1005;
    int t1007;
    int t1008;
    int t1011;
    int t1012;
    double t6;
    float v_l4;
    int t1016;
    int t1017;
    double t9;
    int t1020;
    int t1024;
    int t1028;
    t1000 = (int)((int)(a8));
    t1002 = (int)((int)(a4));
    if (t1002 != t1000) {
        t1005 = (int)(t1002 + (int)4);
        if (t1005 != t1000) {
            do {
                t1007 = (int)(*(int*)((char*)(t1005)));
                t1008 = (int)(t1005);
                if (t1005 != t1002) {
                    int x4;
                    *(int*)&(x4) = (int)(t1007);
                    do {
                        int v_l8;
                        t1011 = (int)((int)&a12);
                        v_l8 = (int)(((int)(*(int*)((char*)(t1008) - 4))));
                        t1012 = (int)((C_00be0790*)(t1011))->FUN_00be0790((unsigned int)(((int)((int)&x4))));
                        t6 = (double)fabs((double)(*(float*)((char*)(t1012))));
                        v_l4 = (float)(t6);
                        t1016 = (int)((int)&a12);
                        t1017 = (int)((C_00be0790*)(t1016))->FUN_00be0790((unsigned int)(((int)((int)&v_l8))));
                        t9 = (double)fabs((double)(*(float*)((char*)(t1017))));
                    } while (v_l4 > (float)(t9) && (t1020 = (int)(*(int*)((char*)(t1008) - 4)), *(int*)((char*)(t1008)) = (int)(t1020), t1008 = (int)(t1008 + (int)(-4)), t1008 != t1002));
                    t1000 = (int)((int)(a8));
                }
                t1005 = (int)(t1005 + (int)4);
                *(int*)((char*)(t1008)) = (int)(t1007);
            } while (t1005 != t1000);
        }
    }
    if (a24 != (int)0) {
        do {
            t1024 = (int)((int)&a12);
            ((C_009a9600*)(t1024))->FUN_009a9600((unsigned int)(((int)(*(int*)((char*)(a24))))));
            t1028 = (int)(*(int*)((char*)(a24) + 4));
            FUN_00f47380((unsigned int)(a24));
            a24 = (int)(t1028);
        } while (t1028 != (int)0);
    }
    return;
}
