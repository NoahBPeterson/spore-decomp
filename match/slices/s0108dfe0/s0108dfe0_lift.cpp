// 0x0108dfe0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0108d0b0/s0108d0b0.cpp, match/slices/s0108dfe0/s0108dfe0.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_0149e51c[];
struct C_01082800 { void FUN_01082800(unsigned int, unsigned int); };

extern "C" int __fastcall FUN_0108dfe0(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1004;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1023;
    t1002 = (int)((int)0);
    t1004 = (int)((int)(self));
    int& t1004_r = t1004;
    ((C_01082800*)((int)(self)))->FUN_01082800((unsigned int)(t1002), (unsigned int)((int)2));
    *(int*)((char*)(t1004_r) + 88) = (int)(t1002);
    *(int*)((char*)(t1004_r) + 92) = (int)(t1002);
    t1008 = (int)((int)(-2147483648));
    *(int*)((char*)(t1004_r) + 96) = (int)(t1008);
    *(int*)((char*)(t1004_r) + 100) = (int)(t1002);
    *(int*)((char*)(t1004_r) + 104) = (int)(t1002);
    *(int*)((char*)(t1004_r) + 108) = (int)(t1008);
    _ReadWriteBarrier();
    t1009 = (int)(t1004_r + (int)28);
    t1010 = (int)(t1004_r);
    t1011 = (int)(t1010 - t1009);
    *(int*)((char*)(t1009) + 16) = (int)(t1011);
    *(int*)((char*)(t1004_r)) = (int)((int)g_0149e51c);
    *(int*)((char*)(t1004_r) + 144) = (int)(t1002);
    *(int*)((char*)(t1004_r) + 148) = (int)(t1002);
    *(int*)((char*)(t1004_r) + 152) = (int)(t1008);
    t1013 = (int)(*(int*)((char*)((int)(a4))));
    *(int*)((char*)(t1004_r) + 112) = (int)(t1013);
    t1014 = (int)(*(int*)((char*)((int)(a4)) + 4));
    *(int*)((char*)(t1004_r) + 116) = (int)(t1014);
    t1015 = (int)(*(int*)((char*)((int)(a4)) + 8));
    *(int*)((char*)(t1004_r) + 120) = (int)(t1015);
    t1016 = (int)(*(int*)((char*)((int)(a4)) + 12));
    *(int*)((char*)(t1004_r) + 124) = (int)(t1016);
    t1017 = (int)(*(int*)((char*)((int)(a4)) + 16));
    *(int*)((char*)(t1004_r) + 128) = (int)(t1017);
    t1018 = (int)(*(int*)((char*)((int)(a4)) + 20));
    *(int*)((char*)(t1004_r) + 132) = (int)(t1018);
    t1019 = (int)(*(int*)((char*)((int)(a4)) + 24));
    *(int*)((char*)(t1004_r) + 136) = (int)(t1019);
    t1020 = (int)(*(int*)((char*)((int)(a4)) + 28));
    *(int*)((char*)(t1004_r) + 140) = (int)(t1020);
    *(int*)((char*)(t1004_r) + 56) = (int)((int)(a8));
    t1023 = (int)(t1004_r);
    return (int)(t1023);
}
