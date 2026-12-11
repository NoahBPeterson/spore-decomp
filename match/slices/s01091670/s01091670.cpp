// 0x01091670: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01090a70/s01090a70.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_014a1a28[];

extern "C" int __fastcall FUN_01091670(char* self, int edx_unused)
{
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    t1001 = (int)((int)(self));
    int& t1001_r = t1001;
    *(unsigned short*)((char*)(t1001_r) + 6) = (unsigned short)((int)1);
    *(int*)((char*)(t1001_r)) = (int)((int)g_014a1a28);
    _ReadWriteBarrier();
    *(int*)((char*)(t1001_r) + 80) = (int)((int)(-1082130432));
    *(int*)((char*)(t1001_r) + 84) = (int)((int)1008981770);
    *(int*)((char*)(t1001_r) + 88) = (int)((int)1000593162);
    *(int*)((char*)(t1001_r) + 92) = (int)((int)1036831949);
    *(int*)((char*)(t1001_r) + 96) = (int)((int)1045220557);
    t1002 = (int)((int)2139095022);
    *(int*)((char*)(t1001_r) + 16) = (int)(t1002);
    *(int*)((char*)(t1001_r) + 20) = (int)(t1002);
    *(int*)((char*)(t1001_r) + 24) = (int)(t1002);
    *(int*)((char*)(t1001_r) + 28) = (int)(t1002);
    *(int*)((char*)(t1001_r) + 48) = (int)(t1002);
    *(int*)((char*)(t1001_r) + 52) = (int)(t1002);
    *(int*)((char*)(t1001_r) + 56) = (int)(t1002);
    *(int*)((char*)(t1001_r) + 60) = (int)(t1002);
    t1003 = (int)((int)0);
    *(int*)((char*)(t1001_r) + 32) = (int)(t1003);
    *(int*)((char*)(t1001_r) + 36) = (int)(t1003);
    *(int*)((char*)(t1001_r) + 40) = (int)(t1003);
    t1004 = (int)((int)1065353216);
    *(int*)((char*)(t1001_r) + 44) = (int)(t1004);
    *(int*)((char*)(t1001_r) + 64) = (int)(t1003);
    *(int*)((char*)(t1001_r) + 68) = (int)(t1003);
    *(int*)((char*)(t1001_r) + 72) = (int)(t1003);
    *(int*)((char*)(t1001_r) + 76) = (int)(t1004);
    return (int)(t1001_r);
}
