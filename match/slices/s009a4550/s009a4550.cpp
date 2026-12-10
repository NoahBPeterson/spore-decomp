// 0x009a4550: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009a3c80/s009a3c80.cpp.
extern "C" unsigned char g_01446ff8[];
extern "C" unsigned char g_0166c05c[];
struct C_0099c980 { void FUN_0099c980(); };
struct C_0099f090 { int FUN_0099f090(); };
struct C_0099f0b0 { void FUN_0099f0b0(); };
extern "C" int __cdecl FUN_009a1ee0(...);
extern "C" int __cdecl FUN_009a38f0(...);
struct C_009a4390 { int FUN_009a4390(unsigned int); };
struct C_009b3450 { void FUN_009b3450(); };
struct C_009c26a0 { void FUN_009c26a0(); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" int __cdecl FUN_009a4550(int a4, int a8)
{
    int t1000;
    int t1001;
    int t1003;
    int t1006;
    int v_l8[2];
    int t1007;
    int t1008;
    int t1011;
    int t1012;
    int t1015;
    int t1016;
    int t1020;
    int t1021;
    int t1025;
    int t1029;
    int t1030;
    int t1033;
    int t1037;
    int t1038;
    int t1042;
    int t1043;
    int t1044;
    int t1047;
    int t1048;
    int t1049;
    int t1053;
    int t1058;
    int t1062;
    int t1067;
    char* __restrict rp_a8 = (char*)(a8);
    t1000 = (int)((int)(a8));
    t1001 = (int)(*(int*)(rp_a8 + 272));
    t1003 = (int)((int)(a4));
    t1006 = (int)((int)&v_l8);
    t1007 = (int)((int)0);
    (*(int*)&v_l8[0]) = (int)(t1007);
    t1008 = (int)FUN_009a38f0((unsigned int)(t1003), (unsigned int)(t1001), (unsigned int)(t1006));
    do {
        if ((unsigned char)(t1008) != (unsigned char)0) {
            t1011 = (int)((*(int*)&v_l8[0]));
            if (t1011 == t1007) {
                break;
            }
        } else {
            t1012 = (int)FUN_00f473a0((unsigned int)((int)56), (unsigned int)((int)g_01446ff8), (unsigned int)(t1007), (unsigned int)(t1007), (unsigned int)(t1007), (unsigned int)(t1007));
            if (t1012 != t1007) {
                t1015 = (int)(t1012);
                t1016 = (int)((C_0099f090*)(t1015))->FUN_0099f090();
                t1007 = (int)(t1016);
            }
            t1011 = (int)((*(int*)&v_l8[0]));
            if (t1007 != t1011) {
                t1020 = (int)(t1011);
                if (t1007 != (int)0) {
                    t1021 = (int)(t1007);
                    ((C_0099c980*)(t1021))->FUN_0099c980();
                }
                t1011 = (int)(t1007);
                if (t1020 != (int)0) {
                    t1025 = (int)(t1020);
                    ((C_0099f0b0*)(t1025))->FUN_0099f0b0();
                }
            }
            t1029 = (int)((int)(a8));
            t1030 = (int)FUN_009a1ee0((unsigned int)(t1029), (unsigned int)(t1003), (unsigned int)(t1011));
            if ((unsigned char)(t1030) == (unsigned char)0) {
                if (t1011 != (int)0) {
                    t1033 = (int)(t1011);
                    t1011 = (int)((int)0);
                    if (t1033 != (int)0) {
                        ((C_0099f0b0*)(t1033))->FUN_0099f0b0();
                    }
                }
            }
            t1037 = (int)(*(int*)((char*)(t1029) + 272));
            (*(int*)&v_l8[0]) = (int)(t1003);
            if (t1003 != (int)0) {
                t1038 = (int)(t1003);
                ((C_009b3450*)(t1038))->FUN_009b3450();
            }
            t1042 = (int)((int)(*(int*)g_0166c05c));
            t1043 = (int)((int)&v_l8);
            (*(int*)&v_l8[1]) = (int)(t1037);
            t1044 = (int)((C_009a4390*)(t1042))->FUN_009a4390((unsigned int)(t1043));
            t1047 = (int)(t1044);
            t1048 = (int)(*(int*)((char*)(t1047)));
            if (t1011 != t1048) {
                if (t1011 != (int)0) {
                    t1049 = (int)(t1011);
                    ((C_0099c980*)(t1049))->FUN_0099c980();
                }
                *(int*)((char*)(t1047)) = (int)(t1011);
                if (t1048 != (int)0) {
                    t1053 = (int)(t1048);
                    ((C_0099f0b0*)(t1053))->FUN_0099f0b0();
                }
            }
            if (t1003 != (int)0) {
                t1058 = (int)(t1003);
                ((C_009c26a0*)(t1058))->FUN_009c26a0();
            }
            if (t1011 == (int)0) {
                break;
            }
        }
        t1062 = (int)(t1011);
        ((C_0099f0b0*)(t1062))->FUN_0099f0b0();
    } while (0);
    t1067 = (int)(t1011);
    return (int)(t1067);
}
