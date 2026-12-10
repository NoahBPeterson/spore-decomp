// 0x00f63000: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f62930/s00f62930.cpp, src/game/SPTerrain/SPTerrainDistributeDescription.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_0148f288[];

extern "C" int __fastcall FUN_00f63000(char* self, int edx_unused)
{
    int t1001;
    float t1003;
    float t1004;
    int t1005;
    t1001 = (int)((int)(self));
    *(int*)((char*)(t1001)) = (int)((int)g_0148f288);
    _ReadWriteBarrier();
    t1003 = (float)((float)0);
    t1004 = (float)((float)(1.0f));
    t1005 = (int)((int)0);
    *(int*)((char*)(t1001) + 4) = (int)(t1005);
    *(int*)((char*)(t1001) + 8) = (int)(t1005);
    *(int*)((char*)(t1001) + 32) = (int)(t1005);
    *(int*)((char*)(t1001) + 72) = (int)(t1005);
    *(int*)((char*)(t1001) + 36) = (int)(t1005);
    *(int*)((char*)(t1001) + 40) = (int)(t1005);
    *(int*)((char*)(t1001) + 76) = (int)(t1005);
    *(int*)((char*)(t1001) + 80) = (int)(t1005);
    *(int*)((char*)(t1001) + 112) = (int)(t1005);
    *(int*)((char*)(t1001) + 116) = (int)(t1005);
    *(int*)((char*)(t1001) + 120) = (int)(t1005);
    *(int*)((char*)(t1001) + 152) = (int)(t1005);
    *(int*)((char*)(t1001) + 156) = (int)(t1005);
    *(int*)((char*)(t1001) + 160) = (int)(t1005);
    *(int*)((char*)(t1001) + 192) = (int)(t1005);
    *(int*)((char*)(t1001) + 196) = (int)(t1005);
    *(float*)((char*)(t1001) + 12) = (float)(t1003);
    *(float*)((char*)(t1001) + 16) = (float)(t1003);
    *(float*)((char*)(t1001) + 20) = (float)(t1004);
    *(float*)((char*)(t1001) + 24) = (float)(t1003);
    *(float*)((char*)(t1001) + 28) = (float)(t1003);
    *(float*)((char*)(t1001) + 52) = (float)(t1003);
    *(float*)((char*)(t1001) + 56) = (float)(t1003);
    *(float*)((char*)(t1001) + 60) = (float)(t1004);
    *(float*)((char*)(t1001) + 64) = (float)(t1003);
    *(float*)((char*)(t1001) + 68) = (float)(t1003);
    *(float*)((char*)(t1001) + 92) = (float)(t1003);
    *(float*)((char*)(t1001) + 96) = (float)(t1003);
    *(float*)((char*)(t1001) + 100) = (float)(t1004);
    *(float*)((char*)(t1001) + 104) = (float)(t1003);
    *(float*)((char*)(t1001) + 108) = (float)(t1003);
    *(float*)((char*)(t1001) + 132) = (float)(t1003);
    *(float*)((char*)(t1001) + 136) = (float)(t1003);
    *(float*)((char*)(t1001) + 140) = (float)(t1004);
    *(float*)((char*)(t1001) + 144) = (float)(t1003);
    *(float*)((char*)(t1001) + 148) = (float)(t1003);
    *(float*)((char*)(t1001) + 172) = (float)(t1003);
    *(float*)((char*)(t1001) + 176) = (float)(t1003);
    *(float*)((char*)(t1001) + 180) = (float)(t1004);
    *(float*)((char*)(t1001) + 184) = (float)(t1003);
    *(float*)((char*)(t1001) + 188) = (float)(t1003);
    *(int*)((char*)(t1001) + 200) = (int)(t1005);
    return (int)(t1001);
}

