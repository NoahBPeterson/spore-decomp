// 0x00e47520: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e47520/s00e47520.cpp, src/game/SPGonzago/_at_00e40000.cpp.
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
    virtual int s31(int, int);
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
    virtual int s14();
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
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual int s14();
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
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual int s14();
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
    virtual void s29(float, float);
};

struct C_00579a90 { void FUN_00579a90(unsigned int); };
struct C_005a74a0 { void FUN_005a74a0(unsigned int); };
struct C_006b5060 { void FUN_006b5060(); };
struct C_006b5240 { int FUN_006b5240(); };
struct C_006b55c0 { int FUN_006b55c0(); };
extern "C" void __cdecl FUN_00806e40(...);
extern "C" void __cdecl FUN_00808b20(...);
struct C_00828020 { int FUN_00828020(unsigned int); };
struct C_00828740 { void FUN_00828740(); };
struct C_00828c30 { void FUN_00828c30(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_0093db80 { void FUN_0093db80(unsigned int); };
extern "C" int __cdecl FUN_00b3d410(...);
struct C_00e3cf60 { void FUN_00e3cf60(unsigned int); };
struct C_00e46140 { int FUN_00e46140(unsigned int); };
struct C_00e46180 { int FUN_00e46180(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00e47520(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1004;
    int t1008;
    int v_l40[5];
    int t1021;
    unsigned char t1024;
    int t1025;
    int t1026;
    int t1027;
    int v_l56[4];
    int v_l20[5];
    unsigned char t30;
    float t1077;
    float t1078;
    float t1103;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 120) != (int)0) {
        t1004 = (int)((int)(a4));
        ((C_00828020*)((int)(self)))->FUN_00828020((unsigned int)(t1004));
        t1008 = (int)(*(int*)((char*)(t1002) + 124));
        if (t1008 != (int)0) {
            ((il2c_vc0*)(t1008))->s31((int)((int)1), (int)(t1004));
        }
        if ((unsigned char)(t1004) != (unsigned char)0) {
            if ((int)(a8) != (int)0) {
                t1004 = (int)((int)&v_l40);
                ((C_006b5060*)(t1004))->FUN_006b5060();
                t1008 = (int)((int)&v_l40);
                t1004 = (int)((int)(a8));
                t1021 = (int)((C_00e46140*)(t1004))->FUN_00e46140((unsigned int)(t1008));
                t1024 = (unsigned char)((unsigned char)(t1021));
                if (!((int)*(int*)((char*)((int)(a8)) + 212) <= (int)1 || (t1025 = (int)((int)&v_l40), t1026 = (int)((int)(a8)), t1027 = (int)((C_00e46180*)(t1026))->FUN_00e46180((unsigned int)(t1025)), (unsigned char)(t1027) == (unsigned char)0)) || t1024 != (unsigned char)0) {
                    ((C_00e3cf60*)((int)FUN_00b3d410()))->FUN_00e3cf60((unsigned int)((int)(a8)));
                    t1008 = (int)((int)&v_l40);
                    t1004 = (int)((C_006b55c0*)(t1008))->FUN_006b55c0();
                    t1021 = (int)((int)&v_l56);
                    (*(int*)&v_l56[0]) = (int)((int)0);
                    (*(int*)&v_l56[1]) = (int)((int)0);
                    (*(int*)&v_l56[2]) = (int)((int)0);
                    ((C_00579a90*)(t1021))->FUN_00579a90((unsigned int)(t1004));
                    t1008 = (int)((int)&v_l56);
                    t1004 = (int)((int)&v_l20);
                    ((C_005a74a0*)(t1004))->FUN_005a74a0((unsigned int)(t1008));
                    t1021 = (int)((int)&v_l20);
                    t1008 = (int)(t1002);
                    ((C_00828c30*)(t1008))->FUN_00828c30((unsigned int)((int)101478072), (unsigned int)(t1021), (unsigned int)((int)1), (unsigned int)((int)0));
                    t30 = (unsigned char)((*(unsigned char*)&v_l20[4]) & (unsigned char)4);
                    if (t30 != (unsigned char)0) {
                        t1004 = (int)((int)&v_l20);
                        ((C_0093db80*)(t1004))->FUN_0093db80((unsigned int)((int)0));
                    }
                    t1021 = (int)((*(int*)&v_l56[2]));
                    t1008 = (int)((*(int*)&v_l56[0]));
                    t1004 = (int)(t1021 - t1008);
                    t1021 = (int)(t1004 & (int)(-2));
                    if (t1021 > (int)2) {
                        if (t1008 != (int)0) {
                            FUN_00f47380((unsigned int)(t1008));
                        }
                    }
                    t1008 = (int)(t1002);
                    ((C_00828740*)(t1008))->FUN_00828740();
                    t1004 = (int)(*(int*)((char*)(t1002) + 128));
                    if (t1004 != (int)0) {
                        t1021 = (int)((il2c_vc1*)(t1004))->s14();
                        t1008 = (int)(*(int*)((char*)(t1002) + 128));
                        t1077 = (float)(*(float*)((char*)(t1021) + 12));
                        t1078 = (float)(t1077 - (float)*(float*)((char*)(t1021) + 4));
                        *(float*)&(a4) = (float)(t1078);
                        FUN_00806e40((unsigned int)(t1008), (unsigned int)((int)0), (unsigned int)((int)1));
                        t1004 = (int)(*(int*)((char*)(t1002) + 128));
                        t1021 = (int)((il2c_vc2*)(t1004))->s14();
                        t1008 = (int)(*(int*)((char*)(t1002) + 120));
                        t1077 = (float)(*(float*)((char*)(t1021) + 12));
                        t1078 = (float)(t1077 - (float)*(float*)((char*)(t1021) + 4));
                        t1077 = (float)(t1078 - (*(float*)&a4));
                        *(float*)&(a4) = (float)(t1077);
                        t1004 = (int)((il2c_vc3*)(t1008))->s14();
                        t1078 = (float)(*(float*)((char*)(t1004) + 12));
                        t1077 = (float)(t1078 - (float)*(float*)((char*)(t1004) + 4));
                        t1078 = (float)(t1077 + (*(float*)&a4));
                        t1021 = (int)(*(int*)((char*)(t1002) + 120));
                        t1077 = (float)(*(float*)((char*)(t1004) + 8));
                        t1103 = (float)(t1077 - (float)*(float*)((char*)(t1004)));
                        ((il2c_vc4*)(t1021))->s29((float)(t1103), (float)(t1078));
                    }
                } else {
                    t1008 = (int)(t1002);
                    ((C_00828020*)(t1008))->FUN_00828020((unsigned int)((int)0));
                }
                t1004 = (int)(*(int*)((char*)(t1002) + 120));
                t1002 = (int)(*(int*)((char*)((int)(a8)) + 32));
                FUN_00808b20((unsigned int)(t1002), (unsigned int)(t1004), (unsigned int)((int)1));
                t1021 = (int)((int)&v_l40);
                ((C_006b5240*)(t1021))->FUN_006b5240();
            }
        }
    }
    return;
}
