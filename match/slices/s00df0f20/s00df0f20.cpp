// 0x00df0f20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPGalaxyGameEntry.cpp.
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
    virtual void s2();
};

extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_0147e6b4[];
extern "C" unsigned char g_0147e6b8[];
extern "C" unsigned char g_0147e6bc[];
extern "C" unsigned char g_0147e6cc[];
extern "C" void __cdecl FUN_00571db0(...);
struct C_00811fe0 { void FUN_00811fe0(); };
struct C_009a9600 { void FUN_009a9600(unsigned int); };
struct C_00dee3d0 { void FUN_00dee3d0(); };
struct C_00def690 { void FUN_00def690(); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_00df0f20 {
    __forceinline void f() {
        int t1039;
        t1039 = (int)(*(int*)((char*)this + 12));
        ((C_009a9600*)((int)this))->FUN_009a9600((unsigned int)(t1039));
    }
};
struct il2c_m2_00df0f20 {
    __forceinline void f() {
        int t1044;
        t1044 = (int)(*(int*)((char*)this + 12));
        ((C_009a9600*)((int)this))->FUN_009a9600((unsigned int)(t1044));
    }
};
struct il2c_m3_00df0f20 {
    __forceinline void f() {
        int t1049;
        t1049 = (int)(*(int*)((char*)this + 12));
        ((C_009a9600*)((int)this))->FUN_009a9600((unsigned int)(t1049));
    }
};
struct il2c_m4_00df0f20 {
    __forceinline void f() {
        int t1054;
        t1054 = (int)(*(int*)((char*)this + 12));
        ((C_009a9600*)((int)this))->FUN_009a9600((unsigned int)(t1054));
    }
};
struct il2c_m5_00df0f20 {
    __forceinline void f() {
        int t1059;
        t1059 = (int)(*(int*)((char*)this + 12));
        ((C_009a9600*)((int)this))->FUN_009a9600((unsigned int)(t1059));
    }
};
struct il2c_m6_00df0f20 {
    __forceinline void f() {
        int t1064;
        t1064 = (int)(*(int*)((char*)this + 12));
        ((C_009a9600*)((int)this))->FUN_009a9600((unsigned int)(t1064));
    }
};
struct il2c_m7_00df0f20 {
    __forceinline void f() {
        int t1069;
        t1069 = (int)(*(int*)((char*)this + 12));
        ((C_009a9600*)((int)this))->FUN_009a9600((unsigned int)(t1069));
    }
};
struct il2c_m8_00df0f20 {
    __forceinline void f() {
        int t1086;
        t1086 = (int)(*(int*)((char*)this + 12));
        ((C_009a9600*)((int)this))->FUN_009a9600((unsigned int)(t1086));
    }
};
struct il2c_m9_00df0f20 {
    __forceinline void f() {
        int t1003;
        t1003 = (int)(*(int*)((char*)this));
        if (t1003 != (int)0) {
            ((il2c_vc0*)(t1003))->s1();
        }
    }
};
struct il2c_m10_00df0f20 {
    __forceinline void f() {
        int t1009;
        t1009 = (int)(*(int*)((char*)this));
        if (t1009 != (int)0) {
            ((il2c_vc1*)(t1009))->s1();
        }
    }
};
struct il2c_m11_00df0f20 {
    __forceinline void f() {
        int t1015;
        t1015 = (int)(*(int*)((char*)this));
        if (t1015 != (int)0) {
            ((il2c_vc2*)(t1015))->s1();
        }
    }
};
struct il2c_m12_00df0f20 {
    __forceinline void f() {
        int t1021;
        t1021 = (int)(*(int*)((char*)this));
        if (t1021 != (int)0) {
            ((il2c_vc3*)(t1021))->s1();
        }
    }
};
struct il2c_m13_00df0f20 {
    __forceinline void f() {
        int t1027;
        t1027 = (int)(*(int*)((char*)this));
        if (t1027 != (int)0) {
            ((il2c_vc4*)(t1027))->s2();
        }
    }
};
struct il2c_m14_00df0f20 {
    __forceinline void f() {
        int t1080;
        t1080 = (int)(*(int*)((char*)this));
        if (t1080 != (int)0) {
            if ((int)*(int*)((char*)(t1080) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1080));
            }
        }
    }
};
struct il2c_m15_00df0f20 {
    __forceinline void f() {
        int t1095;
        int t1096;
        int t1097;
        int t1098;
        int t1099;
        t1095 = (int)(*(int*)((char*)this));
        if (t1095 != (int)0) {
            t1096 = (int)(*(int*)((char*)this + 16));
            t1097 = (int)(*(int*)((char*)this + 12));
            t1098 = (int)(*(int*)((char*)this + 8));
            t1099 = (int)(*(int*)((char*)this + 4));
            *(int*)((char*)this) = (int)((int)0);
            FUN_00571db0((unsigned int)(t1095), (unsigned int)(t1099), (unsigned int)(t1098), (unsigned int)(t1097), (unsigned int)(t1096));
        }
    }
};

