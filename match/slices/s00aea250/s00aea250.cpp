// 0x00aea250: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ae9490/s00ae9490.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_0145bed4[];
extern "C" unsigned char g_0145bed8[];

extern "C" int __fastcall FUN_00aea250(char* self, int edx_unused)
{
    int t1001;
    int t1002;
    int t1003;
    t1001 = (int)((int)(self));
    *(int*)((char*)(t1001) + 4) = (int)((int)g_013ef094);
    _ReadWriteBarrier();
    t1002 = (int)((int)0);
    *(int*)((char*)(t1001) + 8) = (int)(t1002);
    *(int*)((char*)(t1001)) = (int)((int)g_0145bed8);
    *(int*)((char*)(t1001) + 4) = (int)((int)g_0145bed4);
    _ReadWriteBarrier();
    int* hs_p1 = (int*)((char*)(t1001) + 16);
    *hs_p1 = (int)(t1002);
    int* hs_p2 = (int*)((char*)(t1001) + 20);
    *hs_p2 = (int)(t1002);
    t1003 = (int)((int)(-1));
    *(int*)((char*)(t1001) + 12) = (int)(t1003);
    *(int*)((char*)(t1001) + 24) = (int)(t1003);
    *(int*)((char*)(t1001) + 28) = (int)(t1003);
    *(int*)((char*)(t1001) + 32) = (int)(t1002);
    *(int*)((char*)(t1001) + 36) = (int)(t1002);
    *(int*)((char*)(t1001) + 40) = (int)(t1002);
    *(int*)((char*)(t1001) + 44) = (int)(t1002);
    *(unsigned char*)((char*)(t1001) + 48) = (unsigned char)((unsigned char)(t1002));
    *(int*)((char*)(t1001) + 52) = (int)(t1003);
    *(int*)((char*)(t1001) + 56) = (int)(t1003);
    *(int*)((char*)(t1001) + 60) = (int)(t1003);
    *(int*)((char*)(t1001) + 64) = (int)(t1002);
    *(int*)((char*)(t1001) + 68) = (int)(t1003);
    *(int*)((char*)(t1001) + 72) = (int)(t1002);
    *(int*)((char*)(t1001) + 76) = (int)(t1002);
    *(int*)((char*)(t1001) + 80) = (int)(t1002);
    *(int*)((char*)(t1001) + 84) = (int)(t1002);
    *(int*)((char*)(t1001) + 88) = (int)(t1002);
    *(int*)((char*)(t1001) + 100) = (int)(t1002);
    *(int*)((char*)(t1001) + 104) = (int)(t1002);
    *(int*)((char*)(t1001) + 108) = (int)(t1002);
    *(int*)((char*)(t1001) + 120) = (int)(t1002);
    *(int*)((char*)(t1001) + 124) = (int)(t1002);
    *(int*)((char*)(t1001) + 128) = (int)(t1002);
    *(int*)((char*)(t1001) + 140) = (int)(t1002);
    *(int*)((char*)(t1001) + 144) = (int)(t1002);
    *(int*)((char*)(t1001) + 148) = (int)(t1002);
    return (int)(t1001);
}
