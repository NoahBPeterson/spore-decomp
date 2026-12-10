// 0x00f9b1e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f9a610/s00f9a610.cpp, src/game/SPTerrain/SPTerrainSphere.cpp.
#include <string.h>
extern "C" unsigned char g_016c9e8c[];
extern "C" unsigned char g_016c9e90[];
extern "C" unsigned char g_016c9e94[];
extern "C" unsigned char g_016c9f24[];
struct C_0041cb40 { void FUN_0041cb40(unsigned int); };
struct C_00537dc0 { void FUN_00537dc0(unsigned int); };

extern "C" int __fastcall FUN_00f9b1e0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1004;
    float t1005;
    float t1007;
    float t1009;
    float t1011;
    int t1012;
    int t1017;
    int t1018;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1032;
    int t1036;
    t1002 = (int)((int)(self));
    t1004 = (int)((int)0);
    *(unsigned short*)((char*)(t1002)) = (unsigned short)((unsigned short)(t1004));
    t1003 = (int)((int)0);
    *(unsigned short*)((char*)(t1002) + 2) = (unsigned short)((unsigned short)(t1003));
    t1005 = (float)((float)(*(float*)g_016c9e8c));
    *(float*)((char*)(t1002) + 4) = (float)(t1005);
    t1007 = (float)((float)(*(float*)g_016c9e90));
    *(float*)((char*)(t1002) + 8) = (float)(t1007);
    t1009 = (float)((float)(*(float*)g_016c9e94));
    *(float*)((char*)(t1002) + 12) = (float)(t1009);
    t1011 = (float)((float)(1.0f));
    t1012 = (int)(t1002 + (int)20);
    *(float*)((char*)(t1002) + 16) = (float)(t1011);
    ((C_0041cb40*)(t1012))->FUN_0041cb40((unsigned int)((int)g_016c9f24));
    t1017 = (int)((int)0);
    t1018 = (int)(t1002);
    *(int*)((char*)(t1002) + 152) = (int)(t1017);
    *(int*)((char*)(t1002) + 156) = (int)(t1017);
    *(int*)((char*)(t1002) + 160) = (int)(t1017);
    ((C_00537dc0*)(t1018))->FUN_00537dc0((unsigned int)((int)(a4)));
    t1022 = (int)(*(int*)((char*)((int)(a4)) + 152));
    *(int*)((char*)(t1002) + 152) = (int)(t1022);
    t1023 = (int)(*(int*)((char*)((int)(a4)) + 156));
    *(int*)((char*)(t1002) + 156) = (int)(t1023);
    t1024 = (int)(*(int*)((char*)((int)(a4)) + 160));
    *(int*)((char*)(t1002) + 160) = (int)(t1024);
    t1025 = (int)(*(int*)((char*)((int)(a4)) + 164));
    *(int*)((char*)(t1002) + 164) = (int)(t1025);
    t1026 = (int)((int)(a4) + (int)56);
    t1027 = (int)(t1002 + (int)56);
    memcpy((void*)(t1027), (const void*)(t1026), (unsigned int)((int)96));
    t1032 = (int)(*(int*)((char*)((int)(a4)) + 168));
    *(int*)((char*)(t1002) + 168) = (int)(t1032);
    t1036 = (int)(t1002);
    return (int)(t1036);
}
