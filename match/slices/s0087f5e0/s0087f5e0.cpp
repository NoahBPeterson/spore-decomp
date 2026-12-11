// 0x0087f5e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0087f370/s0087f370.cpp, src/game/UTFSpore_Win32/EALocale.cpp.
extern "C" unsigned char g_0154919c[];
extern "C" unsigned char g_015491a0[];
struct C_005e96f0 { int FUN_005e96f0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0087edd0(...);
extern "C" int __cdecl FUN_0087ee50(...);
extern "C" void __cdecl FUN_0087f210(...);
extern "C" void __cdecl FUN_00f47380(...);

extern "C" bool __cdecl FUN_0087f5e0(int a4)
{
    int t1000;
    int t1001;
    int t1003;
    int v_l104[13];
    int t1007;
    int t1008;
    int v_l52[13];
    int t1009;
    int t1012;
    int t1013;
    int t1014;
    int t1017;
    int t1018;
    unsigned char t1019;
    int t1020;
    int t1021;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int t1031;
    int t1034;
    int t1035;
    int t1036;
    unsigned char t1037;
    int t1038;
    int t1039;
    int t1043;
    int t1044;
    int t1045;
    bool t1049;
    int t1051;
    int t1052;
    int t1053;
    bool t1057;
    t1000 = (int)((int)(a4));
    t1001 = (int)(*(int*)((char*)(t1000)));
    t1003 = (int)((int)&v_l104);
    FUN_0087f210((unsigned int)(t1003), (unsigned int)(t1001));
    t1007 = (int)((int)&v_l104);
    t1008 = (int)((int)&v_l52);
    t1009 = (int)FUN_0087edd0((unsigned int)(t1008), (unsigned int)(t1007));
    t1012 = (int)((int)&a4);
    t1013 = (int)((int)g_0154919c);
    t1014 = (int)((C_005e96f0*)(t1013))->FUN_005e96f0((unsigned int)(t1012), (unsigned int)(t1009));
    t1017 = (int)((*(int*)&v_l52[2]));
    t1018 = (int)((*(int*)&v_l52[0]));
    t1019 = (unsigned char)((int)(*(int*)((char*)(t1014))) == (int)((int)g_015491a0));
    t1020 = (int)(t1017 - t1018);
    t1021 = (int)(t1020 & (int)(-2));
    if (t1021 > (int)2) {
        if (t1018 != (int)0) {
            if (t1018 != (*(int*)&v_l52[4])) {
                FUN_00f47380((unsigned int)(t1018));
            }
        }
    }
    do {
        if (t1019 != (unsigned char)0) {
            t1025 = (int)((*(int*)&v_l104[2]));
            t1026 = (int)((*(int*)&v_l104[0]));
            t1027 = (int)(t1025 - t1026);
            t1028 = (int)(t1027 & (int)(-2));
            if (t1028 <= (int)2) {
                break;
            }
        } else {
            t1029 = (int)((int)&v_l104);
            t1030 = (int)((int)&v_l52);
            t1031 = (int)FUN_0087ee50((unsigned int)(t1030), (unsigned int)(t1029));
            t1034 = (int)(*(int*)((char*)(t1031)));
            t1035 = (int)((*(int*)&v_l52[2]));
            t1036 = (int)((*(int*)&v_l52[0]));
            t1037 = (unsigned char)((int)(t1034) != (int)(*(int*)((char*)(t1031) + 4)));
            t1038 = (int)(t1035 - t1036);
            t1039 = (int)(t1038 & (int)(-2));
            if (t1039 > (int)2) {
                if (t1036 != (int)0) {
                    if (t1036 != (*(int*)&v_l52[4])) {
                        FUN_00f47380((unsigned int)(t1036));
                    }
                }
            }
            t1026 = (int)((*(int*)&v_l104[0]));
            if (t1037 != (unsigned char)0) {
                t1043 = (int)((*(int*)&v_l104[2]));
                t1044 = (int)(t1043 - t1026);
                t1045 = (int)(t1044 & (int)(-2));
                if (t1045 > (int)2) {
                    if (t1026 != (int)0) {
                        if (t1026 != (*(int*)&v_l104[4])) {
                            FUN_00f47380((unsigned int)(t1026));
                        }
                    }
                }
                t1049 = true;
                return (bool)(t1049);
            }
            t1051 = (int)((*(int*)&v_l104[2]));
            t1052 = (int)(t1051 - t1026);
            t1053 = (int)(t1052 & (int)(-2));
            if (t1053 <= (int)2) {
                break;
            }
        }
        if (t1026 != (int)0) {
            if (t1026 != (*(int*)&v_l104[4])) {
                FUN_00f47380((unsigned int)(t1026));
            }
        }
    } while (0);
    t1057 = false;
    return (bool)(t1057);
}
