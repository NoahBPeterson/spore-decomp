// 0x00a7f1d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a7e3b0/s00a7e3b0.cpp.
extern "C" int __cdecl FUN_007ec580(...);
extern "C" void __cdecl FUN_0093aa70(...);
extern "C" void __cdecl FUN_0093ab10(...);

extern "C" void __cdecl FUN_00a7f1d0(int a4, int a8)
{
    int x8;
    int t1001;
    int t1010;
    int v_l8[2];
    float t1015;
    float t1020;
    float t1025;
    float t1030;
    float t1035;
    int t1050;
    t1001 = (int)((int)(a8));
    *(int*)&(x8) = (int)(((int)(*(int*)((char*)(t1001)))));
    FUN_0093aa70((unsigned int)((int)(a4)), (unsigned int)(((int)((int)&x8))), (unsigned int)((int)1), (unsigned int)((int)0));
    t1010 = (int)(*(int*)((char*)(t1001) + 12));
    (*(int*)&v_l8[0]) = (int)(((int)(*(int*)((char*)(t1001) + 8))));
    (*(int*)&v_l8[1]) = (int)(t1010);
    FUN_0093ab10((unsigned int)((int)(a4)), (unsigned int)(((int)((int)&v_l8))), (unsigned int)((int)1), (unsigned int)((int)0));
    t1015 = (float)(*(float*)((char*)(t1001) + 16));
    *(float*)&(x8) = (float)(t1015);
    FUN_0093aa70((unsigned int)((int)(a4)), (unsigned int)(((int)((int)&x8))), (unsigned int)((int)1), (unsigned int)((int)0));
    t1020 = (float)(*(float*)((char*)(t1001) + 20));
    *(float*)&(x8) = (float)(t1020);
    FUN_0093aa70((unsigned int)((int)(a4)), (unsigned int)(((int)((int)&x8))), (unsigned int)((int)1), (unsigned int)((int)0));
    t1025 = (float)(*(float*)((char*)(t1001) + 24));
    *(float*)&(x8) = (float)(t1025);
    FUN_0093aa70((unsigned int)((int)(a4)), (unsigned int)(((int)((int)&x8))), (unsigned int)((int)1), (unsigned int)((int)0));
    t1030 = (float)(*(float*)((char*)(t1001) + 28));
    *(float*)&(x8) = (float)(t1030);
    FUN_0093aa70((unsigned int)((int)(a4)), (unsigned int)(((int)((int)&x8))), (unsigned int)((int)1), (unsigned int)((int)0));
    t1035 = (float)(*(float*)((char*)(t1001) + 32));
    *(float*)&(x8) = (float)(t1035);
    FUN_0093aa70((unsigned int)((int)(a4)), (unsigned int)(((int)((int)&x8))), (unsigned int)((int)1), (unsigned int)((int)0));
    *(int*)&(x8) = (int)(((int)(*(int*)((char*)(t1001) + 56))));
    FUN_0093aa70((unsigned int)((int)(a4)), (unsigned int)(((int)((int)&x8))), (unsigned int)((int)1), (unsigned int)((int)0));
    *(int*)&(x8) = (int)(((int)(*(int*)((char*)(t1001) + 60))));
    FUN_0093aa70((unsigned int)((int)(a4)), (unsigned int)(((int)((int)&x8))), (unsigned int)((int)1), (unsigned int)((int)0));
    t1050 = (int)(t1001 + (int)64);
    FUN_007ec580((unsigned int)((int)(a4)), (unsigned int)(t1050));
    return;
}
