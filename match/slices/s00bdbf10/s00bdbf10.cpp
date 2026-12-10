// 0x00bdbf10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bdb3b0/s00bdb3b0.cpp, src/game/SPGonzago/SPCity.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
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
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_01654c05[];
extern "C" unsigned char g_0168bda0[];
extern "C" unsigned char g_016dc798[];
struct C_00434040 { void FUN_00434040(); };
extern "C" int __cdecl FUN_0067ddd0(...);
extern "C" int __cdecl FUN_00b5b800(...);
struct C_00bec190 { void FUN_00bec190(unsigned int); };
struct C_00c71e30 { int FUN_00c71e30(); };
extern "C" int __cdecl FUN_00feb9f0(...);
struct C_00fedea0 { int FUN_00fedea0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_01002bd0(...);
struct C_01005180 { void FUN_01005180(unsigned int); };
struct C_01014a80 { void FUN_01014a80(unsigned int, unsigned int); };
struct C_01021260 { int FUN_01021260(); };
extern "C" int __cdecl FUN_01021260(...);
extern "C" int __cdecl FUN_01029940(...);
struct C_01029b90 { float FUN_01029b90(); };

extern "C" void __fastcall FUN_00bdbf10(char* self, int edx_unused)
{
    int v_l56[14];
    int t1002;
    int t1003;
    int t1010;
    int t1013;
    float t1024;
    int v_l72;
    int t1026;
    int t1029;
    int t1030;
    int t1038;
    int t1039;
    int t1040;
    int t1044;
    int t1048;
    int t1049;
    int v_l68[3];
    int t1053;
    int t1054;
    int t1055;
    int t1056;
    int t1059;
    int t1063;
    int t1069;
    int t1072;
    int t1073;
    int t1076;
    int t1077;
    int t1081;
    int t1087;
    int t1090;
    float t33;
    t1002 = (int)((int)(self));
    t1010 = (int)((C_00fedea0*)((int)FUN_00feb9f0()))->FUN_00fedea0((unsigned int)(((C_01021260*)((int)(self)))->FUN_01021260()), (unsigned int)((int)g_0168bda0));
    if ((unsigned char)(t1010) == (unsigned char)0) {
        t1013 = (int)FUN_00b5b800();
        if (t1013 == (int)g_01654c05) {
            ((C_01005180*)((int)FUN_01002bd0()))->FUN_01005180((unsigned int)((int)19));
            t1024 = (float)((float)0);
            if (t1024 >= (float)*(float*)((char*)(t1002) + 544)) {
                v_l72 = (int)((int)0);
                t1026 = (int)FUN_0067ddd0();
                t1029 = (int)(v_l72);
                t1030 = (int)(t1026);
                if (t1029 != (int)0) {
                    il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1029);
                    v_l72 = (int)((int)0);
                    _ReadWriteBarrier();
                    rq1->s1();
                }
                t1038 = (int)((int)&v_l72);
                t1039 = (int)(t1030);
                t1040 = (int)((il2c_vc1*)(t1039))->s11((int)((int)81516054), (int)((int)0), (int)(t1038));
                if ((unsigned char)(t1040) != (unsigned char)0) {
                    t1044 = (int)((int)&v_l56);
                    ((C_00434040*)(t1044))->FUN_00434040();
                    t1048 = (int)(*(int*)((char*)(t1002) + 804));
                    t1049 = (int)((int)&v_l68);
                    ((C_00bec190*)(t1048))->FUN_00bec190((unsigned int)(t1049));
                    t1053 = (int)((*(int*)&v_l68[0]));
                    t1054 = (int)((*(int*)&v_l68[1]));
                    t1055 = (int)((*(int*)&v_l68[2]));
                    *(unsigned short*)&v_l56[0] = (unsigned short)((unsigned short)((*(int*)&v_l56[0])) | (unsigned short)4);
                    *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)((*(unsigned short*)((char*)&v_l56 + 2)) + (unsigned short)1);
                    (*(int*)&v_l56[1]) = (int)(t1053);
                    t1056 = (int)(v_l72);
                    il2c_vc2* __restrict rq2 = (il2c_vc2*)(t1056);
                    (*(int*)&v_l56[2]) = (int)(t1054);
                    (*(int*)&v_l56[3]) = (int)(t1055);
                    t1059 = (int)((int)&v_l56);
                    _ReadWriteBarrier();
                    rq2->s6((int)(t1059));
                    t1063 = (int)(v_l72);
                    ((il2c_vc3*)(t1063))->s2((int)((int)0));
                }
                t1069 = (int)FUN_01021260();
                if (t1069 != (int)0) {
                    t1072 = (int)(t1069);
                    t1073 = (int)((C_00c71e30*)(t1072))->FUN_00c71e30();
                    if (t1073 != (int)0) {
                        t1076 = (int)(*(int*)((char*)(t1073) + 132));
                        t1077 = (int)((int)(*(int*)g_016dc798));
                        ((C_01014a80*)(t1077))->FUN_01014a80((unsigned int)(t1076), (unsigned int)((int)0));
                    }
                }
                t1081 = (int)(v_l72);
                if (t1081 != (int)0) {
                    ((il2c_vc4*)(t1081))->s1();
                }
            }
        }
        t1087 = (int)FUN_01029940();
        t1090 = (int)(t1087);
        t33 = (float)((C_01029b90*)(t1090))->FUN_01029b90();
        *(float*)((char*)(t1002) + 544) = (float)(t33);
    }
    return;
}
