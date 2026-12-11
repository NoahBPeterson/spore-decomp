// 0x00842080: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00841370/s00841370.cpp, src/game/UTFSpore_Win32/Parser.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual int s1(int);
};

extern "C" unsigned char g_01401b2c[];
extern "C" unsigned char g_01401b38[];
extern "C" unsigned char g_01401b48[];
extern "C" unsigned char g_01401b50[];
extern "C" unsigned char g_01401b58[];
extern "C" unsigned char g_0141c334[];
struct C_00838020 { int FUN_00838020(unsigned int, unsigned int, unsigned int); };
struct C_008380b0 { int FUN_008380b0(unsigned int); };
extern "C" void __cdecl FUN_00841000(...);
extern "C" int __cdecl FUN_0093d5d0(...);

extern "C" void __fastcall FUN_00842080(char* self, int edx_unused, int a4)
{
    int v_l4;
    int t1006;
    int t1008;
    int t1042;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1019;
    int t1020;
    int t1023;
    int t1025;
    int t1024;
    int t1026;
    int t1027;
    int t1049;
    int t1029;
    int t1030;
    int t1033;
    int t1034;
    int t1037;
    int t1038;
    int t1039;
    int t1043;
    int t1044;
    int t1051;
    int t1055;
    int t1059;
    int t1061;
    int t1060;
    int t1062;
    t1006 = (int)((int)(self));
    t1008 = (int)((C_00838020*)((int)(a4)))->FUN_00838020((unsigned int)(((int)((int)&v_l4))), (unsigned int)((int)0), (unsigned int)((int)1));
    t1042 = (int)((int)g_01401b58);
    if (v_l4 > (int)0) {
        t1042 = (int)(*(int*)((char*)(t1008)));
    }
    t1012 = (int)(*(int*)((char*)(t1006) + 12));
    t1013 = (int)(*(int*)((char*)(t1012) + 48));
    t1014 = (int)(*(int*)((char*)(t1013)));
    t1015 = (int)((int)0);
    if (t1014 == (int)0) {
        t1013 = (int)(t1013 + (int)4);
        if ((int)*(int*)((char*)(t1013)) == t1015) {
            do {
                t1013 = (int)(t1013 + (int)4);
            } while ((int)*(int*)((char*)(t1013)) == t1015);
        }
        t1014 = (int)(*(volatile int*)((char*)(t1013)));
    }
    int* vq1892 = (int*)((char*)(t1012) + 48);
    if (t1014 != (int)*(int*)((char*)(((int)(*vq1892))) + (((int)(*(int*)((char*)(t1012) + 52))))*4)) {
        do {
            t1019 = (int)(*(int*)((char*)(t1014)));
            t1020 = (int)FUN_0093d5d0((unsigned int)(t1019), (unsigned int)(t1042), (unsigned int)((int)0));
            if ((unsigned char)(t1020) != (unsigned char)0) {
                t1015 = (int)(t1015 + (int)1);
            }
            t1014 = (int)(*(int*)((char*)(t1014) + 20));
            if (t1014 == (int)0) {
                do {
                    t1014 = (int)(*(int*)((char*)(t1013) + 4));
                    t1013 = (int)(t1013 + (int)4);
                } while (t1014 == (int)0);
            }
            t1023 = (int)(*(int*)((char*)(t1006) + 12));
            t1025 = (int)(t1023 + (int)44);
            t1026 = (int)(*(int*)((char*)(t1025) + 4));
            t1024 = (int)(*(int*)((char*)(t1025) + 8));
        } while (t1014 != (int)*(int*)((char*)(t1026) + (t1024)*4));
        if (t1015 > (int)0) {
            t1027 = (int)((int)1);
            t1049 = (int)((int)0);
            if (t1015 == t1027) {
                t1049 = (int)(t1027);
            }
            t1029 = (int)((int)(a4));
            t1030 = (int)((C_008380b0*)(t1029))->FUN_008380b0((unsigned int)((int)g_01401b50));
            if ((unsigned char)(t1030) != (unsigned char)0) {
                t1049 = (int)(t1027);
            }
            t1033 = (int)((int)(a4));
            t1034 = (int)((C_008380b0*)(t1033))->FUN_008380b0((unsigned int)((int)g_01401b48));
            if ((unsigned char)(t1034) != (unsigned char)0) {
                t1049 = (int)((int)2);
            }
            t1037 = (int)(*(int*)((char*)(t1006) + 12));
            t1038 = (int)(*(int*)((char*)(t1037) + 48));
            t1039 = (int)(*(int*)((char*)(t1038)));
            if (t1039 == (int)0) {
                t1038 = (int)(t1038 + (int)4);
                if ((int)*(int*)((char*)(t1038)) == t1039) {
                    do {
                        t1038 = (int)(t1038 + (int)4);
                    } while ((int)*(int*)((char*)(t1038)) == (int)0);
                }
                t1039 = (int)(*(volatile int*)((char*)(t1038)));
            }
            int* vq4137 = (int*)((char*)(t1037) + 48);
            if (t1039 == (int)*(int*)((char*)(((int)(*vq4137))) + (((int)(*(int*)((char*)(t1037) + 52))))*4)) {
                return;
            }
            do {
                t1043 = (int)(*(int*)((char*)(t1039)));
                t1044 = (int)FUN_0093d5d0((unsigned int)(t1043), (unsigned int)(t1042), (unsigned int)((int)0));
                if ((unsigned char)(t1044) != (unsigned char)0) {
                    t1051 = (int)((il2c_vc0*)(((int)(*(int*)((char*)(t1039) + 16)))))->s1((int)(t1049));
                    if (t1051 == (int)0) {
                        t1051 = (int)((int)g_01401b38);
                    }
                    t1055 = (int)(*(int*)((char*)(t1039)));
                    FUN_00841000((unsigned int)(((int)(*(int*)((char*)(t1006) + 4)))), (unsigned int)((int)g_01401b2c), (unsigned int)(t1055), (unsigned int)(t1051));
                }
                t1039 = (int)(*(int*)((char*)(t1039) + 20));
                if (t1039 == (int)0) {
                    do {
                        t1039 = (int)(*(int*)((char*)(t1038) + 4));
                        t1038 = (int)(t1038 + (int)4);
                    } while (t1039 == (int)0);
                }
                t1059 = (int)(*(int*)((char*)(t1006) + 12));
                t1061 = (int)(t1059 + (int)44);
                t1062 = (int)(*(int*)((char*)(t1061) + 4));
                t1060 = (int)(*(int*)((char*)(t1061) + 8));
            } while (t1039 != (int)*(int*)((char*)(t1062) + (t1060)*4));
            return;
        }
    }
    FUN_00841000((unsigned int)(((int)(*(int*)((char*)(t1006) + 4)))), (unsigned int)((int)g_0141c334));
    return;
}
