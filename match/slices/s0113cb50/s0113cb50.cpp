// 0x0113cb50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0113baf0/s0113baf0.cpp.
extern "C" unsigned char g_016e61a8[];
struct C_0114d840 { void FUN_0114d840(unsigned int); };

extern "C" void __cdecl FUN_0113cb50(int a4)
{
    float t1001;
    int t1002;
    float t1003;
    float t1005;
    float t1006;
    int t1007;
    int t1008;
    t1001 = (float)(*(float*)((char*)((int)(a4)) + 40));
    if (t1001 > (float)*(float*)((char*)((int)(a4)) + 64)) {
        *(float*)((char*)((int)(a4)) + 64) = (float)(t1001);
    }
    t1002 = (int)((int)(*(int*)g_016e61a8));
    t1003 = (float)(*(float*)((char*)(t1002) + 192));
    if (!(t1003 == (float)*(float*)((char*)((int)(a4)) + 60))) {
        *(int*)((char*)((int)(a4)) + 56) = (int)((int)0);
        *(float*)((char*)((int)(a4)) + 60) = (float)(t1003);
    }
    t1005 = (float)(*(float*)((char*)((int)(a4)) + 64));
    t1006 = (float)(t1005 * (float)*(float*)((char*)((int)(a4)) + 60));
    t1007 = (int)(t1006);
    if ((int)*(int*)((char*)((int)(a4)) + 104) < t1007) {
        t1008 = (int)((int)(a4) + (int)92);
        ((C_0114d840*)(t1008))->FUN_0114d840((unsigned int)(t1007));
    }
    return;
}

