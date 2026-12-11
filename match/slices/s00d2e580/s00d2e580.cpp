// 0x00d2e580: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d2dd20/s00d2dd20.cpp, src/game/SPGonzago/SPCreatureModeStrategy.cpp.
#include <math.h>
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual int s11();
};

extern "C" unsigned char g_01582fc4[];
extern "C" unsigned char g_01582fc8[];
extern "C" unsigned char g_01582fcc[];
extern "C" unsigned char g_01582fd0[];
extern "C" unsigned char g_01582fd4[];
extern "C" unsigned char g_01654c10[];
extern "C" unsigned char g_0169e13c[];
extern "C" unsigned char g_0169e140[];
extern "C" unsigned char g_0169e144[];
extern "C" unsigned char g_0169e378[];
extern "C" unsigned char g_0169e3b4[];
extern "C" unsigned char g_0169e3b8[];
extern "C" unsigned char g_0169e3bc[];
extern "C" int __cdecl FUN_00675250(...);
struct C_00675e80 { int FUN_00675e80(unsigned int); };
struct C_006766e0 { int FUN_006766e0(unsigned int); };
struct C_00676710 { void FUN_00676710(unsigned int); };
struct C_00b1fdb0 { int FUN_00b1fdb0(); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b5b800(...);

extern "C" void __cdecl FUN_00d2e580(void)
{
    int t1002;
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1012;
    float t1018;
    float t1020;
    float t1022;
    int t1028;
    int t1031;
    int t1037;
    float t10;
    float t11;
    float t12;
    double t18;
    int t1044;
    int t1055;
    int t1056;
    int il2c_f1;
    int il2c_f2;
    int il2c_f3;
    int il2c_f4;
    int il2c_f5;
    t1002 = (int)FUN_00b3d300();
    t1005 = (int)(t1002);
    t1006 = (int)((C_00b1fdb0*)(t1005))->FUN_00b1fdb0();
    t1009 = (int)(t1006);
    t1010 = (int)(*(int*)((char*)(t1009) + 2848));
    t1012 = (int)(((int)(*(int*)((char*)(t1010) + 1564))) - (int)1);
    il2c_f1 = 0;
    il2c_f2 = 0;
    il2c_f3 = 0;
    il2c_f4 = 0;
    il2c_f5 = 0;
    switch ((unsigned int)(t1012)) {
      case 0:
        *(int*)g_0169e378 = (int)(((int)((int)(*(int*)g_01582fc4))));
        il2c_f1 = 1;
        break;
      case 1:
        *(int*)g_0169e378 = (int)(((int)((int)(*(int*)g_01582fc8))));
        il2c_f2 = 1;
        break;
      case 2:
        *(int*)g_0169e378 = (int)(((int)((int)(*(int*)g_01582fcc))));
        il2c_f3 = 1;
        break;
      case 3:
        *(int*)g_0169e378 = (int)(((int)((int)(*(int*)g_01582fd0))));
        il2c_f4 = 1;
        break;
      case 4:
        *(int*)g_0169e378 = (int)(((int)((int)(*(int*)g_01582fd4))));
        il2c_f5 = 1;
        break;
    }
    if (il2c_f5 == 0) {
        if (il2c_f4 == 0) {
            if (il2c_f3 == 0) {
                if (il2c_f2 == 0) {
                    if (il2c_f1 == 0) {
                        *(int*)g_0169e378 = (int)((int)0);
                    }
                }
            }
        }
    }
    if (((float)((float)(*(float*)g_0169e3b4))) != (float)(*(float*)g_0169e13c) || (t1020 = (float)((float)(*(float*)g_0169e3b8)), !(!(t1020 != (float)(*(float*)g_0169e140)) && (t1022 = (float)((float)(*(float*)g_0169e3bc)), t1022 == (float)(*(float*)g_0169e144))))) {
        t1028 = (int)((C_00675e80*)((int)FUN_00675250()))->FUN_00675e80((unsigned int)((int)76627681));
        if ((unsigned char)(t1028) == (unsigned char)0) {
            t1031 = (int)FUN_00b5b800();
            if (t1031 != (int)g_01654c10) {
                int v_l4;
                float v_l8;
                t1037 = (int)((il2c_vc0*)((t1009 + (int)(192))))->s11();
                t10 = (float)((float)(*(float*)g_0169e3b4) - (float)*(float*)((char*)(t1037)));
                t11 = (float)((float)(*(float*)g_0169e3b8) - (float)*(float*)((char*)(t1037) + 4));
                t12 = (float)((float)(*(float*)g_0169e3bc) - (float)*(float*)((char*)(t1037) + 8));
                t18 = (double)sqrt((double)((((t10 * t10) + (t12 * t12)) + (t11 * t11))));
                v_l8 = (float)(t18);
                t1044 = (int)((C_006766e0*)((int)FUN_00675250()))->FUN_006766e0((unsigned int)((int)76627681));
                v_l4 = (int)(t1044);
                if (v_l8 >= (float)(((unsigned int)(v_l4)))) {
                    ((C_00676710*)((int)FUN_00675250()))->FUN_00676710((unsigned int)((int)76627681));
                }
            }
        }
    }
    t1055 = (int)((int)(*(int*)g_0169e140));
    t1056 = (int)((int)(*(int*)g_0169e144));
    *(int*)g_0169e3b4 = (int)(((int)((int)(*(int*)g_0169e13c))));
    *(int*)g_0169e3b8 = (int)(t1055);
    *(int*)g_0169e3bc = (int)(t1056);
    return;
}
