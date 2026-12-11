// 0x00d05010: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d04750/s00d04750.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013eb384[];
extern "C" unsigned char g_01444434[];
extern "C" unsigned char g_01478e18[];
extern "C" unsigned char g_01478e3c[];
extern "C" unsigned char g_01478e4c[];

extern "C" int __fastcall FUN_00d05010(char* self, int edx_unused)
{
    int t1001;
    int t1002;
    float t1004;
    int t1005;
    int t1006;
    t1001 = (int)((int)(self));
    t1002 = (int)((int)0);
    *(int*)((char*)(t1001) + 4) = (int)(t1002);
    *(volatile int*)((char*)(t1001) + 8) = (int)((int)g_013eb384);
    *(volatile int*)((char*)(t1001) + 12) = (int)((int)g_01444434);
    *(int*)((char*)(t1001)) = (int)((int)g_01478e4c);
    *(int*)((char*)(t1001) + 8) = (int)((int)g_01478e3c);
    *(int*)((char*)(t1001) + 12) = (int)((int)g_01478e18);
    *(unsigned char*)((char*)(t1001) + 32) = (unsigned char)((unsigned char)(t1002));
    t1004 = (float)((float)0);
    _ReadWriteBarrier();
    *(float*)((char*)(t1001) + 16) = (float)(t1004);
    *(float*)((char*)(t1001) + 20) = (float)(t1004);
    *(float*)((char*)(t1001) + 24) = (float)(t1004);
    *(float*)((char*)(t1001) + 28) = (float)(t1004);
    *(volatile int*)((char*)(t1001) + 44) = (int)(t1002);
    *(volatile int*)((char*)(t1001) + 48) = (int)(t1002);
    *(int*)((char*)(t1001) + 52) = (int)(t1002);
    *(int*)((char*)(t1001) + 48) = (int)(t1002);
    *(unsigned char*)((char*)(t1001) + 52) = (unsigned char)((unsigned char)(t1002));
    *(int*)((char*)(t1001) + 56) = (int)(t1002);
    _ReadWriteBarrier();
    t1005 = (int)(t1001 + (int)40);
    *(int*)((char*)(t1005)) = (int)(t1005);
    *(int*)((char*)(t1001) + 44) = (int)(t1005);
    *(int*)((char*)(t1001) + 64) = (int)(t1002);
    *(int*)((char*)(t1001) + 68) = (int)(t1002);
    *(int*)((char*)(t1001) + 72) = (int)(t1002);
    *(int*)((char*)(t1001) + 76) = (int)(t1002);
    *(int*)((char*)(t1001) + 80) = (int)(t1002);
    *(int*)((char*)(t1001) + 96) = (int)(t1002);
    *(int*)((char*)(t1001) + 100) = (int)(t1002);
    *(int*)((char*)(t1001) + 104) = (int)(t1002);
    *(int*)((char*)(t1001) + 120) = (int)(t1002);
    *(int*)((char*)(t1001) + 128) = (int)(t1002);
    *(int*)((char*)(t1001) + 132) = (int)(t1002);
    *(int*)((char*)(t1001) + 136) = (int)(t1002);
    *(int*)((char*)(t1001) + 140) = (int)(t1002);
    *(int*)((char*)(t1001) + 144) = (int)(t1002);
    *(int*)((char*)(t1001) + 148) = (int)(t1002);
    *(int*)((char*)(t1001) + 152) = (int)(t1002);
    *(int*)((char*)(t1001) + 156) = (int)(t1002);
    *(int*)((char*)(t1001) + 160) = (int)(t1002);
    *(int*)((char*)(t1001) + 164) = (int)(t1002);
    *(int*)((char*)(t1001) + 180) = (int)(t1002);
    *(int*)((char*)(t1001) + 184) = (int)(t1002);
    *(int*)((char*)(t1001) + 188) = (int)(t1002);
    *(int*)((char*)(t1001) + 204) = (int)(t1002);
    *(int*)((char*)(t1001) + 208) = (int)(t1002);
    *(int*)((char*)(t1001) + 212) = (int)(t1002);
    _ReadWriteBarrier();
    t1006 = (int)(t1001 + (int)232);
    *(int*)((char*)(t1006) + 4) = (int)(t1002);
    *(int*)((char*)(t1006) + 8) = (int)(t1002);
    *(int*)((char*)(t1006) + 12) = (int)(t1002);
    *(int*)((char*)(t1006)) = (int)(t1006);
    *(int*)((char*)(t1001) + 236) = (int)(t1006);
    *(int*)((char*)(t1001) + 240) = (int)(t1002);
    *(unsigned char*)((char*)(t1001) + 244) = (unsigned char)((unsigned char)(t1002));
    *(int*)((char*)(t1001) + 248) = (int)(t1002);
    return (int)(t1001);
}
