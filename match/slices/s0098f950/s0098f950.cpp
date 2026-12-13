// 0x0098f950: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/UTFSpore_Win32/TreeView.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1(int);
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
    virtual void s8();
    virtual void s9(float, float, int, int, int, int, int);
};

extern "C" int __cdecl FUN_00885bd0(...);
struct C_0088ffa0 { void FUN_0088ffa0(unsigned int, unsigned int, unsigned int); };
struct C_00890560 { int FUN_00890560(); };
struct C_00890f50 { void FUN_00890f50(); };
struct C_00894670 { int FUN_00894670(unsigned int, unsigned int); };
struct C_0095bc10 { int FUN_0095bc10(unsigned int); };
struct C_0096f1f0 { void FUN_0096f1f0(unsigned int); };

struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" void __fastcall FUN_0098f950(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1005;
    int t1007;
    int t1011;
    unsigned char v_l893;
    unsigned char t5;
    unsigned char t7;
    int t1012;
    int t1013;
    int t10;
    int t1016;
    int t1021;
    int t1025;
    int t1029;
    int t1032;
    int t1033;
    int t1037;
    unsigned char t28;
    int t1041;
    unsigned char t30;
    int t1044;
    int t1049;
    int t1054;
    int t1056;
    int t1060;
    t1005 = (int)((int)(self));
    t1007 = (int)((C_0095bc10*)((int)(a4)))->FUN_0095bc10((unsigned int)((int)0));
    t1011 = (int)(t1007);
    if ((int)(a8) != (int)*(int*)((char*)(t1005) + 748) || (v_l893 = (unsigned char)((int)1), (int)*(int*)((char*)(t1005) + 752) != (int)2)) {
        v_l893 = (unsigned char)((int)0);
    }
    t5 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1005) + 44) & (unsigned char)2);
    if (t5 != (unsigned char)0) {
        t7 = (unsigned char)((unsigned char)*(unsigned char*)((char*)((int)(a8)) + 40) & (unsigned char)1);
        t1012 = (int)(*(int*)((char*)(t1005) + 652));
        t1013 = (int)(t1012);
        if (t7 != (unsigned char)0) {
            t1013 = (int)(*(int*)((char*)(t1005) + 668));
        } else if (v_l893 != (unsigned char)0) {
            t1013 = (int)(*(int*)((char*)(t1005) + 676));
        }
        t10 = (int)(t1013 & (int)(-16777216));
        if (t10 != (int)0) {
            if (t1013 != t1012) {
                t1016 = (int)(t1011);
                ((il2c_vc0*)(t1016))->s1((int)(t1013));
                t1021 = (int)(t1011);
                ((C_0096f1f0*)(t1021))->FUN_0096f1f0((unsigned int)((int)(a12)));
            }
        }
    }
    t1025 = (int)FUN_00885bd0((unsigned int)((int)1));
    if (t1025 != (int)0) {
        t1029 = (int)(t1025);
        t1025 = (int)((C_00894670*)(t1029))->FUN_00894670((unsigned int)(((int)(*(int*)((char*)(t1005) + 192)))), (unsigned int)((int)0));
        t1032 = (int)(t1025);
        if (t1032 != (int)0) {
            int v_l892[223];
            t1033 = (int)((int)&v_l892);
            ((C_00890f50*)(t1033))->FUN_00890f50();
            t1037 = (int)((int)&v_l892);
            ((C_0088ffa0*)(t1037))->FUN_0088ffa0((unsigned int)(t1032), (unsigned int)((int)0), (unsigned int)((int)0));
            t28 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1005) + 44) & (unsigned char)2);
            t1041 = (int)(*(int*)((char*)(t1005) + 648));
            if (t28 == (unsigned char)0) {
                t1041 = (int)(*(int*)((char*)(t1005) + 656));
            } else {
                t30 = (unsigned char)((unsigned char)*(unsigned char*)((char*)((int)(a8)) + 40) & (unsigned char)1);
                if (t30 != (unsigned char)0) {
                    t1041 = (int)(*(int*)((char*)(t1005) + 664));
                } else if (v_l893 != (unsigned char)0) {
                    t1041 = (int)(*(int*)((char*)(t1005) + 672));
                }
            }
            t1044 = (int)(t1011);
            ((il2c_vc1*)(t1044))->s1((int)(t1041));
            t1049 = (int)(((il2c_vr*)((char*)((int)(a8)) + 52))->d4());
            t1054 = (int)(t1049 >> (int)1);
            t1056 = (int)(t1011);
            ((il2c_vc2*)(t1056))->s9(*(float*)((char*)((int)(a12))), *(float*)((char*)((int)(a12)) + 4), (int)(((int)(*(int*)((char*)((int)(a8)) + 52)))), (int)(t1054), (int)(t1032), (int)(((int)((int)&v_l892))), (int)((int)0));
            t1060 = (int)((int)&v_l892);
            t1025 = (int)((C_00890560*)(t1060))->FUN_00890560();
        }
    }
    return;
}
