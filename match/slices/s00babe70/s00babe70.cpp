// 0x00babe70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bab8a0/s00bab8a0.cpp.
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
    virtual void s2();
    virtual void s3();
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
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_01466040[];
extern "C" unsigned char g_01466050[];
extern "C" unsigned char g_01466058[];
struct C_00547e50 { void FUN_00547e50(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00571db0(...);
struct C_006a4950 { void FUN_006a4950(unsigned int, unsigned int); };
struct C_009a9600 { void FUN_009a9600(unsigned int); };
struct C_00ae6970 { void FUN_00ae6970(); };
struct C_00b5b9a0 { void FUN_00b5b9a0(); };
struct C_00ba8340 { void FUN_00ba8340(unsigned int, unsigned int); };
struct C_00d0c930 { void FUN_00d0c930(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
struct C_01038250 { void FUN_01038250(); };

struct il2c_m1_00babe70 {
    __forceinline int f() {
        int t1023;
        int t1024;
        int t1031;
        t1023 = (int)(*(int*)((char*)this + 4));
        t1024 = (int)(*(int*)((char*)this));
        ((C_006a4950*)((int)this))->FUN_006a4950((unsigned int)(t1024), (unsigned int)(t1023));
        t1031 = (int)(*(int*)((char*)((int)this)));
        return t1031;
    }
};
struct il2c_m2_00babe70 {
    __forceinline void f() {
        int t1064;
        t1064 = (int)(*(int*)((char*)this + 12));
        ((C_009a9600*)((int)this))->FUN_009a9600((unsigned int)(t1064));
    }
};
struct il2c_m3_00babe70 {
    __forceinline int f() {
        int t1069;
        int t1070;
        int t1076;
        t1069 = (int)(*(int*)((char*)this + 4));
        t1070 = (int)(*(int*)((char*)this));
        ((C_00547e50*)((int)this))->FUN_00547e50((unsigned int)(t1070), (unsigned int)(t1069));
        t1076 = (int)(*(int*)((char*)((int)this)));
        return t1076;
    }
};
struct il2c_m4_00babe70 {
    __forceinline void f() {
        int t1080;
        t1080 = (int)(*(int*)((char*)this + 12));
        ((C_00d0c930*)((int)this))->FUN_00d0c930((unsigned int)(t1080));
    }
};
struct il2c_m5_00babe70 {
    __forceinline void f() {
        int t1097;
        t1097 = (int)(*(int*)((char*)this + 12));
        ((C_00d0c930*)((int)this))->FUN_00d0c930((unsigned int)(t1097));
    }
};
struct il2c_m6_00babe70 {
    __forceinline int f() {
        int t1118;
        int t1119;
        int t1125;
        t1118 = (int)(*(int*)((char*)this + 4));
        t1119 = (int)(*(int*)((char*)this));
        ((C_00ba8340*)((int)this))->FUN_00ba8340((unsigned int)(t1119), (unsigned int)(t1118));
        t1125 = (int)(*(int*)((char*)((int)this)));
        return t1125;
    }
};
struct il2c_m7_00babe70 {
    __forceinline void f() {
        int t1157;
        t1157 = (int)(*(int*)((char*)this + 12));
        ((C_009a9600*)((int)this))->FUN_009a9600((unsigned int)(t1157));
    }
};
struct il2c_m8_00babe70 {
    __forceinline void f() {
        int t1003;
        int t1004;
        t1003 = (int)(*(int*)((char*)this));
        if (t1003 != (int)0) {
            t1004 = (int)(t1003 + (int)4);
            ((il2c_vc0*)(t1004))->s1();
        }
    }
};
struct il2c_m9_00babe70 {
    __forceinline void f() {
        int t1010;
        int t1011;
        t1010 = (int)(*(int*)((char*)this));
        if (t1010 != (int)0) {
            t1011 = (int)(t1010 + (int)4);
            ((il2c_vc1*)(t1011))->s1();
        }
    }
};
struct il2c_m10_00babe70 {
    __forceinline void f() {
        int t1017;
        t1017 = (int)(*(int*)((char*)this));
        if (t1017 != (int)0) {
            ((il2c_vc2*)(t1017))->s1();
        }
    }
};
struct il2c_m11_00babe70 {
    __forceinline void f() {
        int t1035;
        t1035 = (int)(*(int*)((char*)this));
        if (t1035 != (int)0) {
            ((il2c_vc3*)((t1035 + (int)(8))))->s3();
        }
    }
};
struct il2c_m12_00babe70 {
    __forceinline void f() {
        int t1046;
        t1046 = (int)(*(int*)((char*)this));
        if (t1046 != (int)0) {
            ((il2c_vc4*)(t1046))->s1();
        }
    }
};
struct il2c_m13_00babe70 {
    __forceinline void f() {
        int t1052;
        t1052 = (int)(*(int*)((char*)this));
        if (t1052 != (int)0) {
            ((il2c_vc5*)(t1052))->s1();
        }
    }
};
struct il2c_m14_00babe70 {
    __forceinline void f() {
        int t1058;
        t1058 = (int)(*(int*)((char*)this));
        if (t1058 != (int)0) {
            ((il2c_vc6*)(t1058))->s1();
        }
    }
};
struct il2c_m15_00babe70 {
    __forceinline void f() {
        int t1085;
        t1085 = (int)(*(int*)((char*)this));
        if (t1085 != (int)0) {
            ((il2c_vc7*)(t1085))->s1();
        }
    }
};
struct il2c_m16_00babe70 {
    __forceinline void f() {
        int t1091;
        t1091 = (int)(*(int*)((char*)this));
        if (t1091 != (int)0) {
            ((il2c_vc8*)(t1091))->s1();
        }
    }
};
struct il2c_m17_00babe70 {
    __forceinline void f() {
        int t1129;
        int t1131;
        int t1132;
        int t1133;
        int t1134;
        t1129 = (int)(*(int*)((char*)this));
        if (t1129 != (int)0) {
            t1131 = (int)(*(int*)((char*)this + 16));
            t1132 = (int)(*(int*)((char*)this + 12));
            t1133 = (int)(*(int*)((char*)this + 8));
            t1134 = (int)(*(int*)((char*)this + 4));
            *(int*)((char*)this) = (int)((int)0);
            FUN_00571db0((unsigned int)(t1129), (unsigned int)(t1134), (unsigned int)(t1133), (unsigned int)(t1132), (unsigned int)(t1131));
        }
    }
};
struct il2c_m18_00babe70 {
    __forceinline void f() {
        int t1138;
        t1138 = (int)(*(int*)((char*)this));
        if (t1138 != (int)0) {
            if ((int)*(int*)((char*)(t1138) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1138));
            }
        }
    }
};
struct il2c_m19_00babe70 {
    __forceinline void f() {
        int t1142;
        int t1143;
        int t1144;
        int t1145;
        t1142 = (int)(*(int*)((char*)this));
        t1143 = (int)(*(int*)((char*)this + 8));
        t1144 = (int)(t1143 - t1142);
        t1145 = (int)(t1144 & (int)(-2));
        if (t1145 > (int)2) {
            if (t1142 != (int)0) {
                FUN_00f47380((unsigned int)(t1142));
            }
        }
    }
};
struct il2c_m20_00babe70 {
    __forceinline void f() {
        int t1149;
        t1149 = (int)(*(int*)((char*)this));
        if (t1149 != (int)0) {
            if ((int)*(int*)((char*)(t1149) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1149));
            }
        }
    }
};
struct il2c_m21_00babe70 {
    __forceinline void f() {
        int t1153;
        t1153 = (int)(*(int*)((char*)this));
        if (t1153 != (int)0) {
            if ((int)*(int*)((char*)(t1153) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1153));
            }
        }
    }
};

extern "C" void __fastcall FUN_00babe70(char* self, int edx_unused)
{
    int t1002;
    int t1031;
    int t1042;
    int t1076;
    int t1102;
    int t1106;
    int t1110;
    int t1114;
    int t1125;
    int t1162;
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002)) = (int)((int)g_01466058);
    int* vp1 = (int*)((char*)(t1002) + 4);
    *vp1 = (int)((int)g_01466050);
    int* vp2 = (int*)((char*)(t1002) + 28);
    *vp2 = (int)((int)g_01466040);
    ((il2c_m8_00babe70*)((int)(t1002 + (int)552)))->f();
    ((il2c_m9_00babe70*)((int)(t1002 + (int)548)))->f();
    ((il2c_m10_00babe70*)((int)(t1002 + (int)544)))->f();
    t1031 = ((il2c_m1_00babe70*)((int)(t1002 + (int)520)))->f();
    if (t1031 != (int)0) {
        if ((int)*(int*)((char*)(t1031) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1031));
        }
    }
    ((il2c_m11_00babe70*)((int)(t1002 + (int)516)))->f();
    t1042 = (int)(t1002 + (int)480);
    ((C_01038250*)(t1042))->FUN_01038250();
    ((il2c_m12_00babe70*)((int)(t1002 + (int)476)))->f();
    ((il2c_m13_00babe70*)((int)(t1002 + (int)420)))->f();
    ((il2c_m14_00babe70*)((int)(t1002 + (int)416)))->f();
    ((il2c_m2_00babe70*)((int)(t1002 + (int)388)))->f();
    t1076 = ((il2c_m3_00babe70*)((int)(t1002 + (int)364)))->f();
    if (t1076 != (int)0) {
        FUN_00f47380((unsigned int)(t1076));
    }
    ((il2c_m4_00babe70*)((int)(t1002 + (int)336)))->f();
    ((il2c_m15_00babe70*)((int)(t1002 + (int)332)))->f();
    ((il2c_m16_00babe70*)((int)(t1002 + (int)328)))->f();
    ((il2c_m5_00babe70*)((int)(t1002 + (int)300)))->f();
    t1102 = (int)(t1002 + (int)280);
    ((C_00ae6970*)(t1102))->FUN_00ae6970();
    t1106 = (int)(t1002 + (int)260);
    ((C_00ae6970*)(t1106))->FUN_00ae6970();
    t1110 = (int)(t1002 + (int)240);
    ((C_00ae6970*)(t1110))->FUN_00ae6970();
    t1114 = (int)(t1002 + (int)220);
    ((C_00ae6970*)(t1114))->FUN_00ae6970();
    t1125 = ((il2c_m6_00babe70*)((int)(t1002 + (int)200)))->f();
    if (t1125 != (int)0) {
        if ((int)*(int*)((char*)(t1125) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1125));
        }
    }
    ((il2c_m17_00babe70*)((int)(t1002 + (int)180)))->f();
    ((il2c_m18_00babe70*)((int)(t1002 + (int)160)))->f();
    ((il2c_m19_00babe70*)((int)(t1002 + (int)108)))->f();
    ((il2c_m20_00babe70*)((int)(t1002 + (int)80)))->f();
    ((il2c_m21_00babe70*)((int)(t1002 + (int)60)))->f();
    ((il2c_m7_00babe70*)((int)(t1002 + (int)32)))->f();
    int* vp3 = (int*)((char*)(t1002) + 28);
    *vp3 = (int)((int)g_013eb394);
    t1162 = (int)(t1002);
    ((C_00b5b9a0*)(t1162))->FUN_00b5b9a0();
    return;
}

