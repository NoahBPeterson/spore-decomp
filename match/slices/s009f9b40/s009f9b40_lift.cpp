// 0x009f9b40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009f9b40/s009f9b40.cpp.
#include <string.h>
extern "C" unsigned char g_015509fc[];
extern "C" unsigned char g_01550a28[];
extern "C" void __cdecl FUN_009eab60(...);
extern "C" void __cdecl FUN_009f3390(...);
extern "C" int __cdecl FUN_009f3af0(...);
extern "C" void __cdecl FUN_009f4660(...);

extern "C" void __cdecl FUN_009f9b40(int a4)
{
    float t1001;
    int t1005;
    int t1006;
    int t1015;
    int v_l16[4];
    float t1011;
    float t1014;
    int t2;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    unsigned char t1021;
    unsigned char t1022;
    unsigned char t1023;
    int t1024;
    int t1028;
    int t17;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1039;
    int t1043;
    int il2c_f1;
    int il2c_f2;
    int il2c_f3;
    int il2c_f4;
    t1001 = (float)((float)0);
    t1005 = (int)(*(int*)((char*)((int)(a4)) + 744));
    t1006 = (int)(t1005 - (int)*(int*)((char*)((int)(a4)) + 740));
    t1015 = (int)(t1006 / (int)700);
    (*(float*)&v_l16[2]) = (float)(t1001);
    (*(float*)&v_l16[1]) = (float)(t1001);
    (*(float*)&v_l16[0]) = (float)(t1001);
    t1011 = (float)((float)(1.0f));
    *(float*)((char*)((int)(a4)) + 436) = (float)(t1011);
    (*(float*)&v_l16[3]) = (float)(t1011);
    t1014 = (float)((float)(*(float*)g_01550a28));
    *(float*)((char*)((int)(a4)) + 432) = (float)(t1014);
    do {
        il2c_f1 = 0;
        if ((int)(*(int*)g_015509fc) != (int)0) {
            t2 = (int)(t1015 + t1015);
            t1017 = (int)(t2 + (int)7);
            t1018 = (int)((unsigned int)(t1017) >> (int)3);
            t1006 = (int)((int)(a4) + (int)440);
            t1019 = (int)((int)(a4) + (int)504);
            if ((unsigned int)(t1018) >= (unsigned int)4) {
                do {
                    t1020 = (int)(*(int*)((char*)(t1019)));
                    if (t1020 != (int)*(int*)((char*)(t1006))) {
                        il2c_f1 = 1;
                        break;
                    }
                    t1018 = (int)(t1018 - (int)4);
                    t1006 = (int)(t1006 + (int)4);
                    t1019 = (int)(t1019 + (int)4);
                } while ((unsigned int)(t1018) >= (unsigned int)4);
            }
            if (il2c_f1 == 0) {
                il2c_f2 = 0;
                il2c_f3 = 0;
                il2c_f4 = 0;
                if (t1018 != (int)0) {
                    t1021 = (unsigned char)(*(unsigned char*)((char*)(t1006)));
                    if (t1021 != (unsigned char)*(unsigned char*)((char*)(t1019))) {
                        il2c_f2 = 1;
                    }
                    if (il2c_f2 == 0) {
                        if ((unsigned int)(t1018) > (unsigned int)1) {
                            t1022 = (unsigned char)(*(unsigned char*)((char*)(t1006) + 1));
                            if (t1022 != (unsigned char)*(unsigned char*)((char*)(t1019) + 1)) {
                                il2c_f3 = 1;
                            }
                            if (il2c_f3 == 0 && ((unsigned int)(t1018) > (unsigned int)2 && (t1023 = (unsigned char)(*(unsigned char*)((char*)(t1006) + 2)), t1023 != (unsigned char)*(unsigned char*)((char*)(t1019) + 2)))) {
                                il2c_f4 = 1;
                            }
                        }
                    }
                }
                if (il2c_f4 == 0) {
                    if (il2c_f3 == 0) {
                        if (il2c_f2 == 0) {
                            if ((unsigned char)*(unsigned char*)((char*)((int)(a4)) + 16) != (unsigned char)0) {
                                t1024 = (int)((int)&v_l16);
                                FUN_009eab60((unsigned int)((int)(a4)), (unsigned int)(t1024));
                                break;
                            }
                        }
                    }
                }
            }
        }
        t1028 = (int)((int)&v_l16);
        FUN_009f4660((unsigned int)((int)(a4)), (unsigned int)(t1028));
        t17 = (int)(t1015 + t1015);
        t1032 = (int)(t17 + (int)7);
        t1033 = (int)((unsigned int)(t1032) >> (int)3);
        t1034 = (int)((int)(a4) + (int)440);
        t1035 = (int)((int)(a4) + (int)504);
        memcpy((void*)((unsigned int)(t1035)), (const void*)((unsigned int)(t1034)), (unsigned int)((unsigned int)(t1033)));
    } while (0);
    t1039 = (int)((int)&v_l16);
    FUN_009f3390((unsigned int)((int)(a4)), (unsigned int)(t1039));
    t1043 = (int)((int)&v_l16);
    FUN_009f3af0((unsigned int)((int)(a4)), (unsigned int)(t1043));
    *(int*)((char*)((int)(a4)) + 428) += (int)1;
    return;
}

