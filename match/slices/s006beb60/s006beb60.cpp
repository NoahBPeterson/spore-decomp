// 0x006beb60: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int, int, int);
};

extern "C" unsigned char g_0140a1dc[];

struct il2c_m1_006beb60 {
    __forceinline int f(int t1043) {
        int t1060;
        int t1062;
        t1060 = (int)(*(int*)((char*)(t1043) + 28));
        *(int*)((char*)((int)this)) = (int)(t1060);
        t1062 = (int)((int)this + (int)4);
        return t1062;
    }
};

// @ 0x006beb60
static bool FUN_006beb60(int t1000, char* self, int a4, int a8, int a12, int a16)
{
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    unsigned char t1;
    int t2;
    int t1039;
    unsigned char v_l6;
    unsigned char v_l5;
    int v_l4;
    int t1010;
    unsigned char t9;
    int t10;
    int t1011;
    int t11;
    int t1014;
    int t1015;
    unsigned char t17;
    int t18;
    unsigned char t19;
    int t20;
    int t1017;
    int t1020;
    int t1021;
    int t1025;
    int t1029;
    int t1035;
    int t1033;
    unsigned char t1034;
    unsigned char t31;
    int t32;
    int t1036;
    int t1037;
    int t1040;
    int t1041;
    int t1042;
    int t1043;
    int t1045;
    int t1047;
    int t38;
    int t1048;
    int t1049;
    int t40;
    int t1050;
    int t1051;
    int t1052;
    int t1053;
    int t1054;
    int t1055;
    int t1056;
    int t1057;
    int t1059;
    int t1062;
    int t1063;
    int t1064;
    bool t1069;
    bool t1074;
    t1005 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1005) + 44));
    t1007 = (int)(*(int*)((char*)(t1006)));
    t1008 = (int)((int)0);
    t1 = (unsigned char)((int)1);
    t2 = (int)(t1000 & (int)(-256));
    t1039 = (int)(t2 | (int)(t1));
    v_l6 = (unsigned char)((int)1);
    v_l5 = (unsigned char)((unsigned char)(t1039));
    v_l4 = (int)(t1008);
    if (t1007 == (int)0) {
        t1006 = (int)(t1006 + (int)4);
        if ((int)*(int*)((char*)(t1006)) == t1008) {
            do {
                t1006 = (int)(t1006 + (int)4);
            } while ((int)*(int*)((char*)(t1006)) == t1008);
        }
        t1007 = (int)(*(volatile int*)((char*)(t1006)));
    }
    if ((int)*(int*)((char*)(t1005) + 52) != t1008) {
        t1010 = (int)(*(int*)((char*)(t1007) + 8));
        t1008 = (int)(*(int*)((char*)(t1007) + 4));
        t1007 = (int)(*(int*)((char*)(t1007) + 40));
        v_l4 = (int)(t1010);
        if (t1007 == (int)0) {
            do {
                t1007 = (int)(*(int*)((char*)(t1006) + 4));
                t1006 = (int)(t1006 + (int)4);
            } while (t1007 == (int)0);
        }
    } else {
        t9 = (unsigned char)((int)0);
        t10 = (int)(t1039 & (int)(-256));
        t1039 = (int)(t10 | (int)(t9));
        v_l6 = (unsigned char)((int)0);
        v_l5 = (unsigned char)((unsigned char)(t1039));
    }
    t1011 = (int)(*(volatile int*)((char*)(t1005) + 44));
    t11 = (int)(((int)(*(int*)((char*)(t1005) + 48))) * (int)4);
    t1014 = (int)(*(int*)((char*)(((int)(t1011 + t11)))));
    if (t1007 != ((int)(*(int*)((char*)(((int)(t1011 + t11))))))) {
        do {
            if (v_l6 == (unsigned char)0 || (v_l6 = (unsigned char)((int)1), (int)*(int*)((char*)(t1007) + 4) != t1008)) {
                v_l6 = (unsigned char)((int)0);
            }
            if ((unsigned char)(t1039) != (unsigned char)0 && (t1015 = (int)(v_l4), (int)*(int*)((char*)(t1007) + 8) == t1015)) {
                t17 = (unsigned char)((int)1);
                t18 = (int)(t1039 & (int)(-256));
                t1039 = (int)(t18 | (int)(t17));
            } else {
                t19 = (unsigned char)((int)0);
                t20 = (int)(t1039 & (int)(-256));
                t1039 = (int)(t20 | (int)(t19));
            }
            t1007 = (int)(*(int*)((char*)(t1007) + 40));
            if (t1007 == (int)0) {
                do {
                    t1007 = (int)(*(int*)((char*)(t1006) + 4));
                    t1006 = (int)(t1006 + (int)4);
                } while (t1007 == (int)0);
            }
        } while (t1007 != t1014);
        v_l5 = (unsigned char)((unsigned char)(t1039));
    }
    t1017 = (int)((int)36);
    *(int*)((char*)((int)(a8))) = (int)((int)4);
    if (v_l6 != (unsigned char)0) {
        *(int*)((char*)((int)(a8))) = (int)((int)8);
        t1017 = (int)((int)32);
    }
    if ((unsigned char)(t1039) != (unsigned char)0) {
        *(int*)((char*)((int)(a8))) += (int)4;
        t1017 = (int)(t1017 - (int)4);
    }
    *(int*)((char*)((int)(a8))) += (int)4;
    t1017 = (int)(t1017 - (int)4);
    t1020 = (int)(t1017 * (int)(a12));
    t1021 = (int)(((int)(*(volatile int*)((char*)((int)(a8))))) + t1020);
    *(int*)((char*)((int)(a8))) = (int)(t1021);
    t1025 = (int)((il2c_vc0*)(((int)(*(int*)((char*)(t1005) + 4)))))->s2((int)(t1021), (int)((int)g_0140a1dc), (int)((int)0));
    *(int*)((char*)((int)(a4))) = (int)(t1025);
    if (t1025 != (int)0) {
        t1029 = (int)((unsigned char)(t1039));
        t1035 = (int)((int)0);
        t1033 = (int)(((int)(t1029) != (int)((int)0)) ? (int)((int)2) : (int)((int)0));
        t1034 = (unsigned char)(v_l6);
        t31 = (unsigned char)((int)(t1034) != (int)((int)0));
        t32 = (int)(t1035 & (int)(-256));
        t1036 = (int)(t32 | (int)(t31));
        t1037 = (int)((int)1);
        t1033 = (int)(t1033 | t1036);
        t1040 = (int)(t1033 | (int)4);
        *(int*)((char*)(t1025)) = (int)(t1040);
        if (t1034 != (unsigned char)0) {
            *(int*)((char*)(t1025) + 4) = (int)(t1008);
            t1037 = (int)((int)2);
        }
        if ((unsigned char)(t1039) != (unsigned char)0) {
            t1041 = (int)(v_l4);
            *(int*)((char*)(t1025) + (t1037)*4) = (int)(t1041);
            t1037 = (int)(t1037 + (int)1);
        }
        *(int*)((char*)(t1025) + (t1037)*4) = (int)((int)0);
        t1042 = (int)(*(int*)((char*)(t1005) + 44));
        t1043 = (int)(*(int*)((char*)(t1042)));
        t1037 = (int)(t1037 + (int)1);
        if (t1043 == (int)0) {
            t1042 = (int)(t1042 + (int)4);
            if ((int)*(int*)((char*)(t1042)) == t1043) {
                do {
                    t1042 = (int)(t1042 + (int)4);
                } while ((int)*(int*)((char*)(t1042)) == (int)0);
            }
            t1043 = (int)(*(volatile int*)((char*)(t1042)));
        }
        t1045 = (int)(t1042);
        t1047 = (int)(*(volatile int*)((char*)(t1005) + 44));
        t38 = (int)(((int)(*(int*)((char*)(t1005) + 48))) * (int)4);
        t1048 = (int)(t1047 + t38);
        t1049 = (int)(*(int*)((char*)(t1048)));
        if (t1043 != ((int)(*(int*)((char*)(t1048))))) {
            t40 = (int)(t1037 * (int)4);
            t1050 = (int)(t1025 + t40);
            do {
                if (v_l6 == (unsigned char)0) {
                    t1051 = (int)(*(int*)((char*)(t1043) + 4));
                    *(int*)((char*)(t1050)) = (int)(t1051);
                    t1050 = (int)(t1050 + (int)4);
                }
                if (v_l5 == (unsigned char)0) {
                    t1052 = (int)(*(int*)((char*)(t1043) + 8));
                    *(int*)((char*)(t1050)) = (int)(t1052);
                    t1050 = (int)(t1050 + (int)4);
                }
                t1053 = (int)(*(int*)((char*)(t1043)));
                *(int*)((char*)(t1050)) = (int)(t1053);
                t1054 = (int)(*(int*)((char*)(t1043) + 16));
                t1055 = (int)(*(int*)((char*)(t1043) + 20));
                *(int*)((char*)(t1050) + 4) = (int)(t1054);
                t1056 = (int)(t1050 + (int)4);
                *(int*)((char*)(t1056) + 4) = (int)(t1055);
                t1057 = (int)(*(int*)((char*)(t1043) + 24));
                t1056 = (int)(t1056 + (int)4);
                t1059 = (int)(t1056 + (int)4);
                *(int*)((char*)(t1059)) = (int)(t1057);
                t1062 = ((il2c_m1_006beb60*)((int)(t1059 + (int)4)))->f(t1043);
                if ((unsigned char)*(unsigned char*)((char*)(t1043) + 34) == (unsigned char)0 && (unsigned char)(a16) == (unsigned char)0) {
                    t1063 = (int)((int)0);
                } else {
                    t1063 = (int)((int)65536);
                }
                t1064 = (int)(*(unsigned short*)((char*)(t1043) + 32));
                t1064 = (int)(t1064 | t1063);
                *(int*)((char*)(t1062)) = (int)(t1064);
                t1043 = (int)(*(int*)((char*)(t1043) + 40));
                t1050 = (int)(t1062 + (int)4);
                if (t1043 == (int)0) {
                    do {
                        t1043 = (int)(*(int*)((char*)(t1045) + 4));
                        t1045 = (int)(t1045 + (int)4);
                    } while (t1043 == (int)0);
                }
            } while (t1043 != t1049);
        }
        t1069 = true;
        return (bool)(t1069);
    }
    t1074 = false;
    return (bool)(t1074);
}

extern "C" int __cdecl il2c_caller_006beb60(int t1000, char* self, int a4, int a8, int a12, int a16)
{
    return FUN_006beb60(t1000, self, a4, a8, a12, a16);
}
