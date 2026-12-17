// 0x00a599a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a59690/s00a59690.cpp.
extern "C" unsigned char g_0167545c[];
extern "C" void __cdecl FUN_00a49570(unsigned int, float);

extern "C" void __cdecl FUN_00a599a0(int a4, float a8)
{
    float t1001;
    int t1002;
    int t1003;
    int t1004;
    int t1006;
    int t1007;
    float t1008;
    float t6;
    int t1009;
    *(float*)((char*)((int)(a4)) + 40) = a8;
    t1003 = (int)(*(int*)((char*)((int)(a4)) + 12));
    if ((++*(int*)g_0167545c) < (int)1000) {
        t1006 = (int)(*(int*)((char*)(t1003) + 8));
        if (t1006 != (int)0) {
            t1007 = (int)(a8);
            t1008 = (float)(t1007);
            t6 = t1008;
            do {
                t1009 = (int)(*(int*)((char*)(t1006) + 4));
                FUN_00a49570((unsigned int)(t1009), t6);
                t1006 = (int)(*(int*)((char*)(t1006)));
            } while (t1006 != (int)0);
        }
    }
    *(int*)g_0167545c = (int)((int)(*(int*)g_0167545c) - (int)1);
    return;
}
