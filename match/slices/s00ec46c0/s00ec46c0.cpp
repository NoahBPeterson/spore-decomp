// 0x00ec46c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ec40b0/s00ec40b0.cpp, src/game/SPEditors/_at_00ec0000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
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
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual int s22(int);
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
    virtual bool s8(int, int, int, int, int);
};

extern "C" int __cdecl FUN_005f7930(...);
struct C_005fb430 { void FUN_005fb430(unsigned int); };
extern "C" int __cdecl FUN_0067dcd0(...);
struct C_00f2b340 { void FUN_00f2b340(); };
struct C_00f2b3d0 { void FUN_00f2b3d0(); };

extern "C" bool __fastcall FUN_00ec46c0(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    bool t1005;
    int t1007;
    int t1010;
    int t1012;
    int t1013;
    int t1015;
    int t1018;
    int t1021;
    int t1022;
    unsigned char t7;
    int t1025;
    int t1029;
    int t1033;
    int t1036;
    int t1038;
    int t1043;
    int t1046;
    int t1047;
    int t1048;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 24));
    t1005 = false;
    if (t1004 != (int)0) {
        if ((int)*(int*)((char*)(t1004) + 8) != (int)0) {
            t1007 = (int)FUN_0067dcd0();
            t1010 = (int)(*(int*)((char*)(t1003) + 24));
            _ReadWriteBarrier();
            t1012 = (int)(t1010 + (int)8);
            t1013 = (int)(t1007);
            t1015 = (int)((il2c_vc0*)(t1013))->s22((int)(t1012));
            t1018 = (int)(t1015);
            if (t1018 != (int)0) {
                t1021 = (int)(t1018);
                t1022 = (int)((il2c_vc1*)(t1021))->s8();
                t7 = (unsigned char)((unsigned char)(t1022) & (unsigned char)2);
                if (t7 != (unsigned char)0) {
                    t1025 = (int)(*(int*)((char*)(t1003) + 24));
                    ((C_00f2b3d0*)(t1025))->FUN_00f2b3d0();
                    t1029 = (int)(*(int*)((char*)(t1003) + 24));
                    ((C_00f2b340*)(t1029))->FUN_00f2b340();
                    t1033 = (int)FUN_0067dcd0();
                    t1036 = (int)(*(int*)((char*)(t1003) + 24));
                    t1038 = (int)(t1033);
                    t1005 = ((il2c_vc2*)(t1038))->s8((int)(t1036), (int)((int)0), (int)(t1018), (int)((int)0), (int)((int)0));
                    t1043 = (int)FUN_005f7930();
                    if (t1043 != (int)0) {
                        t1046 = (int)(*(int*)((char*)(t1003) + 24));
                        t1047 = (int)(t1046 + (int)8);
                        t1048 = (int)(t1043);
                        ((C_005fb430*)(t1048))->FUN_005fb430((unsigned int)(t1047));
                    } else {
                        t1005 = false;
                    }
                }
            }
        }
    }
    return t1005;
}
