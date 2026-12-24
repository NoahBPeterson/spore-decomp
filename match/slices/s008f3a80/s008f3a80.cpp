// 0x008f3a80: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008f3530/s008f3530.cpp, src/game/UTFSpore_Win32/CSSParser.cpp.
extern "C" unsigned char g_013cc480[];
extern "C" unsigned char g_013cc4a8[];
extern "C" unsigned char g_01667af8[];
struct C_004f6510 { void FUN_004f6510(unsigned int); };

extern "C" bool __fastcall FUN_008f3a80(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    int t1006;
    int t1007;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1039;
    int t1041;
    int t1044;
    int t1045;
    int t1049;
    int v_l12;
    int v_l8[2];
    int t1053;
    int t1054;
    int t1056;
    int t1063;
    int t1075;
    int t1077;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002)));
    t1004 = (int)(*(int*)((char*)(t1002) + 4));
    *(int*)((char*)(t1002) + 32) = (int)((int)0);
    if ((unsigned int)(t1003) < (unsigned int)(t1004)) {
        if ((unsigned short)(((int)((int)92))) == (unsigned short)*(unsigned short*)((char*)(t1003))) {
            t1006 = (int)((int)(*(int*)g_01667af8));
            t1007 = (int)(t1003 + (int)2);
            *(int*)((char*)(t1002)) = (int)(t1007);
            if (((unsigned char)((unsigned char)(t1006) & (unsigned char)1)) == (unsigned char)0) {
                t1006 = (int)(t1006 | (int)1);
                *(int*)g_01667af8 = (int)(t1006);
            }
            if (((unsigned char)((unsigned char)(t1006) & (unsigned char)2)) == (unsigned char)0) {
                t1006 = (int)(t1006 | (int)2);
                *(int*)g_01667af8 = (int)(t1006);
            }
            if (((unsigned char)((unsigned char)(t1006) & (unsigned char)4)) == (unsigned char)0) {
                t1006 = (int)(t1006 | (int)4);
                *(int*)g_01667af8 = (int)(t1006);
            }
            if (((unsigned char)((unsigned char)(t1006) & (unsigned char)8)) == (unsigned char)0) {
                t1006 = (int)(t1006 | (int)8);
                *(int*)g_01667af8 = (int)(t1006);
            }
            t1013 = (int)(t1002 + (int)16);
            t1014 = (int)(((int)(((int)(*(int*)((char*)(t1002) + 20))) - (int)*(int*)((char*)(t1002) + 16))) >> (int)1);
            if ((unsigned int)(t1007) < (unsigned int)(t1004)) {
                t1006 = (int)(*(unsigned short*)((char*)(t1007)));
                t1015 = (int)((unsigned short)(t1006));
                t1016 = (int)(t1015 + (int)(-97));
                do {
                    if ((unsigned int)(t1016) > (unsigned int)5) {
                        if ((unsigned int)(((int)(t1015 + (int)(-65)))) > (unsigned int)5) {
                            if ((unsigned int)(((int)(t1015 + (int)(-48)))) > (unsigned int)9) {
                                break;
                            }
                        }
                    }
                    ((C_004f6510*)(((int)(t1013))))->FUN_004f6510((unsigned int)(t1006));
                    *(int*)((char*)(t1002)) += (int)2;
                    t1023 = (int)(*(int*)((char*)(t1002)));
                    t1024 = (int)((int)1);
                    while ((unsigned int)(t1023) < (unsigned int)*(int*)((char*)(t1002) + 4)) {
                        t1025 = (int)(*(unsigned short*)((char*)(t1023)));
                        t1026 = (int)((unsigned short)(t1025));
                        if ((unsigned int)(((int)(t1026 + (int)(-97)))) > (unsigned int)5) {
                            if ((unsigned int)(((int)(t1026 + (int)(-65)))) > (unsigned int)5) {
                                if ((unsigned int)(((int)(t1026 + (int)(-48)))) > (unsigned int)9) {
                                    break;
                                }
                            }
                        }
                        ((C_004f6510*)(((int)(t1013))))->FUN_004f6510((unsigned int)(t1025));
                        *(int*)((char*)(t1002)) += (int)2;
                        t1023 = (int)(*(int*)((char*)(t1002)));
                        t1024 = (int)(t1024 + (int)1);
                        if (t1024 < (int)4) {
                            continue;
                        }
                        break;
                    }
                    ((C_004f6510*)(((int)(t1013))))->FUN_004f6510((unsigned int)((int)0));
                    t1039 = (int)(t1014 + t1014);
                    t1041 = (int)((int (__cdecl*)(...))(*(int*)g_013cc4a8))(((int)(((int)(*(int*)((char*)(t1013)))) + t1039)), (int)0, (int)16);
                    t1044 = (int)(*(int*)((char*)(t1013) + 4));
                    t1045 = (int)(*(int*)((char*)(t1013)));
                    (*(int*)&v_l8[1]) = (int)(t1041);
                    t1049 = (int)(((int)(((int)(((int)(t1044)) - t1045)) >> (int)1)) - t1014);
                    v_l12 = (int)(t1049);
                    (*(int*)&v_l8[0]) = (int)((int)(-1));
                    t1053 = (int)(t1045 + ((int)(((int)(((int)(*(int*)((char*)((((unsigned int)(t1049) < (unsigned int)(-1)) ? ((int)((int)&v_l12)) : ((int)((int)&v_l8))))))) + t1014)) << (int)1)));
                    t1054 = (int)(t1039 + t1045);
                    if (t1054 != t1053) {
                        t1056 = (int)(((int)(t1044 - t1053)) >> (int)1);
                        ((void (__cdecl*)(...))(*(int*)g_013cc480))(t1054, t1053, ((int)(((int)(t1056 + t1056)) + (int)2)));
                        t1063 = (int)(-((int)(((int)(t1053 - t1054)) >> (int)1)));
                        *(int*)((char*)(t1013) + 4) += ((int)(t1063 + t1063));
                    }
                    ((C_004f6510*)(((int)(t1013))))->FUN_004f6510((unsigned int)((*(volatile int*)&v_l8[1])));
                    return (bool)((true));
                } while (0);
            }
            if ((unsigned int)(t1007) < (unsigned int)*(int*)((char*)(t1002) + 4)) {
                t1006 = (int)(*(unsigned short*)((char*)(t1007)));
                t1075 = (int)((unsigned short)(t1006));
                if ((unsigned int)(((int)(t1075 + (int)(-161)))) <= (unsigned int)94 || (t1077 = (int)(t1075 + (int)(-32)), (unsigned int)(t1077) <= (unsigned int)94)) {
                    ((C_004f6510*)(((int)(t1013))))->FUN_004f6510((unsigned int)(t1006));
                    *(int*)((char*)(t1002)) += (int)2;
                    return (bool)((true));
                }
            }
            *(int*)((char*)(t1002) + 32) = (int)((int)37421058);
            return (bool)((false));
        }
    }
    return (bool)((false));
}
