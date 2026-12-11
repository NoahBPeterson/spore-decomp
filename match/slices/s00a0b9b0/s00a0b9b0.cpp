// 0x00a0b9b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a0aca0/s00a0aca0.cpp, src/game/SPCreatureAnim/SPCreatureAnimManager.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013eb384[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_01448fc4[];
extern "C" unsigned char g_01448fd4[];
extern "C" unsigned char g_01448fe8[];
extern "C" unsigned char g_015517e4[];

extern "C" int __fastcall FUN_00a0b9b0(char* self, int edx_unused)
{
    int t1001;
    int t1002;
    float t1003;
    int t1004;
    int t1005;
    t1001 = (int)((int)(self));
    int* vp1 = (int*)((char*)(t1001) + 4);
    *vp1 = (int)((int)g_013eb384);
    int* vp2 = (int*)((char*)(t1001) + 8);
    *vp2 = (int)((int)g_013ec458);
    t1002 = (int)((int)0);
    *(int*)((char*)(t1001) + 12) = (int)(t1002);
    *(int*)((char*)(t1001)) = (int)((int)g_01448fe8);
    int* vp3 = (int*)((char*)(t1001) + 4);
    *vp3 = (int)((int)g_01448fd4);
    int* vp4 = (int*)((char*)(t1001) + 8);
    *vp4 = (int)((int)g_01448fc4);
    t1003 = (float)((float)(*(float*)g_015517e4));
    *(float*)((char*)(t1001) + 16) = (float)(t1003);
    *(int*)((char*)(t1001) + 20) = (int)(t1002);
    *(volatile int*)((char*)(t1001) + 32) = (int)(t1002);
    *(volatile int*)((char*)(t1001) + 36) = (int)(t1002);
    *(int*)((char*)(t1001) + 40) = (int)(t1002);
    *(int*)((char*)(t1001) + 36) = (int)(t1002);
    *(unsigned char*)((char*)(t1001) + 40) = (unsigned char)((unsigned char)(t1002));
    *(int*)((char*)(t1001) + 44) = (int)(t1002);
    t1004 = (int)(t1001 + (int)28);
    *(int*)((char*)(t1004)) = (int)(t1004);
    *(int*)((char*)(t1001) + 32) = (int)(t1004);
    *(volatile int*)((char*)(t1001) + 60) = (int)(t1002);
    *(volatile int*)((char*)(t1001) + 64) = (int)(t1002);
    *(int*)((char*)(t1001) + 68) = (int)(t1002);
    *(int*)((char*)(t1001) + 64) = (int)(t1002);
    *(unsigned char*)((char*)(t1001) + 68) = (unsigned char)((unsigned char)(t1002));
    *(int*)((char*)(t1001) + 72) = (int)(t1002);
    _ReadWriteBarrier();
    t1005 = (int)(t1001 + (int)56);
    *(int*)((char*)(t1005)) = (int)(t1005);
    *(int*)((char*)(t1001) + 60) = (int)(t1005);
    *(int*)((char*)(t1001) + 80) = (int)(t1002);
    *(int*)((char*)(t1001) + 84) = (int)(t1002);
    *(int*)((char*)(t1001) + 88) = (int)(t1002);
    *(int*)((char*)(t1001) + 92) = (int)(t1002);
    *(int*)((char*)(t1001) + 96) = (int)(t1002);
    *(int*)((char*)(t1001) + 100) = (int)(t1002);
    *(int*)((char*)(t1001) + 104) = (int)(t1002);
    *(int*)((char*)(t1001) + 108) = (int)(t1002);
    *(int*)((char*)(t1001) + 112) = (int)(t1002);
    *(int*)((char*)(t1001) + 124) = (int)(t1002);
    *(int*)((char*)(t1001) + 128) = (int)(t1002);
    *(int*)((char*)(t1001) + 132) = (int)(t1002);
    return (int)(t1001);
}
