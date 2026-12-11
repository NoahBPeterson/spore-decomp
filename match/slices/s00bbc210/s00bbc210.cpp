// 0x00bbc210: C++ lifted from retail's machine code by a tool (vs2005-cpp il2c_lift); nobody has read it against the
// original yet. Not byte-exact.
extern "C" void __cdecl FUN_00bbbaf0(...);
extern "C" void __cdecl FUN_00bbbc10(...);

// @ 0x00bbc210
extern "C" void __cdecl FUN_00bbc210(int a4, int a8)
{
    int t1007;
    int t1030;
    int t1012;
    int t1013;
    int t1014;
    int t1016;
    int t1017;
    float t1018;
    int t1027;
    int t1028;
    int t1029;
    int t1031;
    int t12;
    int t1032;
    int t1033;
    int t1034;
    int t1037;
    int t1039;
    int t1040;
    t1007 = (int)(*(int*)((char*)((int)(a4)) + 20));
    t1030 = (int)(t1007 + ((int)(a8) * 20));
    t1012 = (int)((int)0);
    t1013 = (int)(t1030 + (int)14);
    t1014 = (int)((int)(a4) + (int)36);
    do {
        t1016 = (int)(*(int*)((char*)(t1014)));
        t1017 = (int)(*(short*)((char*)(t1013) - 6));
        t1018 = (float)((float)(3.402823466e38f));
        *(float*)((char*)(t1016) + (((int)(*(short*)((char*)(t1013)))))*8 + 4) = (float)(t1018);
        *(float*)((char*)(t1016) + (t1017)*8 + 4) = (float)(t1018);
        FUN_00bbbaf0((unsigned int)((int)(a4)), (unsigned int)(t1012), (unsigned int)((int)(a8)), (unsigned int)((int)0));
        FUN_00bbbc10((unsigned int)((int)(a4)), (unsigned int)(t1012), (unsigned int)((int)(a8)), (unsigned int)((int)0));
        t1012 = (int)(t1012 + (int)1);
        t1014 = (int)(t1014 + (int)4);
        t1013 = (int)(t1013 + (int)2);
    } while (t1012 < (int)3);
    t1027 = (int)((int)0);
    t1028 = (int)((int)(-1));
    if ((int)*(int*)((char*)((int)(a4)) + 8) > t1027) {
        do {
            t1029 = (int)(*(int*)((char*)((int)(a4)) + 12));
            t1031 = (int)(*(int*)((char*)(t1030)));
            t12 = (int)(t1027 * (int)8);
            t1032 = (int)(t1029 + t12);
            if ((int)*(int*)((char*)(t1032)) == t1031 || (int)*(int*)((char*)(t1032) + 4) == t1031) {
                t1027 = (int)(t1027 - (int)1);
                *(int*)((char*)((int)(a4)) + 8) += t1028;
                t1033 = (int)(*(volatile int*)((char*)((int)(a4)) + 8));
                t1034 = (int)(*(int*)((char*)(t1029) + (t1033)*8));
                *(int*)((char*)(t1032)) = (int)(t1034);
                *(int*)((char*)(t1032) + 4) = (int)(((int)(*(int*)((char*)(t1029) + (t1033)*8 + 4))));
                t1037 = (int)(*(int*)((char*)((int)(a4)) + 12));
                *(int*)((char*)(t1037) + (((int)(*(int*)((char*)((int)(a4)) + 8))))*8) = (int)(t1028);
            }
            t1027 = (int)(t1027 + (int)1);
        } while (t1027 < (int)*(int*)((char*)((int)(a4)) + 8));
    }
    t1039 = (int)(((int)(*(int*)((char*)((int)(a4)) + 20))) + ((int)(a8) * 20));
    t1040 = (int)(*(int*)((char*)((int)(a4)) + 28));
    *(int*)((char*)((int)(a4)) + 32) += (int)(-2);
    *(int*)((char*)(t1039) + 4) = (int)(t1028);
    *(int*)((char*)(t1039)) = (int)(t1040);
    *(int*)((char*)((int)(a4)) + 16) += t1028;
    *(int*)((char*)((int)(a4)) + 28) = (int)((int)(a8));
    return;
}
