// 0x005e75c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s005e6b40/s005e6b40.cpp, src/game/SPEditors/SPEditorVerbIconTray.cpp.
#include <math.h>
struct C_005e1c80 { void FUN_005e1c80(float, float, float, float, float); };
struct C_005e7030 { void FUN_005e7030(float); };

extern "C" void __fastcall FUN_005e75c0(char* self, int edx_unused, float a4)
{
    int t1002;
    double t3;
    float v_l4;
    float t1003;
    float t1004;
    float t1005;
    float t1006;
    int t1007;
    int t1012;
    int t1018;
    int t1022;
    t1002 = (int)((int)(self));
    *(unsigned char*)((char*)(t1002) + 217) = (unsigned char)((int)1);
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 113) != (unsigned char)0) {
        t3 = (double)fabs((double)(((float)(a4) - (float)*(float*)((char*)(t1002) + 244))));
        v_l4 = (float)(t3);
        if ((float)(3.0f) > (float)(t3)) {
            t1003 = (float)(v_l4);
            t1004 = (float)(t1003 * (float)(0.15555555f));
            t1005 = (float)(t1004 + (float)(0.23333333f));
        } else {
            t1005 = (float)((float)(0.7f));
        }
        v_l4 = (float)(t1005);
        t1006 = (float)((float)(a4));
        t1007 = (int)(t1002 + (int)240);
        if (t1006 == (float)*(float*)((char*)(t1002) + 240)) {
            return;
        }
        ((C_005e1c80*)(t1007))->FUN_005e1c80((float)(*(float*)((char*)(t1002) + 244)), (float)((float)(a4)), (float)(v_l4), (float)((float)0), (float)((float)0));
        t1012 = (int)(t1002);
        ((C_005e7030*)(t1012))->FUN_005e7030((float)(*(float*)((char*)(t1002) + 244)));
        return;
    }
    t1018 = (int)(t1002 + (int)240);
    ((C_005e1c80*)(t1018))->FUN_005e1c80((float)((float)(a4)), (float)((float)(a4)), (float)((float)0), (float)((float)0), (float)((float)0));
    t1022 = (int)(t1002);
    ((C_005e7030*)(t1022))->FUN_005e7030((float)((float)(a4)));
    return;
    return;
}
