// 0x00e50b80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e50810/s00e50810.cpp.
extern "C" unsigned char g_013cc480[];

extern "C" void __cdecl FUN_00e50b80(int a4, int a8, int a12, int a16)
{
    int t1001;
    float t1006;
    int t1007;
    float t1009;
    float t1010;
    int t1011;
    int t5;
    int t6;
    float t1012;
    float t1013;
    float t1014;
    float t1015;
    float t1016;
    int t1017;
    int t1018;
    int t15;
    int t1019;
    int t16;
    int t1020;
    int t1021;
    int t1025;
    int t1026;
    int il2c_f1;
    int il2c_f2;
    int il2c_f3;
    int il2c_f4;
    t1001 = (int)(*(int*)((char*)((int)(a8))));
    if (t1001 < (int)(a16)) {
        t1006 = (float)((float)0);
        *(float*)((char*)((int)(a4)) + (t1001)*8) = (float)(t1006);
        *(int*)((char*)((int)(a8))) += (int)1;
    }
    t1007 = (int)(*(volatile int*)((char*)((int)(a8))));
    t1009 = (float)(*(float*)((char*)((int)(a12))));
    t1010 = (float)(*(float*)((char*)((int)(a4)) + (t1007)*8 - 8));
    if (!(t1010 > t1009)) {
        t1011 = (int)(t1007 + (int)(-1));
        il2c_f1 = 0;
        il2c_f2 = 0;
        il2c_f3 = 0;
        do {
            if (t1011 >= (int)0) {
                t1001 = (int)(t1011 + (int)1);
                il2c_f4 = 0;
                if (t1001 >= (int)4) {
                    t5 = (int)(t1011 * (int)8);
                    t6 = (int)((int)(a4) + t5);
                    t1001 = (int)(t6 + (int)(-16));
                    do {
                        t1012 = (float)(*(float*)((char*)(t1001) + 16));
                        if (t1012 > t1009) {
                            il2c_f1 = 1;
                            break;
                        }
                        t1013 = (float)(*(float*)((char*)(t1001) + 8));
                        if (t1013 > t1009) {
                            t1011 = (int)(t1011 - (int)1);
                            il2c_f2 = 1;
                            break;
                        }
                        t1014 = (float)(*(float*)((char*)(t1001)));
                        if (t1014 > t1009) {
                            t1011 = (int)(t1011 - (int)2);
                            il2c_f3 = 1;
                            break;
                        }
                        t1015 = (float)(*(float*)((char*)(t1001) - 8));
                        if (t1015 > t1009) {
                            il2c_f4 = 1;
                            break;
                        }
                        t1011 = (int)(t1011 - (int)4);
                        t1001 = (int)(t1001 - (int)32);
                    } while (t1011 >= (int)3);
                    if (il2c_f4 == 0) {
                        if (il2c_f3 != 0) {
                            break;
                        }
                        if (il2c_f2 != 0) {
                            break;
                        }
                        if (il2c_f1 != 0) {
                            break;
                        }
                    }
                }
                if (il2c_f4 == 0) {
                    if (t1011 < (int)0) {
                        continue;
                    }
                    do {
                        t1016 = (float)(*(float*)((char*)((int)(a4)) + (t1011)*8));
                        if (t1016 > t1009) {
                            break;
                        }
                        t1011 = (int)(t1011 - (int)1);
                    } while (t1011 >= (int)0);
                    break;
                }
                t1011 = (int)(t1011 - (int)3);
            }
        } while (0);
        t1017 = (int)(t1011 + (int)1);
        t1018 = (int)(t1007 - t1017);
        t15 = (int)(t1018 * (int)8);
        t1019 = (int)(t15 + (int)(-8));
        t16 = (int)(t1017 * (int)8);
        t1020 = (int)((int)(a4) + t16);
        t1021 = (int)(t1020 + (int)8);
        ((void (__cdecl*)(...))(*(int*)g_013cc480))(t1021, t1020, t1019);
        t1025 = (int)(*(int*)((char*)((int)(a12))));
        *(int*)((char*)(t1020)) = (int)(t1025);
        t1026 = (int)(*(int*)((char*)((int)(a12)) + 4));
        *(int*)((char*)(t1020) + 4) = (int)(t1026);
    }
    return;
}
