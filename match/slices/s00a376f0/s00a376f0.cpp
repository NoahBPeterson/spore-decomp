// 0x00a376f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a36d60/s00a36d60.cpp.
struct C_0041cb40 { void FUN_0041cb40(unsigned int); };
struct C_00537f40 { void FUN_00537f40(unsigned int); };

extern "C" void __fastcall FUN_00a376f0(char* self, int edx_unused, int a4, int a8)
{
    int v_l56[5];
    float t1001;
    unsigned short t1002;
    float t1003;
    float t1004;
    int t1007;
    unsigned short t1008;
    float t1009;
    int t1010;
    int t1011;
    int v_l36[9];
    int t1016;
    float t1020;
    unsigned char t1022;
    float t1023;
    float t1025;
    int t1028;
    int t1029;
    t1001 = (float)(*(float*)((char*)((int)(a8)) + 4));
    t1002 = (unsigned short)(*(unsigned short*)((char*)((int)(a8)) + 2));
    (*(float*)&v_l56[1]) = (float)(t1001);
    t1003 = (float)(*(float*)((char*)((int)(a8)) + 8));
    (*(float*)&v_l56[2]) = (float)(t1003);
    t1004 = (float)(*(float*)((char*)((int)(a8)) + 12));
    t1007 = (int)((int)(self));
    t1008 = (unsigned short)(*(unsigned short*)((char*)((int)(a8))));
    (*(float*)&v_l56[3]) = (float)(t1004);
    t1009 = (float)(*(float*)((char*)((int)(a8)) + 16));
    t1010 = (int)((int)(a8) + (int)20);
    *(unsigned short*)&v_l56[0] = (unsigned short)(t1008);
    t1011 = (int)((int)&v_l36);
    *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)(t1002);
    (*(float*)&v_l56[4]) = (float)(t1009);
    ((C_0041cb40*)(t1011))->FUN_0041cb40((unsigned int)(t1010));
    t1016 = (int)((int)&v_l56);
    ((C_00537f40*)(t1016))->FUN_00537f40((unsigned int)((int)(a4)));
    t1022 = (unsigned char)((int)1);
    if (((float)((*(float*)&v_l56[1]))) != (float)*(float*)((char*)(t1007) + 16) || (t1023 = (float)((*(float*)&v_l56[2])), !(!(t1023 != (float)*(float*)((char*)(t1007) + 20)) && (t1025 = (float)((*(float*)&v_l56[3])), t1025 == (float)*(float*)((char*)(t1007) + 24))))) {
        *(unsigned char*)((char*)(t1007) + 29) = (unsigned char)(t1022);
    }
    t1028 = (int)((*(int*)&v_l56[2]));
    *(int*)((char*)(t1007) + 16) = (int)(((int)((*(int*)&v_l56[1]))));
    t1029 = (int)((*(int*)&v_l56[3]));
    *(int*)((char*)(t1007) + 20) = (int)(t1028);
    *(int*)((char*)(t1007) + 24) = (int)(t1029);
    *(unsigned char*)((char*)(t1007) + 28) = (unsigned char)(t1022);
    return;
}
