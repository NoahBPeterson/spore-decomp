// 0x00d0c760: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPCommunityEditor.cpp.
extern "C" void __cdecl FUN_0137e8e0(...);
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
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual int s46(int);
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
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14(int);
};

extern "C" int __cdecl FUN_00921580(...);
struct C_009a9600 { void FUN_009a9600(unsigned int); };
struct C_00ca80e0 { void FUN_00ca80e0(unsigned int); };

extern "C" void __fastcall FUN_00d0c760(char* self, int edx_unused)
{
    int t1003;
    int t1005;
    int t1006;
    int t1008;
    float t1009;
    int v_l12[3];
    float t1012;
    float t1013;
    int t1014;
    int t1015;
    int t1018;
    int t1024;
    int t1025;
    int t1029;
    int t1033;
    int t1034;
    int t1035;
    int t1039;
    int t1040;
    t1003 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1003) + 284));
    t1006 = (int)(t1003 + (int)280);
    if (t1005 != t1006) {
        do {
            t1008 = (int)(*(int*)((char*)(t1005) + 16));
            if (t1008 != (int)0) {
                t1009 = (float)(*(float*)((char*)(t1005) + 20));
                il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1008);
                (*(float*)&v_l12[0]) = (float)(t1009);
                t1012 = (float)(*(float*)((char*)(t1005) + 24));
                (*(float*)&v_l12[1]) = (float)(t1012);
                t1013 = (float)(*(float*)((char*)(t1005) + 28));
                t1014 = (int)(t1008);
                (*(float*)&v_l12[2]) = (float)(t1013);
                t1015 = (int)rq1->s46((int)((int)&FUN_0137e8e0));
                if (t1015 != (int)0) {
                    t1018 = (int)(t1015);
                    ((C_00ca80e0*)(t1018))->FUN_00ca80e0((unsigned int)((int)10));
                }
                t1024 = (int)((int)&v_l12);
                t1025 = (int)(t1008);
                ((il2c_vc1*)(t1025))->s14((int)(t1024));
                t1029 = (int)FUN_00921580((unsigned int)(t1005));
                t1005 = (int)(t1029);
            }
        } while (t1005 != t1006);
    }
    t1033 = (int)(*(int*)((char*)(t1003) + 288));
    t1034 = (int)(t1003 + (int)276);
    t1035 = (int)(t1034);
    ((C_009a9600*)(t1035))->FUN_009a9600((unsigned int)(t1033));
    t1039 = (int)(t1034 + (int)4);
    *(int*)((char*)(t1034) + 8) = (int)(t1039);
    *(int*)((char*)(t1039)) = (int)(t1039);
    t1040 = (int)((int)0);
    *(int*)((char*)(t1034) + 12) = (int)(t1040);
    *(unsigned char*)((char*)(t1034) + 16) = (unsigned char)((unsigned char)(t1040));
    *(int*)((char*)(t1034) + 20) = (int)(t1040);
    return;
}

