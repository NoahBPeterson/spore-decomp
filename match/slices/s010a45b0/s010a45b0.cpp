// 0x010a45b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0108d0b0/s0108d0b0.cpp, match/slices/s010a3ed0/s010a3ed0.cpp, src/game/Havok/_at_010a0000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_014a2284[];

extern "C" int __fastcall FUN_010a45b0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    t1001 = (int)((int)(self));
    int& t1001_r = t1001;
    *(unsigned short*)((char*)(t1001_r) + 6) = (unsigned short)((int)1);
    *(int*)((char*)(t1001_r)) = (int)((int)g_014a2284);
    _ReadWriteBarrier();
    t1002 = (int)((int)0);
    *(int*)((char*)(t1001_r) + 8) = (int)(t1002);
    *(int*)((char*)(t1001_r) + 16) = (int)(t1002);
    *(int*)((char*)(t1001_r) + 20) = (int)((int)(-2147483640));
    _ReadWriteBarrier();
    t1003 = (int)(t1001_r + (int)24);
    *(int*)((char*)(t1001_r) + 12) = (int)(t1003);
    *(int*)((char*)(t1001_r) + 32) = (int)(t1002);
    *(int*)((char*)(t1001_r) + 36) = (int)(t1002);
    t1004 = (int)((int)(-2147483648));
    *(int*)((char*)(t1001_r) + 40) = (int)(t1004);
    *(int*)((char*)(t1001_r) + 56) = (int)(t1002);
    *(int*)((char*)(t1001_r) + 60) = (int)(t1002);
    *(int*)((char*)(t1001_r) + 64) = (int)(t1004);
    *(unsigned short*)((char*)(t1001_r) + 68) = (unsigned short)((unsigned short)(t1002));
    *(unsigned short*)((char*)(t1001_r) + 70) = (unsigned short)((int)3);
    *(int*)((char*)(t1001_r) + 72) = (int)(t1002);
    *(int*)((char*)(t1001_r) + 76) = (int)(t1002);
    *(int*)((char*)(t1001_r) + 80) = (int)(t1002);
    *(int*)((char*)(t1001_r) + 84) = (int)(t1002);
    *(int*)((char*)(t1001_r) + 88) = (int)(t1002);
    *(int*)((char*)(t1001_r) + 92) = (int)(t1002);
    *(int*)((char*)(t1001_r) + 96) = (int)(t1002);
    t1005 = (int)((int)(a4));
    *(int*)((char*)(t1001_r) + 52) = (int)(t1005);
    return (int)(t1001_r);
}