extern "C" void __fastcall FUN_00df0f20(char* self, int edx_unused)
{
    int t1002;
    int t1035;
    int t1074;
    int t1075;
    int t1076;
    int t1091;
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002)) = (int)((int)g_0147e6cc);
    int* vp1 = (int*)((char*)(t1002) + 4);
    *vp1 = (int)((int)g_0147e6bc);
    int* vp2 = (int*)((char*)(t1002) + 8);
    *vp2 = (int)((int)g_0147e6b8);
    int* vp3 = (int*)((char*)(t1002) + 12);
    *vp3 = (int)((int)g_0147e6b4);
    ((il2c_m9_00df0f20*)((int)(t1002 + (int)1572)))->f();
    ((il2c_m10_00df0f20*)((int)(t1002 + (int)1568)))->f();
    ((il2c_m11_00df0f20*)((int)(t1002 + (int)1564)))->f();
    ((il2c_m12_00df0f20*)((int)(t1002 + (int)1560)))->f();
    ((il2c_m13_00df0f20*)((int)(t1002 + (int)1556)))->f();
    t1035 = (int)(t1002 + (int)1544);
    ((C_00dee3d0*)(t1035))->FUN_00dee3d0();
    ((il2c_m1_00df0f20*)((int)(t1002 + (int)1480)))->f();
    ((il2c_m2_00df0f20*)((int)(t1002 + (int)1452)))->f();
    ((il2c_m3_00df0f20*)((int)(t1002 + (int)1424)))->f();
    ((il2c_m4_00df0f20*)((int)(t1002 + (int)1396)))->f();
    ((il2c_m5_00df0f20*)((int)(t1002 + (int)1368)))->f();
    ((il2c_m6_00df0f20*)((int)(t1002 + (int)1340)))->f();
    ((il2c_m7_00df0f20*)((int)(t1002 + (int)1312)))->f();
    t1074 = (int)(t1002 + (int)1284);
    t1075 = (int)((int)5);
    do {
        t1074 = (int)(t1074 - (int)192);
        t1076 = (int)(t1074);
        ((C_00def690*)(t1076))->FUN_00def690();
        t1075 = (int)(t1075 - (int)1);
    } while (t1075 >= (int)0);
    ((il2c_m14_00df0f20*)((int)(t1002 + (int)92)))->f();
    ((il2c_m8_00df0f20*)((int)(t1002 + (int)64)))->f();
    t1091 = (int)(t1002 + (int)40);
    ((C_00811fe0*)(t1091))->FUN_00811fe0();
    ((il2c_m15_00df0f20*)((int)(t1002 + (int)20)))->f();
    int* vp4 = (int*)((char*)(t1002) + 12);
    *vp4 = (int)((int)g_013ef094);
    int* vp5 = (int*)((char*)(t1002) + 4);
    *vp5 = (int)((int)g_013eb394);
    *(int*)((char*)(t1002)) = (int)((int)g_013eb938);
    return;
}
