// 0x00d4ba40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d4a930/s00d4a930.cpp, src/game/SPGonzago/SPDramaManager.cpp.
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_0147b108[];
extern "C" unsigned char g_0147b278[];
extern "C" unsigned char g_0169e440[];
extern "C" unsigned char g_0169e444[];
extern "C" unsigned char g_0169e448[];

extern "C" int __fastcall FUN_00d4ba40(char* self, int edx_unused)
{
    float t1001;
    int t1003;
    int t1004;
    float t1005;
    float t1006;
    float t1007;
    t1001 = (float)((float)0);
    t1003 = (int)((int)(self));
    int* vp1 = (int*)((char*)(t1003) + 4);
    *vp1 = (int)((int)g_013ec458);
    t1004 = (int)((int)0);
    *(int*)((char*)(t1003) + 8) = (int)(t1004);
    *(unsigned char*)((char*)(t1003) + 12) = (unsigned char)((unsigned char)(t1004));
    *(int*)((char*)(t1003) + 20) = (int)(t1004);
    *(int*)((char*)(t1003) + 24) = (int)(t1004);
    *(int*)((char*)(t1003) + 28) = (int)(t1004);
    *(float*)((char*)(t1003) + 40) = (float)(t1001);
    *(float*)((char*)(t1003) + 44) = (float)(t1001);
    *(unsigned char*)((char*)(t1003) + 48) = (unsigned char)((int)1);
    *(int*)((char*)(t1003) + 52) = (int)(t1004);
    *(int*)((char*)(t1003) + 56) = (int)(t1004);
    *(int*)((char*)(t1003) + 60) = (int)(t1004);
    *(int*)((char*)(t1003) + 64) = (int)(t1004);
    *(int*)((char*)(t1003) + 68) = (int)(t1004);
    *(int*)((char*)(t1003) + 72) = (int)(t1004);
    *(int*)((char*)(t1003) + 76) = (int)(t1004);
    *(int*)((char*)(t1003) + 92) = (int)(t1004);
    *(int*)((char*)(t1003) + 96) = (int)(t1004);
    *(int*)((char*)(t1003) + 100) = (int)(t1004);
    *(int*)((char*)(t1003)) = (int)((int)g_0147b108);
    int* vp2 = (int*)((char*)(t1003) + 4);
    *vp2 = (int)((int)g_0147b278);
    t1005 = (float)((float)(*(float*)g_0169e440));
    *(float*)((char*)(t1003) + 116) = (float)(t1005);
    t1006 = (float)((float)(*(float*)g_0169e444));
    *(float*)((char*)(t1003) + 120) = (float)(t1006);
    t1007 = (float)((float)(*(float*)g_0169e448));
    *(float*)((char*)(t1003) + 124) = (float)(t1007);
    return (int)(t1003);
}
