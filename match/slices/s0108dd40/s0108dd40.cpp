// 0x0108dd40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0108d0b0/s0108d0b0.cpp.
extern "C" unsigned char g_0149e37c[];
struct C_01082800 { void FUN_01082800(unsigned int, unsigned int); };
struct C_01088410 { void FUN_01088410(unsigned int); };

extern "C" int __fastcall FUN_0108dd40(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1017;
    t1003 = (int)((int)(self));
    int& t1003_r = t1003;
    ((C_01082800*)((int)(self)))->FUN_01082800((unsigned int)((int)(a4)), (unsigned int)((int)2));
    t1008 = (int)((int)0);
    *(int*)((char*)(t1003_r) + 88) = (int)(t1008);
    *(int*)((char*)(t1003_r) + 92) = (int)(t1008);
    t1009 = (int)((int)(-2147483648));
    *(int*)((char*)(t1003_r) + 96) = (int)(t1009);
    *(int*)((char*)(t1003_r) + 108) = (int)(t1009);
    *(int*)((char*)(t1003_r) + 100) = (int)(t1008);
    *(int*)((char*)(t1003_r) + 104) = (int)(t1008);
    t1010 = (int)(t1003_r + (int)28);
    t1011 = (int)(t1003_r);
    t1012 = (int)(t1011 - t1010);
    *(int*)((char*)(t1010) + 16) = (int)(t1012);
    t1013 = (int)(t1003_r + (int)112);
    *(int*)((char*)(t1003_r)) = (int)((int)g_0149e37c);
    *(int*)((char*)(t1003_r) + 36) = (int)(t1013);
    ((C_01088410*)(t1013))->FUN_01088410((unsigned int)((int)(a8)));
    t1017 = (int)(t1003_r);
    return (int)(t1017);
}
