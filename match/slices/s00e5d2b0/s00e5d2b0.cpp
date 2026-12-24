// 0x00e5d2b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e5ce90/s00e5ce90.cpp.
extern "C" unsigned char g_01483bd0[];
extern "C" unsigned char g_01601760[];
struct C_00743b50 { void FUN_00743b50(); };
struct C_009360d0 { double FUN_009360d0(); };
extern "C" int __cdecl FUN_00e4cc40(...);
struct C_00e82130 { int FUN_00e82130(); };

struct il2c_m1_00e5d2b0 {
    __forceinline int f(double& v_l16, double& v_l8) {
        int t1010;
        v_l8 = (double)(*(float*)((char*)((int)this)));
        t1010 = (int)((int)g_01601760);
        v_l16 = (double)(*(float*)((char*)((int)this) + 4));
        return t1010;
    }
};

extern "C" float __cdecl FUN_00e5d2b0(int a4, int a8)
{
    int t1000;
    int v_l20;
    int t1005;
    int t1006;
    double v_l8;
    int t1010;
    double v_l16;
    double t5;
    double t8;
    double t10;
    double t12;
    int t1015;
    float t16;
    t1000 = (int)((int)&v_l20);
    ((C_00743b50*)(t1000))->FUN_00743b50();
    t1005 = (int)((int)&v_l20);
    t1006 = (int)FUN_00e4cc40((unsigned int)((int)(a4)), (unsigned int)(t1005));
    t1010 = ((il2c_m1_00e5d2b0*)((int)(t1006 + (int)772)))->f(v_l16, v_l8);
    t5 = (double)((C_009360d0*)(t1010))->FUN_009360d0();
    t8 = (v_l16 - v_l8) * t5 + v_l8;
    if (t8 >= v_l16) {
        t10 = v_l16;
        t12 = t10;
    } else {
        t10 = v_l8;
        if (v_l8 > t8) {
            t12 = t10;
        } else {
            t12 = t8;
        }
    }
    t1015 = (int)((int)&v_l20);
    t16 = (float)(((float)((t12 * (double)*(float*)((char*)(((int)(a8))*4) + (int)g_01483bd0))) * 0.033333335f));
    ((C_00e82130*)(t1015))->FUN_00e82130();
    return t16;
}
