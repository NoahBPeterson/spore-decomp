// 0x00e2d220: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e2cb00/s00e2cb00.cpp, src/game/SPGonzago/SPUIRolloverCivCity.cpp.
#include <math.h>
struct FUN_00d01a40 { int d[7]; FUN_00d01a40(const FUN_00d01a40&); };

struct C_009a9600 { void FUN_009a9600(unsigned int); };
struct C_00be0790 { int FUN_00be0790(unsigned int); };
extern "C" int __cdecl FUN_00e2d180(unsigned int, unsigned int, unsigned int, unsigned int, FUN_00d01a40);
extern "C" int __cdecl FUN_00f47380(...);

extern "C" void __cdecl FUN_00e2d220(int a4, int a8, int a12, float a16, int a20, int a24, int a28, int a32, int a36)
{
    int pa4;
    int t1001;
    int t1003;
    int t1;
    int t1005;
    int t1009;
    int t1011;
    int t1012;
    double t6;
    int t1016;
    int t1017;
    double t9;
    int t11;
    int t14;
    int t1034;
    int t1038;
    pa4 = a4;
    t1001 = (int)((int)(*(int*)&a16));
    t1003 = (int)((int)(a12));
    t1 = (int)(t1001 + t1001);
    t1005 = (int)(t1 + (int)2);
    do {
        if (t1005 >= t1003) {
            if (t1005 != t1003) {
                break;
            }
        } else {
            do {
                int x12;
                t1009 = (int)(*(int*)((char*)((int)(pa4)) + (t1005)*4 - 4));
                *(int*)&(a16) = (int)(((int)(*(int*)((char*)((int)(pa4)) + (t1005)*4))));
                t1011 = (int)((int)&a24);
                *(int*)&(x12) = (int)(t1009);
                t1012 = (int)((C_00be0790*)(t1011))->FUN_00be0790((unsigned int)(((int)((int)&a16))));
                t6 = (double)fabs((double)(*(float*)((char*)(t1012))));
                *(float*)&(a16) = (float)(t6);
                t1016 = (int)((int)&a24);
                t1017 = (int)((C_00be0790*)(t1016))->FUN_00be0790((unsigned int)(((int)((int)&x12))));
                t9 = (double)fabs((double)(*(float*)((char*)(t1017))));
                if ((float)(a16) > (float)(t9)) {
                    t1005 = (int)(t1005 - (int)1);
                }
                *(int*)((char*)((int)(pa4)) + (t1001)*4) = (int)(((int)(*(int*)((char*)((int)(pa4)) + (t1005)*4))));
                t1001 = (int)(t1005);
                t11 = (int)(t1005 + t1005);
                t1005 = (int)(t11 + (int)2);
            } while (t1005 < t1003);
            if (t1005 != t1003) {
                break;
            }
        }
        *(int*)((char*)((int)(pa4)) + (t1001)*4) = (int)(((int)(*(int*)((char*)((int)(pa4)) + (t1005)*4 - 4))));
        t1001 = (int)(t1005 + (int)(-1));
    } while (0);
    t14 = (int)(((int)((int)&a24)));
    FUN_00e2d180((unsigned int)((int)(pa4)), (unsigned int)((int)(a8)), (unsigned int)(t1001), (unsigned int)(((int)((int)(a20)))), (*(FUN_00d01a40*)(t14)));
    if (a36 != (int)0) {
        do {
            t1034 = (int)((int)&a24);
            ((C_009a9600*)(t1034))->FUN_009a9600((unsigned int)(((int)(*(int*)((char*)(a36))))));
            t1038 = (int)(*(int*)((char*)(a36) + 4));
            FUN_00f47380((unsigned int)(a36));
            a36 = (int)(t1038);
        } while (t1038 != (int)0);
    }
    return;
}
