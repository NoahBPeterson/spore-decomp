// 0x01064f00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01064990/s01064990.cpp, src/game/SPGonzago/SPUIRares.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};

extern "C" void __cdecl FUN_00435ed0(...);
extern "C" int __cdecl FUN_00a206f0(...);
extern "C" int __cdecl FUN_00b3d3f0(...);
struct C_00e30a60 { void FUN_00e30a60(unsigned int); };
struct C_01064b60 { void FUN_01064b60(); };

extern "C" bool __fastcall FUN_01064f00(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1005;
    int t1006;
    int t1009;
    int t1012;
    int t1016;
    int t1018;
    bool t1025;
    int t1027;
    bool t1032;
    int t1034;
    int t1037;
    int t1040;
    int t1043;
    int t1046;
    int t1050;
    int t1052;
    int t1058;
    int t1062;
    int t1065;
    int t1066;
    bool t1071;
    t1002 = (int)(*(int*)((char*)((int)(a8)) + 8));
    t1005 = (int)((int)(self));
    if (t1002 == (int)27) {
        t1006 = (int)(*(int*)((char*)((int)(a8))));
        t1009 = (int)((il2c_vc0*)(t1006))->s8();
        if (t1009 == (int)85655440) {
            t1012 = (int)FUN_00a206f0();
            if (t1012 != (int)0) {
                t1016 = (int)(t1012);
                t1018 = (int)((il2c_vc1*)(t1016))->s8();
            } else {
                t1018 = (int)((int)0);
            }
            FUN_00435ed0((unsigned int)((int)(-2011056887)), (unsigned int)(t1018));
            t1032 = false;
            return (bool)(t1032);
        }
    } else if (t1002 == (int)678582774) {
        t1034 = (int)(*(int*)((char*)((int)(a8))));
        t1037 = (int)((il2c_vc2*)(t1034))->s8();
        if (t1037 == (int)85655440) {
            t1040 = (int)(*(int*)((char*)((int)(a8))));
            t1043 = (int)((il2c_vc3*)(t1040))->s7();
            *(int*)((char*)(t1005) + 60) = (int)(t1043);
            t1046 = (int)FUN_00a206f0();
            if (t1046 != (int)0) {
                t1050 = (int)(t1046);
                t1052 = (int)((il2c_vc4*)(t1050))->s8();
            } else {
                t1052 = (int)((int)0);
            }
            FUN_00435ed0((unsigned int)((int)(-2140989222)), (unsigned int)(t1052));
            t1058 = (int)(t1005 + (int)(-8));
            ((C_01064b60*)(t1058))->FUN_01064b60();
            t1062 = (int)FUN_00b3d3f0();
            t1065 = (int)(*(int*)((char*)(t1005) + 60));
            t1066 = (int)(*(int*)((char*)(t1062) + 92));
            ((C_00e30a60*)(t1066))->FUN_00e30a60((unsigned int)(t1065));
        }
    }
    t1071 = false;
    return (bool)(t1071);
}
