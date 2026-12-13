// 0x00965230: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00965230/s00965230.cpp, src/game/UTFSpore_Win32/Button.cpp.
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
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27(int);
};

extern "C" int __cdecl FUN_00885bd0(...);
struct C_00894670 { int FUN_00894670(unsigned int, unsigned int); };
struct C_008976a0 { int FUN_008976a0(); };
struct C_0089cbc0 { void FUN_0089cbc0(unsigned int); };
struct C_0089db20 { void FUN_0089db20(unsigned int, unsigned int, float, float, unsigned int); };
struct C_0089dc00 { void FUN_0089dc00(unsigned int, unsigned int, float, float, float, float, unsigned int, unsigned int, unsigned int); };

struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" void __fastcall FUN_00965230(char* self, int edx_unused, int a4)
{
    char* il2c_v0;
    int t1002;
    int t1004;
    int t1009;
    int t1010;
    int t1013;
    float t1014;
    int t1016;
    int t1017;
    int t1021;
    int t1022;
    int t1024;
    int t1025;
    float t21;
    int t1030;
    int t1032;
    int t1034;
    int t1035;
    int t1036;
    int t1040;
    int t1041;
    float t1044;
    float t1045;
    float t1046;
    float t1047;
    float t1048;
    float t1049;
    float t1052;
    float t1053;
    float t1054;
    float t1055;
    float t1056;
    float t1057;
    float t1058;
    float t1059;
    float t1060;
    float t1063;
    float t1064;
    t1002 = (int)((int)(self));
    if (((int)(*(int*)((char*)(t1002) + 176))) != (int)*(int*)((char*)(t1002) + 180)) {
        t1004 = (int)FUN_00885bd0((unsigned int)((int)1));
        if (t1004 != (int)0) {
            t1009 = (int)(t1004);
            t1010 = (int)((C_00894670*)(t1009))->FUN_00894670((unsigned int)(((int)(*(int*)((char*)(t1002) + 192)))), (unsigned int)((int)0));
            t1013 = (int)(t1010);
            if (t1013 != (int)0) {
                int v_l16[4];
                float v_l20;
                t1014 = 1.0f;
                v_l20 = t1014;
                if ((unsigned char)(a4) != (unsigned char)0) {
                    t1016 = (int)(t1002 + (int)1968);
                    t1017 = (int)(t1016);
                    ((C_0089cbc0*)(t1017))->FUN_0089cbc0((unsigned int)((int)1));
                    il2c_v0 = (char*)(t1002) + 176;
                    t1022 = (int)(*(int*)(il2c_v0 + 4) - *(int*)il2c_v0);
                    int ea1 = ((int)(*(int*)((char*)(t1002) + 176)));
                    C_0089dc00* __restrict er1 = (C_0089dc00*)(t1002 + (int)640);
                    t1024 = (int)(t1022 >> (int)1);
                    er1->FUN_0089dc00((unsigned int)(ea1), (unsigned int)(t1024), *(float*)((char*)(t1002) + 568), *(float*)((char*)(t1002) + 572), *(float*)((char*)(t1002) + 576), 100000.0f, (unsigned int)(t1013), (unsigned int)(t1016), (unsigned int)((int)0));
                    t21 = (float)(*(unsigned int*)((char*)(t1002) + 2136));
                    (*(int*)((char*)(t1002) + 2136));
                    t1030 = (int)(t1002 + (int)2112);
                    v_l20 = t21;
                } else {
                    t1032 = (int)(((il2c_vr*)((char*)(t1002) + 176))->d4());
                    t1034 = (int)(t1032 >> (int)1);
                    t1035 = (int)(t1002 + (int)640);
                    t1036 = (int)(t1035);
                    ((C_0089db20*)(t1036))->FUN_0089db20((unsigned int)(((int)(*(int*)((char*)(t1002) + 176)))), (unsigned int)(t1034), *(float*)((char*)(t1002) + 568), *(float*)((char*)(t1002) + 572), (unsigned int)(t1013));
                    t1040 = (int)(t1035);
                    t1041 = (int)((C_008976a0*)(t1040))->FUN_008976a0();
                    t1030 = (int)(t1041 + (int)144);
                }
                t1046 = *(float*)((char*)(t1002) + 140);
                t1049 = *(float*)((char*)(t1002) + 136);
                t1063 = (float)((float)((float)(*(float*)((char*)(t1030) + 16) - (float)*(float*)((char*)(t1030) + 20)) * v_l20 + (*(float*)((char*)(t1002) + 148) - t1046) + (float)*(float*)((char*)(t1002) + 572)) - (float)*(float*)((char*)(t1002) + 580)) + t1046;
                t1064 = (float)((float)((float)(*(float*)((char*)(t1002) + 144) - t1049 + (float)*(float*)((char*)(t1030) + 8)) + (float)*(float*)((char*)(t1002) + 568)) - (float)*(float*)((char*)(t1002) + 576)) + t1049;
                *(float*)&v_l16[0] = t1049;
                (*(float*)&v_l16[1]) = t1046;
                (*(float*)&v_l16[2]) = t1064;
                (*(float*)&v_l16[3]) = t1063;
                ((il2c_vc0*)((t1002 + (int)(4))))->s27((int)(((int)((int)&v_l16))));
            }
        }
    }
    return;
}
