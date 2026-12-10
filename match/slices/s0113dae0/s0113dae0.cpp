// 0x0113dae0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0113cea0/s0113cea0.cpp.
extern "C" unsigned char g_016e6304[];
extern "C" unsigned char g_016e7b9c[];
struct C_0113d9f0 { void FUN_0113d9f0(); };

extern "C" void __fastcall FUN_0113dae0(char* self, int edx_unused, int a4)
{
    int t1000;
    float t1002;
    int t1003;
    double t4;
    double t5;
    t1000 = (int)((int)(*(int*)g_016e7b9c));
    if (t1000 != (int)2) {
        if (t1000 == (int)1) {
            if ((unsigned char)*(unsigned char*)((char*)((int)(self)) + 156) == (unsigned char)0) {
                return;
            }
        }
        t1002 = (float)((float)(1000.0f));
        *(unsigned char*)g_016e6304 = (unsigned char)((int)1);
        t1003 = (int)(*(int*)((char*)((int)(self)) + 4));
        *(int*)((char*)((int)(self)) + 92) = (int)((int)0);
        t4 = (double)((double)*(double*)((char*)(t1003) + 8) + (double)(10.0));
        *(float*)((char*)((int)(self)) + 88) = (float)(t1002);
        *(double*)((char*)((int)(self)) + 128) = (double)(t4);
        t5 = (double)((double)*(double*)((char*)(t1003) + 8) + (double)(1.0));
        *(int*)((char*)((int)(self)) + 104) = (int)((int)5);
        *(double*)((char*)((int)(self)) + 112) = (double)(t5);
        if ((int)(a4) == (int)0) {
            ((C_0113d9f0*)((int)(self)))->FUN_0113d9f0();
            *(int*)g_016e7b9c = (int)((int)1);
            return;
        }
        if ((int)(a4) == (int)1) {
            *(int*)g_016e7b9c = (int)((int)2);
        }
    }
    return;
}
