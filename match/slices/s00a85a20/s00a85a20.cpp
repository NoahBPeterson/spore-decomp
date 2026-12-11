// 0x00a85a20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a84ca0/s00a84ca0.cpp, src/game/Swarm/_at_00a80000.cpp.
extern "C" void __cdecl FUN_0093a9a0(...);
extern "C" void __cdecl FUN_0093a9d0(...);
extern "C" void __cdecl FUN_0093aa70(...);
extern "C" void __cdecl FUN_0093ab10(...);

extern "C" int __cdecl FUN_00a85a20(int a4, int a8)
{
    int x8;
    int t1001;
    int t1003;
    int v_l8[2];
    float t1035;
    int t1041;
    int t1046;
    t1001 = (int)((int)(a8));
    t1003 = (int)(*(int*)((char*)(t1001) + 4));
    (*(int*)&v_l8[0]) = (int)(((int)(*(int*)((char*)(t1001)))));
    (*(int*)&v_l8[1]) = (int)(t1003);
    FUN_0093ab10((unsigned int)((int)(a4)), (unsigned int)(((int)((int)&v_l8))), (unsigned int)((int)1), (unsigned int)((int)0));
    *(unsigned char*)&(x8) = (unsigned char)((unsigned char)(((int)(*(unsigned char*)((char*)(t1001) + 8)))));
    FUN_0093a9a0((unsigned int)((int)(a4)), (unsigned int)(((int)((int)&x8))), (unsigned int)((int)1));
    *(unsigned char*)&(x8) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)(t1001) + 9))));
    FUN_0093a9a0((unsigned int)((int)(a4)), (unsigned int)(((int)((int)&x8))), (unsigned int)((int)1));
    *(unsigned char*)&(x8) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)(t1001) + 10))));
    FUN_0093a9a0((unsigned int)((int)(a4)), (unsigned int)(((int)((int)&x8))), (unsigned int)((int)1));
    *(unsigned char*)&(x8) = (unsigned char)((unsigned char)(((int)(*(unsigned char*)((char*)(t1001) + 11)))));
    FUN_0093a9a0((unsigned int)((int)(a4)), (unsigned int)(((int)((int)&x8))), (unsigned int)((int)1));
    *(int*)&(x8) = (int)(((int)(*(unsigned short*)((char*)(t1001) + 12))));
    FUN_0093a9d0((unsigned int)((int)(a4)), (unsigned int)(((int)((int)&x8))), (unsigned int)((int)1), (unsigned int)((int)0));
    t1035 = (float)(*(float*)((char*)(t1001) + 16));
    *(float*)&(x8) = (float)(t1035);
    FUN_0093aa70((unsigned int)((int)(a4)), (unsigned int)(((int)((int)&x8))), (unsigned int)((int)1), (unsigned int)((int)0));
    t1041 = (int)(*(int*)((char*)(t1001) + 28));
    (*(int*)&v_l8[0]) = (int)(((int)(*(int*)((char*)(t1001) + 24))));
    (*(int*)&v_l8[1]) = (int)(t1041);
    FUN_0093ab10((unsigned int)((int)(a4)), (unsigned int)(((int)((int)&v_l8))), (unsigned int)((int)1), (unsigned int)((int)0));
    t1046 = (int)((int)(a4));
    return (int)(t1046);
}
