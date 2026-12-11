// 0x00917d70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009177b0/s009177b0.cpp.
struct C_00917ac0 { void FUN_00917ac0(unsigned int); };

extern "C" int __fastcall FUN_00917d70(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t3;
    int t1008;
    int t1020;
    int t1021;
    int t1022;
    float t1028;
    float t1029;
    int t1030;
    int t1034;
    t1004 = (int)((int)(self));
    t3 = (int)((int)(a4) + ((int)(a8) * 20));
    t1008 = (int)(t3 + (int)(-20));
    *(int*)((char*)(t1004) + 48) = (int)(((int)(*(int*)((char*)((int)(a4)) + (((int)(a8) * 5))*4 - 20))));
    *(int*)((char*)(t1004) + 52) = (int)(((int)(*(int*)((char*)(t1008) + 4))));
    *(int*)((char*)(t1004) + 56) = (int)(((int)(*(int*)((char*)(t1008) + 8))));
    *(int*)((char*)(t1004) + 60) = (int)(((int)(*(int*)((char*)(t1008) + 12))));
    *(int*)((char*)(t1004) + 64) = (int)(((int)(*(int*)((char*)(t1008) + 16))));
    *(int*)((char*)(t1004) + 28) = (int)(((int)(*(int*)((char*)(t1008)))));
    *(int*)((char*)(t1004) + 32) = (int)(((int)(*(int*)((char*)(t1008) + 4))));
    *(int*)((char*)(t1004) + 36) = (int)(((int)(*(int*)((char*)(t1008) + 8))));
    *(int*)((char*)(t1004) + 40) = (int)(((int)(*(int*)((char*)(t1008) + 12))));
    *(int*)((char*)(t1004) + 44) = (int)(((int)(*(int*)((char*)(t1008) + 16))));
    if ((unsigned int)((int)(a8)) > (unsigned int)0) {
        t1020 = (int)((int)(a4));
        t1021 = (int)((int)(a8));
        do {
            t1022 = (int)(t1004);
            ((C_00917ac0*)(t1022))->FUN_00917ac0((unsigned int)(t1020));
            t1020 = (int)(t1020 + (int)20);
            t1021 = (int)(t1021 - (int)1);
        } while (t1021 != (int)0);
    }
    t1028 = (float)(*(float*)((char*)(t1004) + 52));
    if (((float)(*(float*)((char*)(t1004) + 16))) > t1028 || t1028 > (float)*(float*)((char*)(t1004) + 24)) {
        t1030 = (int)(t1004);
        ((C_00917ac0*)(t1030))->FUN_00917ac0((unsigned int)((int)(a4)));
    }
    t1034 = (int)(*(int*)((char*)(t1004) + 4));
    return (int)(t1034);
}
