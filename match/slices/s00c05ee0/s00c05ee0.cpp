// 0x00c05ee0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c053b0/s00c053b0.cpp, src/game/SPGonzago/_at_00c00000.cpp.
struct il2c_s16 { int d[4]; };
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
};

extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00c05ee0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1005;
    int t1007;
    int t1013;
    int t1019;
    int t1020;
    int t1026;
    int t1032;
    int t1036;
    int t1042;
    int t1048;
    int t1049;
    int t1051;
    int t1052;
    int t1053;
    int t1059;
    int t1065;
    int t1070;
    int t1071;
    int t1072;
    int t1073;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 20));
    t1005 = (int)(*(int*)((char*)(t1002) + 8));
    if (t1003 != (int)*(int*)((char*)(t1002) + 36)) {
        if ((unsigned int)(t1005) < (unsigned int)*(int*)((char*)(t1002) + 16)) {
            do {
                t1007 = (int)(*(int*)((char*)(t1005) + 16));
                if (t1007 != (int)0) {
                    ((il2c_vc0*)(t1007))->s1();
                }
                t1013 = (int)(*(int*)((char*)(t1005) + 12));
                if (t1013 != (int)0) {
                    ((il2c_vc1*)(t1013))->s1();
                }
                t1005 = (int)(t1005 + (int)20);
            } while ((unsigned int)(t1005) < (unsigned int)*(int*)((char*)(t1002) + 16));
        }
        t1019 = (int)(*(int*)((char*)(t1002) + 28));
        if ((unsigned int)(t1019) < (unsigned int)*(int*)((char*)(t1002) + 24)) {
            do {
                t1020 = (int)(*(int*)((char*)(t1019) + 16));
                if (t1020 != (int)0) {
                    ((il2c_vc2*)(t1020))->s1();
                }
                t1026 = (int)(*(int*)((char*)(t1019) + 12));
                if (t1026 != (int)0) {
                    ((il2c_vc3*)(t1026))->s1();
                }
                t1019 = (int)(t1019 + (int)20);
            } while ((unsigned int)(t1019) < (unsigned int)*(int*)((char*)(t1002) + 24));
        }
        t1032 = (int)(*(int*)((char*)(t1002) + 28));
        if (t1032 != (int)0) {
            FUN_00f47380((unsigned int)(t1032));
        }
    } else if ((unsigned int)(t1005) < (unsigned int)*(int*)((char*)(t1002) + 24)) {
        do {
            t1036 = (int)(*(int*)((char*)(t1005) + 16));
            if (t1036 != (int)0) {
                ((il2c_vc4*)(t1036))->s1();
            }
            t1042 = (int)(*(int*)((char*)(t1005) + 12));
            if (t1042 != (int)0) {
                ((il2c_vc5*)(t1042))->s1();
            }
            t1005 = (int)(t1005 + (int)20);
        } while ((unsigned int)(t1005) < (unsigned int)*(int*)((char*)(t1002) + 24));
    }
    t1048 = (int)(*(int*)((char*)(t1002) + 20));
    t1049 = (int)(t1048 + (int)4);
    if ((unsigned int)(t1049) < (unsigned int)*(int*)((char*)(t1002) + 36)) {
        do {
            t1051 = (int)(*(int*)((char*)(t1049)));
            t1052 = (int)(t1051 + (int)160);
            if ((unsigned int)(t1051) < (unsigned int)(t1052)) {
                do {
                    t1053 = (int)(*(int*)((char*)(t1051) + 16));
                    if (t1053 != (int)0) {
                        ((il2c_vc6*)(t1053))->s1();
                    }
                    t1059 = (int)(*(int*)((char*)(t1051) + 12));
                    if (t1059 != (int)0) {
                        ((il2c_vc7*)(t1059))->s1();
                    }
                    t1051 = (int)(t1051 + (int)20);
                } while ((unsigned int)(t1051) < (unsigned int)(t1052));
            }
            t1065 = (int)(*(int*)((char*)(t1049)));
            if (t1065 != (int)0) {
                FUN_00f47380((unsigned int)(t1065));
            }
            t1049 = (int)(t1049 + (int)4);
        } while ((unsigned int)(t1049) < (unsigned int)*(int*)((char*)(t1002) + 36));
    }
    *(il2c_s16*)((char*)(t1002) + 24) = *(il2c_s16*)((char*)(t1002) + 8);
    return;
}

