// 0x00673710: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

struct C_00672960 { void FUN_00672960(); };
struct C_00673360 { void FUN_00673360(); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00673710(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1006;
    int t1007;
    int t1011;
    int t1015;
    int t1016;
    int t1017;
    int t1021;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1039;
    int t1040;
    int t1041;
    int t1042;
    int t1046;
    int t1053;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 25724));
    t1006 = (int)(*(int*)((char*)(t1003) + 25720));
    if ((unsigned int)(t1006) < (unsigned int)(t1004)) {
        do {
            t1007 = (int)(t1006);
            ((C_00673360*)(t1007))->FUN_00673360();
            t1006 = (int)(t1006 + (int)1596);
        } while ((unsigned int)(t1006) < (unsigned int)(t1004));
    }
    t1011 = (int)(*(int*)((char*)(t1003) + 25720));
    if (t1011 != (int)0) {
        if (t1011 != (int)*(int*)((char*)(t1003) + 25736)) {
            FUN_00f47380((unsigned int)(t1011));
        }
    }
    t1015 = (int)(*(int*)((char*)(t1003) + 164));
    t1016 = (int)(*(int*)((char*)(t1003) + 160));
    if ((unsigned int)(t1016) < (unsigned int)(t1015)) {
        do {
            t1017 = (int)(t1016);
            ((C_00673360*)(t1017))->FUN_00673360();
            t1016 = (int)(t1016 + (int)1596);
        } while ((unsigned int)(t1016) < (unsigned int)(t1015));
    }
    t1021 = (int)(*(int*)((char*)(t1003) + 160));
    if (t1021 != (int)0) {
        if (t1021 != (int)*(int*)((char*)(t1003) + 176)) {
            FUN_00f47380((unsigned int)(t1021));
        }
    }
    t1025 = (int)(*(int*)((char*)(t1003) + 132));
    t1026 = (int)(*(int*)((char*)(t1003) + 140));
    t1027 = (int)(t1026 - t1025);
    t1028 = (int)(t1027 & (int)(-2));
    if (t1028 > (int)2) {
        if (t1025 != (int)0) {
            FUN_00f47380((unsigned int)(t1025));
        }
    }
    t1032 = (int)(*(int*)((char*)(t1003) + 116));
    t1033 = (int)(*(int*)((char*)(t1003) + 124));
    t1034 = (int)(t1033 - t1032);
    t1035 = (int)(t1034 & (int)(-2));
    if (t1035 > (int)2) {
        if (t1032 != (int)0) {
            FUN_00f47380((unsigned int)(t1032));
        }
    }
    t1039 = (int)(*(int*)((char*)(t1003) + 100));
    t1040 = (int)(*(int*)((char*)(t1003) + 108));
    t1041 = (int)(t1040 - t1039);
    t1042 = (int)(t1041 & (int)(-2));
    if (t1042 > (int)2) {
        if (t1039 != (int)0) {
            FUN_00f47380((unsigned int)(t1039));
        }
    }
    t1046 = (int)(*(int*)((char*)(t1003) + 92));
    if (t1046 != (int)0) {
        ((il2c_vc0*)(t1046))->s1();
    }
    t1053 = (int)(t1003);
    ((C_00672960*)(t1053))->FUN_00672960();
    return;
}

