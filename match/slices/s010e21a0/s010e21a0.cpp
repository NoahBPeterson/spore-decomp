// 0x010e21a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010e1340/s010e1340.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_014a4d9c[];

extern "C" int __fastcall FUN_010e21a0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    t1001 = (int)((int)(self));
    int& t1001_r = t1001;
    t1002 = (int)((int)(a4));
    *(int*)((char*)(t1001_r) + 8) = (int)(t1002);
    *(unsigned short*)((char*)(t1001_r) + 6) = (unsigned short)((int)1);
    *(int*)((char*)(t1001_r)) = (int)((int)g_014a4d9c);
    _ReadWriteBarrier();
    *(int*)((char*)(t1001_r) + 20) = (int)((int)(-2147483648));
    t1003 = (int)((int)0);
    *(int*)((char*)(t1001_r) + 12) = (int)(t1003);
    *(int*)((char*)(t1001_r) + 16) = (int)(t1003);
    t1004 = (int)((int)2139095022);
    *(int*)((char*)(t1001_r) + 48) = (int)(t1004);
    *(int*)((char*)(t1001_r) + 52) = (int)(t1004);
    *(int*)((char*)(t1001_r) + 56) = (int)(t1004);
    *(int*)((char*)(t1001_r) + 60) = (int)(t1004);
    *(int*)((char*)(t1001_r) + 32) = (int)(t1004);
    *(int*)((char*)(t1001_r) + 36) = (int)(t1004);
    *(int*)((char*)(t1001_r) + 40) = (int)(t1004);
    *(int*)((char*)(t1001_r) + 44) = (int)(t1004);
    return (int)(t1001_r);
}
