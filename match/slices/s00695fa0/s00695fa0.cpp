// 0x00695fa0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00695140/s00695140.cpp, src/game/SPEngine/SPLocaleManager.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int);
};

extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00695fa0(char* self, int edx_unused)
{
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1022;
    int t1023;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1036;
    int t1037;
    int t1039;
    int t1040;
    int t1041;
    int t1042;
    int t1043;
    int t1044;
    int t1048;
    int t1049;
    int t1056;
    int t1057;
    int t1058;
    int t1059;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 20));
    t1006 = (int)(*(int*)((char*)(t1004) + 8));
    if (t1005 != (int)*(int*)((char*)(t1004) + 36)) {
        if ((unsigned int)(t1006) < (unsigned int)*(int*)((char*)(t1004) + 16)) {
            do {
                t1007 = (int)(*(int*)((char*)(t1006) + 4));
                t1008 = (int)(*(int*)((char*)(t1006) + 12));
                t1009 = (int)(t1008 - t1007);
                t1010 = (int)(t1009 & (int)(-2));
                if (t1010 > (int)2) {
                    if (t1007 != (int)0) {
                        FUN_00f47380((unsigned int)(t1007));
                    }
                }
                t1006 = (int)(t1006 + (int)48);
            } while ((unsigned int)(t1006) < (unsigned int)*(int*)((char*)(t1004) + 16));
        }
        t1014 = (int)(*(int*)((char*)(t1004) + 28));
        if ((unsigned int)(t1014) < (unsigned int)*(int*)((char*)(t1004) + 24)) {
            do {
                t1015 = (int)(*(int*)((char*)(t1014) + 4));
                t1016 = (int)(*(int*)((char*)(t1014) + 12));
                t1017 = (int)(t1016 - t1015);
                t1018 = (int)(t1017 & (int)(-2));
                if (t1018 > (int)2) {
                    if (t1015 != (int)0) {
                        FUN_00f47380((unsigned int)(t1015));
                    }
                }
                t1014 = (int)(t1014 + (int)48);
            } while ((unsigned int)(t1014) < (unsigned int)*(int*)((char*)(t1004) + 24));
        }
        t1022 = (int)(*(int*)((char*)(t1004) + 28));
        if (t1022 != (int)0) {
            t1023 = (int)(*(int*)((char*)(t1004) + 40));
            ((il2c_vc0*)(t1023))->s3((int)(t1022), (int)((int)192));
        }
    } else if ((unsigned int)(t1006) < (unsigned int)*(int*)((char*)(t1004) + 24)) {
        do {
            t1029 = (int)(*(int*)((char*)(t1006) + 4));
            t1030 = (int)(*(int*)((char*)(t1006) + 12));
            t1031 = (int)(t1030 - t1029);
            t1032 = (int)(t1031 & (int)(-2));
            if (t1032 > (int)2) {
                if (t1029 != (int)0) {
                    FUN_00f47380((unsigned int)(t1029));
                }
            }
            t1006 = (int)(t1006 + (int)48);
        } while ((unsigned int)(t1006) < (unsigned int)*(int*)((char*)(t1004) + 24));
    }
    t1036 = (int)(*(int*)((char*)(t1004) + 20));
    t1037 = (int)(t1036 + (int)4);
    if ((unsigned int)(t1037) < (unsigned int)*(int*)((char*)(t1004) + 36)) {
        do {
            t1039 = (int)(*(int*)((char*)(t1037)));
            t1040 = (int)(t1039 + (int)192);
            if ((unsigned int)(t1039) < (unsigned int)(t1040)) {
                do {
                    t1041 = (int)(*(int*)((char*)(t1039) + 4));
                    t1042 = (int)(*(int*)((char*)(t1039) + 12));
                    t1043 = (int)(t1042 - t1041);
                    t1044 = (int)(t1043 & (int)(-2));
                    if (t1044 > (int)2) {
                        if (t1041 != (int)0) {
                            FUN_00f47380((unsigned int)(t1041));
                        }
                    }
                    t1039 = (int)(t1039 + (int)48);
                } while ((unsigned int)(t1039) < (unsigned int)(t1040));
            }
            t1048 = (int)(*(int*)((char*)(t1037)));
            if (t1048 != (int)0) {
                t1049 = (int)(*(int*)((char*)(t1004) + 40));
                ((il2c_vc1*)(t1049))->s3((int)(t1048), (int)((int)192));
            }
            t1037 = (int)(t1037 + (int)4);
        } while ((unsigned int)(t1037) < (unsigned int)*(int*)((char*)(t1004) + 36));
    }
    t1056 = (int)(*(int*)((char*)(t1004) + 8));
    t1057 = (int)(*(int*)((char*)(t1004) + 12));
    t1058 = (int)(*(int*)((char*)(t1004) + 16));
    *(int*)((char*)(t1004) + 24) = (int)(t1056);
    t1059 = (int)(*(int*)((char*)(t1004) + 20));
    *(int*)((char*)(t1004) + 28) = (int)(t1057);
    *(int*)((char*)(t1004) + 32) = (int)(t1058);
    *(int*)((char*)(t1004) + 36) = (int)(t1059);
    return;
}
