// 0x00bba130: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bb9950/s00bb9950.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_014664b8[];
extern "C" unsigned char g_014664c8[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
extern "C" unsigned char g_01689ec8[];
extern "C" unsigned char g_01689ecc[];
extern "C" unsigned char g_01689ed0[];

extern "C" int __fastcall FUN_00bba130(char* self, int edx_unused)
{
    int t1001;
    int t1002;
    float t1003;
    float t1004;
    float t1005;
    int t1006;
    t1001 = (int)((int)(self));
    *(int*)((char*)(t1001) + 4) = (int)((int)g_013ec458);
    _ReadWriteBarrier();
    t1002 = (int)((int)0);
    *(int*)((char*)(t1001) + 8) = (int)(t1002);
    *(int*)((char*)(t1001)) = (int)((int)g_014664c8);
    *(int*)((char*)(t1001) + 4) = (int)((int)g_014664b8);
    _ReadWriteBarrier();
    *(int*)((char*)(t1001) + 12) = (int)(t1002);
    t1003 = (float)((float)(*(float*)g_01689ec8));
    *(float*)((char*)(t1001) + 60) = (float)(t1003);
    t1004 = (float)((float)(*(float*)g_01689ecc));
    *(float*)((char*)(t1001) + 64) = (float)(t1004);
    t1005 = (float)((float)(*(float*)g_01689ed0));
    *(float*)((char*)(t1001) + 68) = (float)(t1005);
    *(int*)((char*)(t1001) + 72) = (int)(t1002);
    *(int*)((char*)(t1001) + 76) = (int)(t1002);
    *(unsigned char*)((char*)(t1001) + 80) = (unsigned char)((unsigned char)(t1002));
    *(int*)((char*)(t1001) + 84) = (int)((int)(-1));
    *(int*)((char*)(t1001) + 88) = (int)(t1002);
    *(int*)((char*)(t1001) + 92) = (int)(t1002);
    *(int*)((char*)(t1001) + 104) = (int)((int)g_01667bae);
    _ReadWriteBarrier();
    t1006 = (int)((int)g_01667bac);
    *(int*)((char*)(t1001) + 96) = (int)(t1006);
    *(int*)((char*)(t1001) + 100) = (int)(t1006);
    *(int*)((char*)(t1001) + 116) = (int)(t1002);
    *(int*)((char*)(t1001) + 120) = (int)(t1002);
    *(int*)((char*)(t1001) + 124) = (int)(t1002);
    *(int*)((char*)(t1001) + 128) = (int)(t1002);
    *(int*)((char*)(t1001) + 132) = (int)(t1002);
    *(int*)((char*)(t1001) + 136) = (int)(t1002);
    *(int*)((char*)(t1001) + 140) = (int)(t1002);
    *(int*)((char*)(t1001) + 152) = (int)(t1002);
    *(int*)((char*)(t1001) + 156) = (int)(t1002);
    *(int*)((char*)(t1001) + 160) = (int)(t1002);
    *(unsigned char*)((char*)(t1001) + 172) = (unsigned char)((unsigned char)(t1002));
    return (int)(t1001);
}
