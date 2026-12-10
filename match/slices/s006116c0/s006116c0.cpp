// 0x006116c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEditors/SPPollinator.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual int s1();
};

extern "C" unsigned char g_013eb394[];
struct C_004e8a30 { void FUN_004e8a30(unsigned int); };
struct C_00547840 { void FUN_00547840(); };
struct C_0060e660 { int FUN_0060e660(); };
struct C_0060f8a0 { void FUN_0060f8a0(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_006116c0 {
    __forceinline void f() {
        int t1051;
        t1051 = (int)(*(int*)((char*)this + 12));
        ((C_004e8a30*)((int)this))->FUN_004e8a30((unsigned int)(t1051));
    }
};
struct il2c_m2_006116c0 {
    __forceinline void f() {
        int t1060;
        t1060 = (int)(*(int*)((char*)this + 12));
        ((C_0060f8a0*)((int)this))->FUN_0060f8a0((unsigned int)(t1060));
    }
};
struct il2c_m3_006116c0 {
    __forceinline void f() {
        int t1003;
        int t1004;
        int t1005;
        t1003 = (int)(*(int*)((char*)this));
        t1004 = (int)(*(int*)((char*)this + 8));
        t1005 = (int)(t1004 - t1003);
        if (t1005 > (int)1) {
            if (t1003 != (int)0) {
                FUN_00f47380((unsigned int)(t1003));
            }
        }
    }
};
struct il2c_m4_006116c0 {
    __forceinline void f() {
        int t1009;
        t1009 = (int)(*(int*)((char*)this));
        if (t1009 != (int)0) {
            FUN_00f47380((unsigned int)(t1009));
        }
    }
};
struct il2c_m5_006116c0 {
    __forceinline void f() {
        int t1021;
        t1021 = (int)(*(int*)((char*)this));
        if (t1021 != (int)0) {
            if ((int)*(int*)((char*)(t1021) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1021));
            }
        }
    }
};
struct il2c_m6_006116c0 {
    __forceinline void f() {
        int t1031;
        t1031 = (int)(*(int*)((char*)this));
        if (t1031 != (int)0) {
            if ((int)*(int*)((char*)(t1031) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1031));
            }
        }
    }
};
struct il2c_m7_006116c0 {
    __forceinline void f() {
        int t1041;
        t1041 = (int)(*(int*)((char*)this));
        if (t1041 != (int)0) {
            if ((int)*(int*)((char*)(t1041) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1041));
            }
        }
    }
};
struct il2c_m8_006116c0 {
    __forceinline void f() {
        int t1047;
        t1047 = (int)(*(int*)((char*)this));
        if (t1047 != (int)0) {
            FUN_00f47380((unsigned int)(t1047));
        }
    }
};
struct il2c_m9_006116c0 {
    __forceinline void f() {
        int t1056;
        t1056 = (int)(*(int*)((char*)this));
        if (t1056 != (int)0) {
            if ((int)*(int*)((char*)(t1056) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1056));
            }
        }
    }
};
struct il2c_m10_006116c0 {
    __forceinline void f() {
        int t1069;
        t1069 = (int)(*(int*)((char*)this));
        if (t1069 != (int)0) {
            ((il2c_vc0*)(t1069))->s1();
        }
    }
};

extern "C" void __fastcall FUN_006116c0(char* self, int edx_unused)
{
    int t1002;
    int t1014;
    int t1016;
    int t1017;
    int t1025;
    int t1026;
    int t1027;
    int t1035;
    int t1036;
    int t1037;
    int t1065;
    t1002 = (int)((int)(self));
    ((il2c_m3_006116c0*)((int)(t1002 + (int)272)))->f();
    ((il2c_m4_006116c0*)((int)(t1002 + (int)244)))->f();
    t1014 = (int)(*(int*)((char*)(t1002) + 224));
    t1016 = (int)(*(int*)((char*)(t1002) + 220));
    if ((unsigned int)(t1016) < (unsigned int)(t1014)) {
        do {
            t1017 = (int)(t1016);
            ((C_00547840*)(t1017))->FUN_00547840();
            t1016 = (int)(t1016 + (int)112);
        } while ((unsigned int)(t1016) < (unsigned int)(t1014));
    }
    ((il2c_m5_006116c0*)((int)(t1002 + (int)220)))->f();
    t1025 = (int)(*(int*)((char*)(t1002) + 204));
    t1026 = (int)(*(int*)((char*)(t1002) + 200));
    if ((unsigned int)(t1026) < (unsigned int)(t1025)) {
        do {
            t1027 = (int)(t1026);
            ((C_00547840*)(t1027))->FUN_00547840();
            t1026 = (int)(t1026 + (int)112);
        } while ((unsigned int)(t1026) < (unsigned int)(t1025));
    }
    ((il2c_m6_006116c0*)((int)(t1002 + (int)200)))->f();
    t1035 = (int)(*(int*)((char*)(t1002) + 184));
    t1036 = (int)(*(int*)((char*)(t1002) + 180));
    if ((unsigned int)(t1036) < (unsigned int)(t1035)) {
        do {
            t1037 = (int)(t1036);
            ((C_00547840*)(t1037))->FUN_00547840();
            t1036 = (int)(t1036 + (int)112);
        } while ((unsigned int)(t1036) < (unsigned int)(t1035));
    }
    ((il2c_m7_006116c0*)((int)(t1002 + (int)180)))->f();
    ((il2c_m8_006116c0*)((int)(t1002 + (int)152)))->f();
    ((il2c_m1_006116c0*)((int)(t1002 + (int)124)))->f();
    ((il2c_m9_006116c0*)((int)(t1002 + (int)104)))->f();
    ((il2c_m2_006116c0*)((int)(t1002 + (int)52)))->f();
    t1065 = (int)(t1002 + (int)8);
    ((C_0060e660*)(t1065))->FUN_0060e660();
    ((il2c_m10_006116c0*)((int)(t1002 + (int)4)))->f();
    *(int*)((char*)(t1002)) = (int)((int)g_013eb394);
    return;
}

