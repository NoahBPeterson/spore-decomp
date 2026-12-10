// 0x01142a20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01142a20/s01142a20.cpp.
extern "C" unsigned char g_016e8174[];

extern "C" void __cdecl FUN_01142a20(int a4, int a8, float a12)
{
    int t1001;
    float t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    t1001 = (int)((int)(*(int*)g_016e8174));
    t1002 = (float)((float)(a12));
    t1003 = (int)((int)(a4));
    t1004 = (int)((int)(a4) * (int)92);
    t1005 = (int)(t1003 * (int)23);
    t1006 = (int)(t1005 + (int)(a8));
    *(float*)((char*)(t1001) + (t1006)*4 + 28) = (float)(t1002);
    t1007 = (int)((int)(*(int*)g_016e8174));
    *(unsigned char*)((char*)(t1004) + t1007 + 1) = (unsigned char)((int)1);
    return;
}
