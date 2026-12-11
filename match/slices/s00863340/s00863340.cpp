// 0x00863340: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" int __cdecl FUN_00862d80(...);
extern "C" void __cdecl FUN_00862e80(...);
extern "C" int __cdecl FUN_00863100(...);
extern "C" int __cdecl FUN_008631b0(...);

extern "C" void __cdecl FUN_00863340(int a4)
{
    int t1077;
    int t1004;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1019;
    int t1020;
    int t1024;
    int t1027;
    int t1029;
    int t1032;
    int t1033;
    int t1034;
    int t1036;
    unsigned int t1037;
    int t1039;
    int t1041;
    int t1042;
    int t1049;
    int t1054;
    int t1056;
    int t1057;
    int t1058;
    int t1060;
    unsigned int t1061;
    int t1063;
    int t1065;
    int t1066;
    int t1074;
    int t1079;
    t1077 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1004 = (int)(*(int*)((char*)(t1077) + 64));
    t1007 = (int)((int)0);
    t1008 = (int)((int)0);
    if (t1004 != (int)0) {
        do {
            if ((int)*(int*)((char*)(t1004)) == (int)0) {
                t1009 = (int)(*(int*)((char*)(t1004) + 8));
                t1010 = (int)(*(int*)((char*)(t1004) + 12));
                t1011 = (int)(t1010 * t1009);
                t1007 = (int)(t1007 + t1011);
                t1012 = (int)(*(int*)((char*)(t1004) + 4));
                t1013 = (int)(t1012 * t1009);
                t1008 = (int)(t1008 + t1013);
            }
            t1004 = (int)(*(int*)((char*)(t1004) + 44));
        } while (t1004 != (int)0);
    }
    t1014 = (int)(*(int*)((char*)(t1077) + 68));
    if (t1014 != (int)0) {
        do {
            if ((int)*(int*)((char*)(t1014)) == (int)0) {
                t1015 = (int)(*(int*)((char*)(t1014) + 8));
                t1016 = (int)(*(int*)((char*)(t1014) + 12));
                t1017 = (int)(t1016 * t1015);
                t1007 = (int)(t1007 + ((int)(t1017) * 128));
                t1019 = (int)(*(int*)((char*)(t1014) + 4));
                t1020 = (int)(t1019 * t1015);
                t1008 = (int)(t1008 + ((int)(t1020) * 128));
            }
            t1014 = (int)(*(int*)((char*)(t1014) + 44));
        } while (t1014 != (int)0);
    }
    if (t1007 > (int)0) {
        t1024 = (int)FUN_00862d80((unsigned int)((int)(a4)), (unsigned int)(t1007), (unsigned int)(t1008), (unsigned int)(((int)(*(int*)((char*)(t1077) + 72)))));
        if (t1024 >= t1008) {
            t1027 = (int)((int)1000000000);
        } else {
            t1029 = (int)(t1024 / t1007);
            t1027 = (int)(t1029);
            if (t1027 <= (int)0) {
                t1027 = (int)((int)1);
            }
        }
        t1032 = (int)(*(int*)((char*)(t1077) + 64));
        if (t1032 != (int)0) {
            do {
                if ((int)*(int*)((char*)(t1032)) == (int)0) {
                    t1033 = (int)(*(int*)((char*)(t1032) + 4));
                    t1036 = (int)(t1033 + (int)(-1));
                    t1034 = (int)(*(int*)((char*)(t1032) + 12));
                    t1037 = (unsigned int)((unsigned int)(t1036) / (unsigned int)(t1034));
                    t1039 = (int)((int)(t1037) + (int)1);
                    if (t1039 <= t1027) {
                        *(int*)((char*)(t1032) + 16) = (int)(t1033);
                    } else {
                        t1041 = (int)(t1034 * t1027);
                        t1042 = (int)(((int)(*(int*)((char*)(t1032) + 8))) * t1033);
                        *(int*)((char*)(t1032) + 16) = (int)(t1041);
                        FUN_00862e80((unsigned int)((int)(a4)), (unsigned int)(((int)(t1032 + (int)48))), (unsigned int)(t1042));
                        *(int*)((char*)(t1032) + 40) = (int)((int)1);
                    }
                    t1049 = (int)FUN_00863100((unsigned int)((int)(a4)), (unsigned int)((int)1), (unsigned int)(((int)(*(int*)((char*)(t1032) + 8)))), (unsigned int)(((int)(*(int*)((char*)(t1032) + 16)))));
                    *(int*)((char*)(t1032)) = (int)(t1049);
                    t1054 = (int)((int)0);
                    *(int*)((char*)(t1032) + 20) = (int)(((int)(*(int*)((char*)(t1077) + 76))));
                    *(int*)((char*)(t1032) + 24) = (int)(t1054);
                    *(int*)((char*)(t1032) + 28) = (int)(t1054);
                    *(int*)((char*)(t1032) + 36) = (int)(t1054);
                }
                t1032 = (int)(*(int*)((char*)(t1032) + 44));
            } while (t1032 != (int)0);
        }
        t1056 = (int)(*(int*)((char*)(t1077) + 68));
        if (t1056 != (int)0) {
            do {
                if ((int)*(int*)((char*)(t1056)) == (int)0) {
                    t1057 = (int)(*(int*)((char*)(t1056) + 4));
                    t1060 = (int)(t1057 + (int)(-1));
                    t1058 = (int)(*(int*)((char*)(t1056) + 12));
                    t1061 = (unsigned int)((unsigned int)(t1060) / (unsigned int)(t1058));
                    t1063 = (int)((int)(t1061) + (int)1);
                    if (t1063 <= t1027) {
                        *(int*)((char*)(t1056) + 16) = (int)(t1057);
                    } else {
                        t1065 = (int)(t1058 * t1027);
                        t1066 = (int)(((int)(*(int*)((char*)(t1056) + 8))) * t1057);
                        *(int*)((char*)(t1056) + 16) = (int)(t1065);
                        FUN_00862e80((unsigned int)((int)(a4)), (unsigned int)(((int)(t1056 + (int)48))), (unsigned int)(((int)(t1066) * 128)));
                        *(int*)((char*)(t1056) + 40) = (int)((int)1);
                    }
                    t1074 = (int)FUN_008631b0((unsigned int)((int)(a4)), (unsigned int)((int)1), (unsigned int)(((int)(*(int*)((char*)(t1056) + 8)))), (unsigned int)(((int)(*(int*)((char*)(t1056) + 16)))));
                    *(int*)((char*)(t1056)) = (int)(t1074);
                    t1079 = (int)((int)0);
                    *(int*)((char*)(t1056) + 20) = (int)(((int)(*(int*)((char*)(t1077) + 76))));
                    *(int*)((char*)(t1056) + 24) = (int)(t1079);
                    *(int*)((char*)(t1056) + 28) = (int)(t1079);
                    *(int*)((char*)(t1056) + 36) = (int)(t1079);
                }
                t1056 = (int)(*(int*)((char*)(t1056) + 44));
            } while (t1056 != (int)0);
        }
    }
    return;
}
