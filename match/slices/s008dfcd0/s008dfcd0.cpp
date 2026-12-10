// 0x008dfcd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
struct C_008de740 { void FUN_008de740(unsigned int); };
struct C_00921440 { void FUN_00921440(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" int __fastcall FUN_008dfcd0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int v_l8[2];
    int t1003;
    int t1006;
    int t1008;
    int t1009;
    int t1010;
    int t1012;
    unsigned int t1040;
    int t1015;
    int t1016;
    int t1;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1022;
    int t1023;
    int t1027;
    int t1030;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    int t1036;
    unsigned int t1038;
    int t1039;
    int t1044;
    int t22;
    int t1045;
    int t1046;
    int t1047;
    int t1048;
    int t1049;
    int il2c_f1;
    t1003 = (int)(*(int*)((char*)((int)(a8))));
    t1006 = (int)(*(int*)((char*)((int)(a8)) + 8));
    t1008 = (int)((int)(self));
    t1009 = (int)(*(int*)((char*)(t1008) + 8));
    t1010 = (int)(t1003 ^ t1006);
    t1012 = (int)(t1010);
    t1040 = (unsigned int)((unsigned int)(t1012) % (unsigned int)(t1009));
    t1015 = (int)(*(int*)((char*)(t1008) + 4));
    t1016 = (int)(*(int*)((char*)(t1015) + ((int)(t1040))*4));
    t1 = (int)((int)(t1040) * (int)4);
    t1017 = (int)(t1015 + t1);
    il2c_f1 = 0;
    if (t1016 != (int)0) {
        do {
            t1018 = (int)(*(int*)((char*)((int)(a8))));
            if (t1018 == (int)*(int*)((char*)(t1016))) {
                t1019 = (int)(*(int*)((char*)((int)(a8)) + 4));
                if (t1019 == (int)*(int*)((char*)(t1016) + 4)) {
                    if (t1006 == (int)*(int*)((char*)(t1016) + 8)) {
                        il2c_f1 = 1;
                        break;
                    }
                }
            }
            t1016 = (int)(*(int*)((char*)(t1016) + 12));
        } while (t1016 != (int)0);
    }
    if (il2c_f1 == 0) {
        t1020 = (int)(*(int*)((char*)(t1008) + 12));
        t1021 = (int)(*(int*)((char*)(t1008) + 8));
        t1022 = (int)((int)&v_l8);
        t1023 = (int)(t1008 + (int)16);
        ((C_00921440*)(t1023))->FUN_00921440((unsigned int)(t1022), (unsigned int)(t1021), (unsigned int)(t1020), (unsigned int)((int)1));
        t1027 = (int)FUN_00f473a0((unsigned int)((int)16), (unsigned int)((int)g_013f2150), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
        t1030 = (int)(t1027);
        if (t1030 != (int)0) {
            t1031 = (int)(*(int*)((char*)((int)(a8))));
            *(int*)((char*)(t1030)) = (int)(t1031);
            t1032 = (int)(*(int*)((char*)((int)(a8)) + 4));
            *(int*)((char*)(t1030) + 4) = (int)(t1032);
            t1033 = (int)(*(int*)((char*)((int)(a8)) + 8));
            *(int*)((char*)(t1030) + 8) = (int)(t1033);
        }
        *(int*)((char*)(t1030) + 12) = (int)((int)0);
        if ((unsigned char)((*(int*)&v_l8[0])) != (unsigned char)0) {
            t1034 = (int)((*(int*)&v_l8[1]));
            t1036 = (int)(t1010);
            t1038 = (unsigned int)((unsigned int)(t1036) % (unsigned int)(t1034));
            t1039 = (int)(t1008);
            *(int*)&(t1040) = (int)((int)(t1038));
            ((C_008de740*)(t1039))->FUN_008de740((unsigned int)(t1034));
        }
        t1044 = (int)(*(int*)((char*)(t1008) + 4));
        t22 = (int)((int)(t1040) * (int)4);
        t1045 = (int)(t22);
        t1046 = (int)(*(int*)((char*)(t1045) + t1044));
        *(int*)((char*)(t1030) + 12) = (int)(t1046);
        t1047 = (int)(*(int*)((char*)(t1008) + 4));
        *(int*)((char*)(t1045) + t1047) = (int)(t1030);
        *(int*)((char*)(t1008) + 12) += (int)1;
        t1048 = (int)(*(int*)((char*)(t1008) + 4));
        t1049 = (int)(t1048 + t1045);
        *(int*)((char*)((int)(a4))) = (int)(t1030);
        *(int*)((char*)((int)(a4)) + 4) = (int)(t1049);
        *(unsigned char*)((char*)((int)(a4)) + 8) = (unsigned char)((int)1);
        return (int)((int)(a4));
    }
    *(int*)((char*)((int)(a4))) = (int)(t1016);
    *(int*)((char*)((int)(a4)) + 4) = (int)(t1017);
    *(unsigned char*)((char*)((int)(a4)) + 8) = (unsigned char)((int)0);
    return (int)((int)(a4));
}
