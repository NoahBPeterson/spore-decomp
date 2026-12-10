// 0x00bfe900: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bfd9f0/s00bfd9f0.cpp, src/game/SPGonzago/_at_00bf0000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1 {
    virtual void s0();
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
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual int s11();
};

struct C_00b20c60 { int FUN_00b20c60(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00b3d350 { int FUN_00b3d350(); };
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b7e3e0 { int FUN_00b7e3e0(unsigned int); };
struct C_00b81630 { int FUN_00b81630(unsigned int, unsigned int); };
struct C_00c3f160 { int FUN_00c3f160(unsigned int, float); };
struct C_00c3f2d0 { void FUN_00c3f2d0(unsigned int); };
struct C_00c88670 { void FUN_00c88670(unsigned int); };

extern "C" void __fastcall FUN_00bfe900(char* self, int edx_unused, int a4)
{
    float t1001;
    int v_l24[3];
    float t1002;
    float t1004;
    int t1005;
    int t1008;
    int t1012;
    int t1013;
    int t1016;
    int t1017;
    int v_l12[3];
    int t1021;
    int t1022;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1031;
    int t1032;
    int t1036;
    int t1038;
    int t1041;
    int t1043;
    int t1046;
    int t1052;
    int t1056;
    int t1058;
    int t1062;
    int t1063;
    int t1069;
    int t1070;
    t1001 = (float)(*(float*)((char*)((int)(a4))));
    (*(float*)&v_l24[0]) = (float)(t1001);
    t1002 = (float)(*(float*)((char*)((int)(a4)) + 4));
    (*(float*)&v_l24[1]) = (float)(t1002);
    t1004 = (float)(*(float*)((char*)((int)(a4)) + 8));
    t1005 = (int)((int)&v_l24);
    t1008 = (int)((int)(self));
    (*(float*)&v_l24[2]) = (float)(t1004);
    t1013 = (int)((C_00b7e3e0*)(((int)FUN_00b3d350())))->FUN_00b7e3e0((unsigned int)(t1005));
    if ((unsigned char)(t1013) != (unsigned char)0) {
        t1016 = (int)((int)&v_l24);
        t1017 = (int)((int)&v_l12);
        t1022 = (int)((C_00b81630*)(((int)((C_00b3d350*)(t1016))->FUN_00b3d350())))->FUN_00b81630((unsigned int)(t1017), (unsigned int)(t1016));
        t1025 = (int)(*(int*)((char*)(t1022)));
        *(int*)&v_l24[0] = (int)(t1025);
        t1026 = (int)(*(int*)((char*)(t1022) + 4));
        *(int*)&v_l24[1] = (int)(t1026);
        t1027 = (int)(*(int*)((char*)(t1022) + 8));
        *(int*)&v_l24[2] = (int)(t1027);
    }
    if ((int)*(int*)((char*)(t1008) + 420) == (int)0) {
        t1028 = (int)FUN_00b3d300();
        t1031 = (int)(t1028);
        t1032 = (int)((C_00b20c60*)(t1031))->FUN_00b20c60((unsigned int)((int)48704686));
        if (t1032 != (int)0) {
            t1036 = (int)(t1032);
            t1038 = (int)((il2c_vc0*)(t1036))->s3((int)((int)48699994));
            t1041 = (int)(t1038);
        } else {
            t1041 = (int)((int)0);
        }
        t1043 = (int)(*(int*)((char*)(t1008) + 420));
        if (t1041 != t1043) {
            if (t1041 != (int)0) {
                t1046 = (int)(t1041);
                ((il2c_vc1*)(t1046))->s0();
            }
            *(int*)((char*)(t1008) + 420) = (int)(t1041);
            if (t1043 != (int)0) {
                t1052 = (int)(t1043);
                ((il2c_vc2*)(t1052))->s1();
            }
        }
        t1056 = (int)(*(int*)((char*)(t1008) + 420));
        if (t1056 != (int)0) {
            t1058 = (int)(t1008 + (int)(-52));
            ((C_00c3f2d0*)(t1056))->FUN_00c3f2d0((unsigned int)(t1058));
        }
    }
    t1062 = (int)((int)&v_l24);
    t1063 = (int)(t1008);
    ((C_00c88670*)(t1063))->FUN_00c88670((unsigned int)(t1062));
    t1069 = (int)(*(int*)((char*)(t1008) + 420));
    t1070 = (int)(t1008);
    ((C_00c3f160*)((int)(t1069)))->FUN_00c3f160((unsigned int)((int)((il2c_vc3*)(t1070))->s11()), (float)((float)(25.0f)));
    return;
}

