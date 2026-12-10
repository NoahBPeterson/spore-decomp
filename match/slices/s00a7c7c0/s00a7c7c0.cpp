// 0x00a7c7c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a7c630/s00a7c630.cpp.
#include <math.h>

struct il2c_Vf { float x, y, z; };
extern "C" int __cdecl FUN_00a7c7c0(float a4, float a8, float a12)
{
    double t1;
    il2c_Vf il2c_v0;
    double t2;
    double t3;
    float t1000;
    float t1001;
    int t1002;
    int t1003;
    float t1004;
    float t1005;
    int t1006;
    int t1007;
    float t1008;
    int t1009;
    t1 = (double)fabs((double)((float)(a4)));
    il2c_v0.x = (float)(t1);
    t2 = (double)fabs((double)((float)(a8)));
    il2c_v0.y = (float)(t2);
    t3 = (double)fabs((double)((float)(a12)));
    il2c_v0.z = (float)(t3);
    if (t1 > t2) {
        t1000 = (float)(il2c_v0.x);
        if (t1000 > il2c_v0.z) {
            t1001 = (float)((float)(a4));
            if (t1001 > (float)(0.0f)) {
                t1002 = (int)((int)0);
                return (int)(t1002);
            }
            t1003 = (int)((int)3);
            return (int)(t1003);
        }
    } else {
        t1004 = (float)(il2c_v0.y);
        if (t1004 > il2c_v0.z) {
            t1005 = (float)((float)(a8));
            if (t1005 > (float)(0.0f)) {
                t1006 = (int)((int)1);
                return (int)(t1006);
            }
            t1007 = (int)((int)4);
            return (int)(t1007);
        }
    }
    t1008 = (float)((float)(a12));
    t1009 = (int)((int)2);
    if (!(t1008 > (float)(0.0f))) {
        t1009 = (int)((int)5);
    }
    return (int)(t1009);
}
