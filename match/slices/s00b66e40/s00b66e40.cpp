// 0x00b66e40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b66aa0/s00b66aa0.cpp, src/game/SPGonzago/_at_00b60000.cpp.
extern "C" unsigned char g_0146494c[];

template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
extern "C" int __fastcall FUN_00b66e40(char* self, int edx_unused)
{
    float t1000;
    int t1002;
    int t1003;
    int t1004;
    t1000 = (float)((float)(1.0f));
    t1002 = (int)((int)(self));
    *(int*)((char*)(hs_bind(t1002))) = (int)((int)g_0146494c);
    t1003 = (int)(t1002 + (int)32);
    *(int*)((char*)(t1002) + 16) = (int)(t1003);
    *(int*)((char*)(t1002) + 24) = (int)((int)(-2147483640));
    t1004 = (int)((int)0);
    *(float*)((char*)(t1003) + 20) = (float)(t1000);
    *(int*)((char*)(t1003) + 32) = (int)(t1004);
    *(float*)((char*)(t1003) + 68) = (float)(t1000);
    *(int*)((char*)(t1003) + 80) = (int)(t1004);
    *(float*)((char*)(t1003) + 116) = (float)(t1000);
    *(int*)((char*)(t1003) + 128) = (int)(t1004);
    *(float*)((char*)(t1003) + 164) = (float)(t1000);
    *(int*)((char*)(t1003) + 176) = (int)(t1004);
    *(float*)((char*)(t1003) + 212) = (float)(t1000);
    *(int*)((char*)(t1003) + 224) = (int)(t1004);
    *(float*)((char*)(t1003) + 260) = (float)(t1000);
    *(int*)((char*)(t1003) + 272) = (int)(t1004);
    *(float*)((char*)(t1003) + 308) = (float)(t1000);
    *(int*)((char*)(t1003) + 320) = (int)(t1004);
    *(float*)((char*)(t1003) + 356) = (float)(t1000);
    *(int*)((char*)(t1003) + 368) = (int)(t1004);
    *(int*)((char*)(t1002) + 20) = (int)(t1004);
    *(float*)((char*)(t1002) + 4) = (float)(t1000);
    return (int)(t1002);
}
