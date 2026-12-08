// 0x00943de0: C++ lifted from retail's machine code by vs2005-cpp lift2il + l2c_search (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00942ff0/s00942ff0.cpp, src/game/UTFSpore_Win32/HTTPClient.cpp.

extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013fb19c[];
extern "C" unsigned char g_0143f238[];

template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
// @ 0x00943de0
extern "C" int __fastcall FUN_00943de0(char* self, int edx_unused)
{
    int t1001;
    int t1003;
    int t1004;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    t1001 = (int)((int)(self));
    *(int*)((char*)(hs_bind(t1001))) = (int)((int)g_013fb19c);
    t1003 = (int)((int)0);
    t1004 = (int)(t1001 + (int)4);
    _InterlockedExchange((long volatile*)(t1004), (long)(t1003));
    *(int*)((char*)(t1001)) = (int)((int)g_0143f238);
    t1006 = (int)(t1001 + (int)28);
    *(int*)((char*)(t1001) + 24) = (int)(t1006);
    *(int*)((char*)(t1001) + 12) = (int)(t1006);
    *(int*)((char*)(t1001) + 8) = (int)(t1006);
    t1007 = (int)(t1006 + (int)512);
    *(int*)((char*)(t1001) + 16) = (int)(t1007);
    t1008 = (int)((int)0);
    *(unsigned char*)((char*)(t1006)) = (unsigned char)((unsigned char)(t1008));
    t1009 = (int)(t1001 + (int)560);
    *(int*)((char*)(t1001) + 556) = (int)(t1009);
    *(int*)((char*)(t1001) + 544) = (int)(t1009);
    *(int*)((char*)(t1001) + 540) = (int)(t1009);
    t1010 = (int)(t1009 + (int)512);
    *(int*)((char*)(t1001) + 548) = (int)(t1010);
    *(unsigned char*)((char*)(t1009)) = (unsigned char)((unsigned char)(t1008));
    *(int*)((char*)(t1001) + 1072) = (int)(t1008);
    t1011 = (int)(t1009 | (int)(-1));
    *(int*)((char*)(t1001) + 1076) = (int)(t1011);
    *(int*)((char*)(t1001) + 1080) = (int)(t1011);
    *(int*)((char*)(t1001) + 1084) = (int)(t1008);
    t1012 = (int)(t1001 + (int)1108);
    *(int*)((char*)(t1001) + 1104) = (int)(t1012);
    *(int*)((char*)(t1001) + 1092) = (int)(t1012);
    *(int*)((char*)(t1001) + 1088) = (int)(t1012);
    t1013 = (int)(t1012 + (int)80);
    *(int*)((char*)(t1001) + 1096) = (int)(t1013);
    *(unsigned char*)((char*)(t1012)) = (unsigned char)((unsigned char)(t1008));
    t1014 = (int)(t1001 + (int)1212);
    *(int*)((char*)(t1001) + 1204) = (int)(t1014);
    *(int*)((char*)(t1001) + 1192) = (int)(t1014);
    *(int*)((char*)(t1001) + 1188) = (int)(t1014);
    t1015 = (int)(t1014 + (int)2688);
    *(int*)((char*)(t1001) + 1196) = (int)(t1015);
    *(int*)((char*)(t1001) + 3900) = (int)(t1008);
    return (int)(t1001);
}
