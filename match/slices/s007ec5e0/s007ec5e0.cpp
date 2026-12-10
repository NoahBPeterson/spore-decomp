// 0x007ec5e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPGonzagoDebug.cpp.
extern "C" unsigned char g_01414388[];
extern "C" unsigned char g_01639970[];
extern "C" unsigned char g_01639974[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];

template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
extern "C" int __fastcall FUN_007ec5e0(char* self, int edx_unused)
{
    float t1000;
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    float t1006;
    float t1007;
    float t1008;
    t1000 = (float)((float)(12.0f));
    t1002 = (int)((int)(self));
    *(int*)((char*)(hs_bind(t1002))) = (int)((int)g_01414388);
    t1003 = (int)((int)0);
    *(int*)((char*)(t1002) + 4) = (int)(t1003);
    *(int*)((char*)(t1002) + 8) = (int)(t1003);
    int* vp1 = (int*)((char*)(t1002) + 20);
    *vp1 = (int)((int)g_01667bae);
    t1004 = (int)((int)g_01667bac);
    *(int*)((char*)(t1002) + 12) = (int)(t1004);
    *(int*)((char*)(t1002) + 16) = (int)(t1004);
    float* hs_p1 = (float*)((char*)(t1002) + 40);
    *hs_p1 = (float)(t1000);
    t1005 = (int)((int)(-1));
    *(int*)((char*)(t1002) + 32) = (int)(t1005);
    *(int*)((char*)(t1002) + 36) = (int)(t1005);
    *(int*)((char*)(t1002) + 48) = (int)(t1005);
    *(int*)((char*)(t1002) + 52) = (int)(t1005);
    t1006 = (float)((float)(*(float*)g_01639970));
    *(float*)((char*)(t1002) + 56) = (float)(t1006);
    t1007 = (float)((float)(*(float*)g_01639974));
    *(float*)((char*)(t1002) + 60) = (float)(t1007);
    t1008 = (float)((float)0);
    *(float*)((char*)(t1002) + 64) = (float)(t1008);
    *(int*)((char*)(t1002) + 68) = (int)(t1003);
    *(int*)((char*)(t1002) + 72) = (int)(t1003);
    *(int*)((char*)(t1002) + 76) = (int)(t1003);
    *(int*)((char*)(t1002) + 88) = (int)(t1003);
    *(int*)((char*)(t1002) + 92) = (int)(t1003);
    *(int*)((char*)(t1002) + 96) = (int)(t1003);
    *(int*)((char*)(t1002) + 108) = (int)(t1003);
    *(int*)((char*)(t1002) + 112) = (int)(t1003);
    *(int*)((char*)(t1002) + 116) = (int)(t1003);
    return (int)(t1002);
}
