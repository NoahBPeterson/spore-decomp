// 0x00bbcf00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bbca30/s00bbca30.cpp, src/game/SPGonzago/SPUISpace.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};

extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00b1fdb0 { int FUN_00b1fdb0(); };
extern "C" int __cdecl FUN_00b3d350(...);
extern "C" int __cdecl FUN_00b3d3e0(...);
extern "C" int __cdecl FUN_00b3d470(...);
struct C_00bbc670 { int FUN_00bbc670(unsigned int); };
struct C_00c308b0 { int FUN_00c308b0(); };
struct C_00c70a00 { void FUN_00c70a00(float); };
struct C_00c70a50 { void FUN_00c70a50(float); };
struct C_00c70a70 { int FUN_00c70a70(); };
struct C_00c70aa0 { void FUN_00c70aa0(float); };
struct C_00c70de0 { void FUN_00c70de0(unsigned int); };
struct C_00c71d30 { float FUN_00c71d30(); };
struct C_00c71da0 { void FUN_00c71da0(float); };
struct C_00c71e30 { int FUN_00c71e30(); };
struct C_00dd8640 { void FUN_00dd8640(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00fbda80 { float FUN_00fbda80(); };
struct C_00fbddb0 { void FUN_00fbddb0(float, float, unsigned int); };
struct C_00ffaa90 { void FUN_00ffaa90(unsigned int); };
extern "C" int __cdecl FUN_01002bd0(...);
extern "C" int __cdecl FUN_01021080(...);
extern "C" int __cdecl FUN_01021090(...);
extern "C" int __cdecl FUN_01021260(...);
struct C_01034880 { int FUN_01034880(); };

extern "C" void __fastcall FUN_00bbcf00(char* self, int edx_unused, int a4, float a8, float a12, int a16)
{
    int x4;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1011;
    int t1015;
    float t6;
    int t1019;
    int t1023;
    int t1028;
    int t1031;
    int t1035;
    int t1038;
    int t1039;
    float t15;
    float v_l4;
    float t1043;
    float t1044;
    float t1045;
    int t1046;
    int t1047;
    int t1048;
    int t1052;
    int t1053;
    int t1056;
    int t1060;
    float t26;
    int t1065;
    int t1069;
    int t1074;
    int t1075;
    int t1079;
    int t1080;
    int t1083;
    int t1084;
    int t1087;
    int t1108;
    int t1114;
    int t1117;
    t1004 = (int)((int)(a4));
    t1005 = (int)(*(int*)((char*)(t1004) + 316));
    t1006 = (int)((int)(self));
    t1007 = (int)(t1004);
    ((C_00c70a00*)(t1007))->FUN_00c70a00((float)((float)(a8)));
    t1011 = (int)(t1004);
    ((C_00c70a50*)(t1011))->FUN_00c70a50((float)((float)(a12)));
    t1015 = (int)(t1004);
    t6 = (float)((C_00c71d30*)(t1015))->FUN_00c71d30();
    t1019 = (int)(t1004);
    ((C_00c71da0*)(t1019))->FUN_00c71da0((float)(t6));
    t1023 = (int)FUN_01021260();
    if (t1004 == t1023) {
        t1023 = (int)FUN_01021080();
        if (t1023 == (int)0) {
            t1028 = (int)FUN_00b3d350();
            t1031 = (int)(*(int*)((char*)(t1028) + 36));
            if (t1031 != (int)0) {
                t1035 = (int)((il2c_vc0*)(t1031))->s4();
                t1038 = (int)(t1035);
                if (t1038 != (int)0) {
                    t1039 = (int)(t1038);
                    t15 = (float)((C_00fbda80*)(t1039))->FUN_00fbda80();
                    v_l4 = (float)(t15);
                    t1043 = (float)((float)(a12));
                    t1044 = (float)(t1043 - (float)(0.8f));
                    t1045 = (float)((float)(a8));
                    *(float*)&(x4) = (float)(t1044);
                    t1046 = (int)((int)&a8);
                    if (!(t1045 > t1044)) {
                        t1046 = (int)((int)&x4);
                    }
                    t1047 = (int)((int)(a16));
                    t1048 = (int)(t1038);
                    ((C_00fbddb0*)(t1048))->FUN_00fbddb0((float)(*(float*)((char*)(t1046))), (float)((float)(a12)), (unsigned int)(t1047));
                    t1052 = (int)(t1004);
                    t1053 = (int)((C_00c70a70*)(t1052))->FUN_00c70a70();
                    if ((unsigned char)(t1053) == (unsigned char)0) {
                        t1056 = (int)(t1004);
                        ((C_00c70aa0*)(t1056))->FUN_00c70aa0((float)(*(float*)((char*)(t1038) + 1536)));
                    }
                    t1060 = (int)(t1038);
                    t26 = (float)((C_00fbda80*)(t1060))->FUN_00fbda80();
                    if (!(v_l4 == t26)) {
                        t1065 = (int)FUN_0067dcc0();
                        t1069 = (int)(t1065);
                        ((il2c_vc1*)(t1069))->s5((int)((int)73394578), (int)((int)0), (int)((int)0));
                    }
                }
                t1074 = (int)(t1004);
                t1075 = (int)((C_00c71e30*)(t1074))->FUN_00c71e30();
                if (t1075 != (int)0) {
                    t1079 = (int)(t1075);
                    t1080 = (int)((C_00c308b0*)(t1079))->FUN_00c308b0();
                    if ((unsigned char)(t1080) != (unsigned char)0) {
                        t1083 = (int)(t1006);
                        t1084 = (int)((C_00bbc670*)(t1083))->FUN_00bbc670((unsigned int)(t1005));
                        if (t1084 > (int)0) {
                            t1087 = (int)FUN_01021090();
                            ((C_00ffaa90*)((int)((C_00b1fdb0*)((int)FUN_01002bd0()))->FUN_00b1fdb0()))->FUN_00ffaa90((unsigned int)(t1087));
                            ((C_00dd8640*)((int)FUN_00b3d3e0()))->FUN_00dd8640((unsigned int)((int)(-997763258)), (unsigned int)((int)320511828), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)1), (unsigned int)((int)0));
                            t1108 = (int)(t1004);
                            ((C_00c70de0*)(t1108))->FUN_00c70de0((unsigned int)((int)1));
                        }
                    }
                }
            }
            t1023 = (int)FUN_00b3d470();
            if (t1023 != (int)0) {
                t1114 = (int)FUN_00b3d470();
                t1117 = (int)(t1114);
                t1023 = (int)((C_01034880*)(t1117))->FUN_01034880();
            }
        }
    }
    return;
}
