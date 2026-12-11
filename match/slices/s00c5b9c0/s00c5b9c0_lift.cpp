// 0x00c5b9c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c5b9c0/s00c5b9c0.cpp, src/game/SPGonzago/SPMissionRaid.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9(int, int);
};

struct C_0041ea70 { int FUN_0041ea70(); };
struct C_00970b30 { int FUN_00970b30(); };
extern "C" int __cdecl FUN_00b3d2c0(...);
struct C_00bfc5f0 { int FUN_00bfc5f0(); };
struct C_00c46b80 { void FUN_00c46b80(); };
struct C_00c71e30 { int FUN_00c71e30(); };
struct C_00d01fb0 { int FUN_00d01fb0(unsigned int, unsigned int); };
struct C_00d06240 { double FUN_00d06240(unsigned int, unsigned int, unsigned int, float); };
struct C_00fe5430 { void FUN_00fe5430(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_01002bd0(...);
extern "C" int __cdecl FUN_01021090(...);
extern "C" void __cdecl FUN_0102c0c0(...);

extern "C" void __fastcall FUN_00c5b9c0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    float t1006;
    int t1009;
    int t1012;
    int t1013;
    float t1016;
    int t1017;
    int t1018;
    int t1021;
    int t1022;
    int t1026;
    int t1028;
    int t1031;
    int t1043;
    int t1059;
    int t1060;
    int t1066;
    t1002 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 540) == (unsigned char)0) {
        if ((int)(*(int*)((char*)(t1002) + 384)) != (int)0) {
            t1003 = (int)(*(int*)((char*)(t1002) + 384));
            float v_l8;
            int v_l4;
            t1006 = (float)((float)0);
            il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1003);
            v_l8 = (float)(t1006);
            t1009 = (int)rq1->s9((int)((int)60262323), (int)(((int)((int)&v_l4))));
            if ((unsigned char)(t1009) != (unsigned char)0) {
                t1012 = (int)(v_l4);
                if ((unsigned short)*(unsigned short*)((char*)(t1012) + 18) == (unsigned short)13) {
                    t1013 = (int)((C_0041ea70*)(t1012))->FUN_0041ea70();
                    t1016 = (float)(*(float*)((char*)(t1013)));
                    v_l8 = (float)(t1016);
                }
            }
            t1017 = (int)(t1002);
            t1018 = (int)((C_00970b30*)(t1017))->FUN_00970b30();
            if (t1018 != (int)0) {
                t1021 = (int)(t1018);
                t1022 = (int)((C_00c71e30*)(t1021))->FUN_00c71e30();
                if (t1022 != (int)0) {
                    t1026 = (int)(*(int*)((char*)(t1022) + 132));
                    t1028 = (int)FUN_01021090();
                    t1031 = (int)(t1028);
                    if (t1026 == t1031 || (((C_00d06240*)((int)FUN_00b3d2c0()))->FUN_00d06240((unsigned int)(t1026), (unsigned int)(t1031), (unsigned int)((int)86435097), (float)(v_l8)), t1043 = (int)((C_00d01fb0*)((int)FUN_00b3d2c0()))->FUN_00d01fb0((unsigned int)(t1026), (unsigned int)(t1031)), (unsigned char)(t1043) != (unsigned char)0)) {
                        ((C_00fe5430*)((int)((C_00bfc5f0*)((int)FUN_01002bd0()))->FUN_00bfc5f0()))->FUN_00fe5430((unsigned int)((int)18), (unsigned int)((int)1));
                    }
                }
            }
        }
    }
    t1059 = (int)(t1002);
    t1060 = (int)((C_00970b30*)(t1059))->FUN_00970b30();
    FUN_0102c0c0((unsigned int)(t1060));
    t1066 = (int)(t1002);
    ((C_00c46b80*)(t1066))->FUN_00c46b80();
    return;
}
