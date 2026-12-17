// 0x00897f90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00897f90/s00897f90.cpp.
extern "C" void __fastcall FUN_00897f90(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    char* il2c_v1;
    char* il2c_v0;
    float t1002;
    int t1005;
    int t1006;
    int t1010;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1024;
    int t4;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    unsigned char t7;
    int t1034;
    float t1035;
    int t1036;
    int t1037;
    int t17;
    float t16;
    int t12;
    float t1039;
    t1002 = (float)0;
    *(float*)((char*)((int)(a12))) = t1002;
    *(float*)((char*)((int)(a12)) + 4) = t1002;
    il2c_v0 = (char*)((int)(self)) + 84;
    t1005 = (int)(*(int*)(il2c_v0 + 4) - *(int*)il2c_v0);
    t1006 = (int)(t1005 >> (int)5);
    if (t1006 == (int)0) {
        return;
    }
    il2c_v1 = (char*)((int)(self)) + 104;
    t1010 = (int)(*(int*)(il2c_v1 + 4) - *(int*)il2c_v1);
    t1012 = (int)(t1010 >> (int)2);
    if ((unsigned int)((int)(a4)) < (unsigned int)(t1012)) {
        t1013 = (int)(*(int*)((char*)((int)(self)) + 104));
        t1014 = (int)(*(int*)((char*)(t1013) + ((int)(a4))*4));
    } else {
        t1015 = (int)(*(int*)((char*)((int)(self)) + 48));
        t1016 = (int)(t1015 - (int)*(int*)((char*)((int)(self)) + 44));
        t1014 = (int)(t1016 >> (int)1);
    }
    if ((unsigned int)(t1014) >= (unsigned int)(t1006)) {
        t1014 = (int)(t1006 + (int)(-1));
        a8 = (int)((int)1);
    }
    t1020 = (int)(*(int*)((char*)((int)(self)) + 84));
    t1021 = (int)(*(int*)((char*)((int)(self)) + 64));
    t1022 = (int)(t1014);
    t1023 = (int)(t1022 * (int)32);
    t1024 = (int)(t1023 + t1020);
    t1029 = (int)(t1024);
    t4 = (int)(t1014 * (int)8);
    t1026 = (int)(t1021 + t4);
    if (a8 == (int)1) {
        t1027 = (int)(t1006 * (int)32);
        t1028 = (int)(t1027 + t1020);
        t1029 = (int)(t1024 + (int)32);
        t1030 = (int)(t1026 + (int)8);
        if ((unsigned int)(t1029) < (unsigned int)(t1028)) {
            for (;;) {
                t7 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1030)) & (unsigned char)224);
                if (t7 != (unsigned char)0) {
                    t1029 = (int)(t1029 + (int)32);
                    t1030 = (int)(t1030 + (int)8);
                    if ((unsigned int)(t1029) < (unsigned int)(t1028)) {
                        continue;
                    }
                }
                break;
            }
        }
        t1029 = (int)(t1029 - (int)32);
    }
    *(float*)((char*)((int)(a12))) = *(float*)((char*)(t1029) + 4);
    *(float*)((char*)((int)(a12)) + 4) = *(float*)((char*)(t1029) + 8);
    if (a8 != (int)1) {
        return;
    }
    t1034 = (int)(*(int*)((char*)(t1026)));
    t1035 = *(float*)((char*)(t1024) + 12);
    t1036 = (int)(t1034);
    t1037 = (int)((unsigned int)(t1036) >> (int)8);
    t17 = (int)(t1037 & (int)7);
    t16 = t1035;
    if (t17 != (int)0) {
        t12 = (int)(t1034 & (int)2048);
        if (t12 != (int)0) {
            t16 = (float)((t16 / ((unsigned int)(t17))));
        }
    }
    t1039 = *(float*)((char*)((int)(a12)));
    *(float*)((char*)((int)(a12))) = (t1039 + t16);
    return;
}
