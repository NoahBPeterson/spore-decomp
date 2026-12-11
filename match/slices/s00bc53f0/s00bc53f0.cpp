// 0x00bc53f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bc4730/s00bc4730.cpp, src/game/SPGonzago/_at_00bc0000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

struct C_00bc4730 { void FUN_00bc4730(); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_00bc53f0 {
    __forceinline void f() {
        int t1015;
        t1015 = (int)(*(int*)((char*)this));
        if (t1015 != (int)0) {
            if ((int)*(int*)((char*)(t1015) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1015));
            }
        }
    }
};
struct il2c_m2_00bc53f0 {
    __forceinline void f() {
        int t1019;
        t1019 = (int)(*(int*)((char*)this));
        if (t1019 != (int)0) {
            if ((int)*(int*)((char*)(t1019) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1019));
            }
        }
    }
};
struct il2c_m3_00bc53f0 {
    __forceinline void f() {
        int t1023;
        t1023 = (int)(*(int*)((char*)this));
        if (t1023 != (int)0) {
            if ((int)*(int*)((char*)(t1023) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1023));
            }
        }
    }
};
struct il2c_m4_00bc53f0 {
    __forceinline void f() {
        int t1035;
        t1035 = (int)(*(int*)((char*)this));
        if (t1035 != (int)0) {
            if ((int)*(int*)((char*)(t1035) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1035));
            }
        }
    }
};
struct il2c_m5_00bc53f0 {
    __forceinline void f() {
        int t1009;
        t1009 = (int)(*(int*)((char*)this));
        if (t1009 != (int)0) {
            ((il2c_vc0*)(t1009))->s1();
        }
    }
};
struct il2c_m6_00bc53f0 {
    __forceinline void f() {
        int t1029;
        t1029 = (int)(*(int*)((char*)this));
        if (t1029 != (int)0) {
            ((il2c_vc1*)(t1029))->s1();
        }
    }
};

extern "C" void __fastcall FUN_00bc53f0(char* self, int edx_unused)
{
    int t1002;
    int t1043;
    int t1006;
    int t1007;
    int t1008;
    int t1027;
    int t1028;
    int t1039;
    t1002 = (int)(*(int*)((char*)((int)(self))));
    t1043 = (int)((int)(self));
    if (t1002 != (int)(self)) {
        do {
            t1006 = (int)(t1002);
            t1002 = (int)(*(int*)((char*)(t1002)));
            t1007 = (int)(*(int*)((char*)(t1006) + 2360));
            t1008 = (int)(*(int*)((char*)(t1006) + 2356));
            if ((unsigned int)(t1008) < (unsigned int)(t1007)) {
                do {
                    ((il2c_m5_00bc53f0*)(t1008))->f();
                    t1008 = (int)(t1008 + (int)4);
                } while ((unsigned int)(t1008) < (unsigned int)(t1007));
            }
            ((il2c_m1_00bc53f0*)((int)(t1006 + (int)2356)))->f();
            ((il2c_m2_00bc53f0*)((int)(t1006 + (int)2268)))->f();
            ((il2c_m3_00bc53f0*)((int)(t1006 + (int)2176)))->f();
            t1027 = (int)(*(int*)((char*)(t1006) + 2028));
            t1028 = (int)(*(int*)((char*)(t1006) + 2024));
            if ((unsigned int)(t1028) < (unsigned int)(t1027)) {
                do {
                    ((il2c_m6_00bc53f0*)(t1028))->f();
                    t1028 = (int)(t1028 + (int)4);
                } while ((unsigned int)(t1028) < (unsigned int)(t1027));
            }
            ((il2c_m4_00bc53f0*)((int)(t1006 + (int)2024)))->f();
            t1039 = (int)(t1006 + (int)40);
            ((C_00bc4730*)(t1039))->FUN_00bc4730();
            *(int*)((char*)(t1006)) = (int)(((int)(*(int*)((char*)(t1043) + 24))));
            *(int*)((char*)(t1043) + 24) = (int)(t1006);
        } while (t1002 != t1043);
    }
    return;
}
