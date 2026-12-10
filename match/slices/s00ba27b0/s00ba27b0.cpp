// 0x00ba27b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ba2590/s00ba2590.cpp, src/game/SPGonzago/_at_00ba0000.cpp.
extern "C" unsigned char g_0156c194[];
extern "C" unsigned char g_0156c198[];
struct C_00c0b780 { int FUN_00c0b780(); };
struct C_00c0b7a0 { int FUN_00c0b7a0(); };
struct C_00c0b8e0 { int FUN_00c0b8e0(unsigned int); };

extern "C" int __stdcall FUN_00ba27b0(int a4, int a8)
{
    int t1005;
    int t1006;
    int t1009;
    unsigned char t1011;
    int t1012;
    int t1015;
    int t1017;
    int t1018;
    int t1023;
    int t1025;
    int t1026;
    int t1029;
    int t1030;
    int t1033;
    int t1034;
    int t1039;
    int t1041;
    int t1042;
    int t1045;
    int t1046;
    int t1049;
    int t1050;
    int t1053;
    int t1054;
    int t1059;
    int t1063;
    t1005 = (int)((int)(a4));
    t1006 = (int)((C_00c0b8e0*)(t1005))->FUN_00c0b8e0((unsigned int)((int)(a8)));
    if (t1006 >= (int)(*(int*)g_0156c198)) {
        t1009 = (int)((int)2);
    } else {
        t1011 = (unsigned char)((int)(t1006) >= (int)((int)(*(int*)g_0156c194)));
        t1009 = (int)((int)(t1011));
    }
    t1012 = (int)(*(int*)((char*)((int)(a4)) + 2848));
    if (t1012 == (int)*(int*)((char*)((int)(a8)) + 2848)) {
        t1015 = (int)((int)6);
        return (int)(t1015);
    }
    t1017 = (int)((int)(a4));
    t1018 = (int)((C_00c0b780*)(t1017))->FUN_00c0b780();
    if ((unsigned char)(t1018) != (unsigned char)0) {
        if (t1009 >= (int)1) {
            t1023 = (int)((int)2);
            return (int)(t1023);
        }
    }
    t1025 = (int)((int)(a8));
    t1026 = (int)((C_00c0b780*)(t1025))->FUN_00c0b780();
    if ((unsigned char)(t1026) != (unsigned char)0) {
        t1029 = (int)((int)(a4));
        t1030 = (int)((C_00c0b780*)(t1029))->FUN_00c0b780();
        do {
            if ((unsigned char)(t1030) == (unsigned char)0 || t1009 >= (int)1) {
                t1033 = (int)((int)(a4));
                t1034 = (int)((C_00c0b7a0*)(t1033))->FUN_00c0b7a0();
                if ((unsigned char)(t1034) == (unsigned char)0) {
                    continue;
                }
                if (t1009 > (int)1) {
                    break;
                }
            }
            t1039 = (int)((int)1);
            return (int)(t1039);
        } while (0);
    }
    t1041 = (int)((int)(a4));
    t1042 = (int)((C_00c0b780*)(t1041))->FUN_00c0b780();
    if (!((unsigned char)(t1042) == (unsigned char)0 || (t1045 = (int)((int)(a8)), t1046 = (int)((C_00c0b7a0*)(t1045))->FUN_00c0b7a0(), !((unsigned char)(t1046) != (unsigned char)0 && t1009 < (int)1))) || (t1049 = (int)((int)(a4)), t1050 = (int)((C_00c0b7a0*)(t1049))->FUN_00c0b7a0(), !(((unsigned char)(t1050) == (unsigned char)0 || (t1053 = (int)((int)(a8)), t1054 = (int)((C_00c0b780*)(t1053))->FUN_00c0b780(), (unsigned char)(t1054) == (unsigned char)0)) || t1009 <= (int)1))) {
        t1059 = (int)((int)3);
        return (int)(t1059);
    }
    t1063 = (int)((int)4);
    return (int)(t1063);
}
