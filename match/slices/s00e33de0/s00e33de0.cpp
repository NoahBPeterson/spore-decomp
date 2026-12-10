// 0x00e33de0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e33270/s00e33270.cpp, src/game/SPGonzago/_at_00e30000.cpp.
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_014426a0[];
extern "C" unsigned char g_01481a5c[];
extern "C" unsigned char g_01481a6c[];
extern "C" unsigned char g_01481a88[];

extern "C" int __fastcall FUN_00e33de0(char* self, int edx_unused)
{
    int t1001;
    int t1002;
    t1001 = (int)((int)(self));
    int* vp1 = (int*)((char*)(t1001) + 4);
    *vp1 = (int)((int)g_014426a0);
    int* vp2 = (int*)((char*)(t1001) + 8);
    *vp2 = (int)((int)g_013ec458);
    t1002 = (int)((int)0);
    *(int*)((char*)(t1001) + 12) = (int)(t1002);
    *(int*)((char*)(t1001)) = (int)((int)g_01481a88);
    int* vp3 = (int*)((char*)(t1001) + 4);
    *vp3 = (int)((int)g_01481a6c);
    int* vp4 = (int*)((char*)(t1001) + 8);
    *vp4 = (int)((int)g_01481a5c);
    *(int*)((char*)(t1001) + 16) = (int)(t1002);
    *(int*)((char*)(t1001) + 20) = (int)(t1002);
    *(int*)((char*)(t1001) + 24) = (int)(t1002);
    *(int*)((char*)(t1001) + 28) = (int)(t1002);
    *(int*)((char*)(t1001) + 32) = (int)(t1002);
    *(int*)((char*)(t1001) + 36) = (int)(t1002);
    *(int*)((char*)(t1001) + 40) = (int)(t1002);
    *(int*)((char*)(t1001) + 44) = (int)(t1002);
    *(int*)((char*)(t1001) + 48) = (int)(t1002);
    *(int*)((char*)(t1001) + 52) = (int)(t1002);
    *(int*)((char*)(t1001) + 56) = (int)(t1002);
    *(int*)((char*)(t1001) + 60) = (int)(t1002);
    *(int*)((char*)(t1001) + 64) = (int)(t1002);
    *(int*)((char*)(t1001) + 68) = (int)(t1002);
    *(unsigned char*)((char*)(t1001) + 72) = (unsigned char)((unsigned char)(t1002));
    *(unsigned char*)((char*)(t1001) + 73) = (unsigned char)((unsigned char)(t1002));
    *(unsigned char*)((char*)(t1001) + 74) = (unsigned char)((unsigned char)(t1002));
    return (int)(t1001);
}
