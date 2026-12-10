// 0x00763950: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00762d70/s00762d70.cpp, src/game/SPEngine/SPGraphicsResourceFactory.cpp.
extern "C" int __cdecl FUN_0093a780(...);

extern "C" bool __stdcall FUN_00763950(int a4, int a8, int a12)
{
    int t1001;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1009;
    int t1012;
    int t1013;
    int t1014;
    int t1017;
    int t1018;
    int t1019;
    int v_l12;
    int t1020;
    int t1023;
    int t1026;
    int v_l8;
    int t1027;
    int t1030;
    int v_l4;
    int t1031;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1038;
    float t1041;
    bool t1044;
    bool t1048;
    t1001 = (int)((int)(a8));
    t1004 = (int)((int)(a4));
    t1005 = (int)((int)0);
    t1006 = (int)((int)&a4);
    t1007 = (int)(t1001 + (int)24);
    t1009 = (int)FUN_0093a780((unsigned int)(t1004), (unsigned int)(t1006), (unsigned int)((int)1), (unsigned int)(t1005));
    if ((unsigned char)(t1009) != (unsigned char)0) {
        t1012 = (int)((int)(a4));
        if (t1012 == (int)(-285217025)) {
            t1005 = (int)((int)1);
        } else if (t1012 != (int)(-1114130)) {
            t1048 = false;
            return (bool)(t1048);
        }
        t1013 = (int)((int)&a8);
        t1014 = (int)FUN_0093a780((unsigned int)(t1004), (unsigned int)(t1013), (unsigned int)((int)1), (unsigned int)(t1005));
        if ((unsigned char)(t1014) != (unsigned char)0) {
            t1017 = (int)((int)(a8));
            t1018 = (int)(t1017 + (int)(-2));
            if (t1018 == (int)0) {
                t1019 = (int)((int)&v_l12);
                t1020 = (int)FUN_0093a780((unsigned int)(t1004), (unsigned int)(t1019), (unsigned int)((int)1), (unsigned int)(t1005));
                if ((unsigned char)(t1020) != (unsigned char)0) {
                    if (v_l12 <= (int)4) {
                        t1023 = (int)FUN_0093a780((unsigned int)(t1004), (unsigned int)(t1007), (unsigned int)((int)1), (unsigned int)(t1005));
                        if ((unsigned char)(t1023) != (unsigned char)0) {
                            if ((int)*(int*)((char*)(t1007)) <= (int)60) {
                                t1026 = (int)((int)&v_l8);
                                t1027 = (int)FUN_0093a780((unsigned int)(t1004), (unsigned int)(t1026), (unsigned int)((int)1), (unsigned int)(t1005));
                                if ((unsigned char)(t1027) != (unsigned char)0) {
                                    if (v_l8 == (int)16) {
                                        t1030 = (int)((int)&v_l4);
                                        t1031 = (int)FUN_0093a780((unsigned int)(t1004), (unsigned int)(t1030), (unsigned int)((int)1), (unsigned int)(t1005));
                                        if ((unsigned char)(t1031) != (unsigned char)0) {
                                            if ((int)(a8) == (int)2) {
                                                t1034 = (int)(*(int*)((char*)(t1007)));
                                                t1035 = (int)(t1034 * (int)272);
                                                t1036 = (int)((unsigned int)(t1035) >> (int)2);
                                                t1037 = (int)(t1007 + (int)12);
                                                t1038 = (int)FUN_0093a780((unsigned int)(t1004), (unsigned int)(t1037), (unsigned int)(t1036), (unsigned int)(t1005));
                                                if ((unsigned char)(t1038) != (unsigned char)0) {
                                                    t1041 = (float)((float)(4.0f));
                                                    *(float*)((char*)(t1007) + 4) = (float)(t1041);
                                                    *(unsigned char*)((char*)(t1007) + 8) = (unsigned char)((int)1);
                                                    t1044 = true;
                                                    return (bool)(t1044);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    t1048 = false;
    return (bool)(t1048);
}

