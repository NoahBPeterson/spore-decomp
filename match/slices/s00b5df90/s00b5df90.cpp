// 0x00b5df90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b5cfe0/s00b5cfe0.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_01462810[];
extern "C" unsigned char g_01462818[];

extern "C" int __fastcall FUN_00b5df90(char* self, int edx_unused)
{
    float t1001;
    int t1003;
    int t1004;
    int t1005;
    t1001 = (float)((float)0);
    t1003 = (int)((int)(self));
    int* vp1 = (int*)((char*)(t1003) + 4);
    *vp1 = (int)((int)g_013ef094);
    t1004 = (int)((int)0);
    *(int*)((char*)(t1003) + 8) = (int)(t1004);
    *(int*)((char*)(t1003)) = (int)((int)g_01462818);
    int* vp2 = (int*)((char*)(t1003) + 4);
    *vp2 = (int)((int)g_01462810);
    *(unsigned char*)((char*)(t1003) + 12) = (unsigned char)((unsigned char)(t1004));
    *(unsigned char*)((char*)(t1003) + 13) = (unsigned char)((unsigned char)(t1004));
    *(unsigned char*)((char*)(t1003) + 14) = (unsigned char)((unsigned char)(t1004));
    *(float*)((char*)(t1003) + 16) = (float)(t1001);
    *(float*)((char*)(t1003) + 20) = (float)(t1001);
    *(int*)((char*)(t1003) + 24) = (int)(t1004);
    *(int*)((char*)(t1003) + 28) = (int)(t1004);
    _ReadWriteBarrier();
    t1005 = (int)(t1003 + (int)32);
    *(int*)((char*)(t1005)) = (int)(t1005);
    *(int*)((char*)(t1005) + 4) = (int)(t1005);
    *(unsigned char*)((char*)(t1003) + 44) = (unsigned char)((unsigned char)(t1004));
    *(int*)((char*)(t1003) + 48) = (int)(t1004);
    *(int*)((char*)(t1003) + 52) = (int)(t1004);
    *(int*)((char*)(t1003) + 56) = (int)(t1004);
    *(int*)((char*)(t1003) + 60) = (int)(t1004);
    *(int*)((char*)(t1003) + 64) = (int)(t1004);
    *(int*)((char*)(t1003) + 68) = (int)(t1004);
    *(int*)((char*)(t1003) + 72) = (int)(t1004);
    *(int*)((char*)(t1003) + 76) = (int)(t1004);
    *(int*)((char*)(t1003) + 80) = (int)(t1004);
    *(int*)((char*)(t1003) + 84) = (int)(t1004);
    *(int*)((char*)(t1003) + 88) = (int)(t1004);
    *(int*)((char*)(t1003) + 92) = (int)(t1004);
    *(int*)((char*)(t1003) + 96) = (int)(t1004);
    *(int*)((char*)(t1003) + 100) = (int)(t1004);
    return (int)(t1003);
}
