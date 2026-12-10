// 0x00ceedb0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00cedff0/s00cedff0.cpp.
extern "C" unsigned char g_01601760[];
extern "C" unsigned char g_0169cc30[];
struct C_009360d0 { float FUN_009360d0(); };

extern "C" void __stdcall FUN_00ceedb0(float a4, int a8)
{
    float t1000;
    float t1002;
    float t1003;
    float t1004;
    float t1005;
    float t1006;
    int t1007;
    float t5;
    t1000 = (float)((float)(a4));
    t1002 = (float)((float)0);
    if (t1000 > t1002) {
        t1003 = (float)((float)(*(float*)g_0169cc30));
        t1004 = (float)(t1003 + t1000);
    } else {
        t1005 = (float)(t1000 + (float)(1.0f));
        t1006 = (float)(t1005 * (float)(*(float*)g_0169cc30));
        t1004 = (float)(t1006);
    }
    *(float*)&(a4) = (float)(t1004);
    if (t1004 > t1002) {
        t1007 = (int)((int)g_01601760);
        *(float*)&(a4) = (float)(((float)(a4) + (float)(0.1f)));
        t5 = (float)((C_009360d0*)(t1007))->FUN_009360d0();
        if ((float)(a4) > t5) {
            *(int*)((char*)((int)(a8))) = (int)((int)1);
            return;
        }
    }
    *(int*)((char*)((int)(a8))) = (int)((int)0);
    return;
}
