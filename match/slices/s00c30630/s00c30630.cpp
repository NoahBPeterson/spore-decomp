// 0x00c30630: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c2f830/s00c2f830.cpp, src/game/SPGonzago/SPCreatureMissions.cpp.
struct il2c_S3 { int m[3]; };
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int, int, int, int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual int s1();
};

extern "C" unsigned char g_0146b514[];
extern "C" unsigned char g_0169e3e8[];
extern "C" int __cdecl FUN_00401090(...);
struct C_00423650 { void FUN_00423650(unsigned int, unsigned int); };
struct C_004df550 { int FUN_004df550(unsigned int); };
struct C_00550880 { int FUN_00550880(); };
struct C_005c3d90 { void FUN_005c3d90(unsigned int); };
extern "C" int __cdecl FUN_0067dcd0(...);
struct C_006b5240 { int FUN_006b5240(); };
struct C_006b55c0 { int FUN_006b55c0(); };
struct C_006b5770 { void FUN_006b5770(unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00c30630(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1006;
    int t1013;
    int t1016;
    int t1017;
    int t1025;
    int t1027;
    int t1031;
    int t1036;
    int t1037;
    int t1041;
    int t1045;
    int t1046;
    int t1053;
    int t1057;
    int t1058;
    int t1061;
    int t1062;
    int t1063;
    int t33;
    int t1069;
    int t1072;
    t1001 = (int)((int)(self) - (int)(-128));
    t1006 = (int)((C_004df550*)((int)FUN_00401090()))->FUN_004df550((unsigned int)(t1001));
    if (t1006 != (int)0) {
        int v_l36;
        int v_l32[3];
        *(il2c_S3*)((int*)&v_l32 + 0) = *(il2c_S3*)((char*)(t1006) + 1284);
        (*(int*)&v_l32[1]) = (int)((int)51109603);
        v_l36 = (int)((int)0);
        t1013 = (int)FUN_0067dcd0();
        t1017 = (int)(t1013);
        if ((int)(v_l36) != (int)0) {
            t1016 = (int)(v_l36);
            v_l36 = (int)((int)0);
            ((il2c_vc0*)(t1016))->s1();
        }
        t1025 = (int)((int)&v_l36);
        t1027 = (int)(t1017);
        t1006 = (int)((il2c_vc1*)(t1027))->s3((int)(((int)((int)&v_l32))), (int)(t1025), (int)((int)0), (int)((int)0), (int)((int)0), (int)((int)0));
        do {
            int v_l20[5];
            if ((unsigned char)(t1006) != (unsigned char)0) {
                t1031 = (int)(v_l36);
                if (t1031 == (int)0) {
                    return;
                }
                t1006 = (int)((il2c_vc2*)(t1031))->s3((int)((int)51109603));
                if (t1006 == (int)0) {
                    break;
                }
                t1036 = (int)(t1006);
                t1037 = (int)((C_00550880*)(t1036))->FUN_00550880();
                *(int*)((char*)(((int)((int)(*(int*)g_0169e3e8)))) + 40) = (int)(t1037);
                t1041 = (int)((int)&v_l20);
                ((C_006b5770*)(t1041))->FUN_006b5770((unsigned int)((int)(-1386870772)), (unsigned int)((int)(-1277497993)), (unsigned int)((int)g_0146b514));
                t1045 = (int)((int)&v_l20);
                t1046 = (int)((C_006b55c0*)(t1045))->FUN_006b55c0();
                ((C_005c3d90*)((int)(a4)))->FUN_005c3d90((unsigned int)(t1046));
            } else {
                t1053 = (int)((int)&v_l20);
                ((C_006b5770*)(t1053))->FUN_006b5770((unsigned int)((int)(-1386870772)), (unsigned int)((int)1943749208), (unsigned int)((int)g_0146b514));
                t1057 = (int)((int)&v_l20);
                t1058 = (int)((C_006b55c0*)(t1057))->FUN_006b55c0();
                t1061 = (int)(t1058);
                if ((unsigned short)*(unsigned short*)((char*)(t1058)) != (unsigned short)0) {
                    do {
                        t1061 = (int)(t1061 + (int)2);
                    } while ((unsigned short)*(unsigned short*)((char*)(t1061)) != (unsigned short)0);
                }
                t1062 = (int)(t1061 - t1058);
                t1063 = (int)(t1062 >> (int)1);
                t33 = (int)(t1063 * (int)2);
                ((C_00423650*)((int)(a4)))->FUN_00423650((unsigned int)(t1058), (unsigned int)(((int)(t1058 + t33))));
            }
            t1069 = (int)((int)&v_l20);
            t1006 = (int)((C_006b5240*)(t1069))->FUN_006b5240();
        } while (0);
        if ((int)(v_l36) != (int)0) {
            t1072 = (int)(v_l36);
            t1006 = (int)((il2c_vc3*)(t1072))->s1();
        }
    }
    return;
}
