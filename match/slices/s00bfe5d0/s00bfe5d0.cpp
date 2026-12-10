// 0x00bfe5d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bfd9f0/s00bfd9f0.cpp, src/game/SPGonzago/_at_00bf0000.cpp.
struct il2c_fs3 { float f0; float f1; float f2; };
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
    virtual int s19();
};

struct C_00b183f0 { bool FUN_00b183f0(unsigned int); };
struct C_00b25f40 { int FUN_00b25f40(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);

extern "C" bool __fastcall FUN_00bfe5d0(char* self, int edx_unused, int a4)
{
    il2c_fs3 v_g24;
    int t1004;
    bool t1008;
    int t1012;
    int t1013;
    int t1016;
    int t1021;
    int t1025;
    float t1026;
    int v_l12[3];
    float t1027;
    float t1028;
    float t1030;
    int t1031;
    int t1033;
    bool t1036;
    t1004 = (int)((int)(self));
    t1008 = ((C_00b183f0*)((int)(self)))->FUN_00b183f0((unsigned int)((int)(a4)));
    if (t1008 != (unsigned char)0) {
        if ((int)*(int*)((char*)(t1004) + 208) != (int)0) {
            t1012 = (int)(t1004);
            t1013 = (int)((il2c_vc0*)(t1012))->s19();
            t1016 = (int)(t1013);
            t1021 = (int)((C_00b25f40*)(((int)FUN_00b3d300())))->FUN_00b25f40((unsigned int)(t1016));
            do {
                if (t1016 != (int)(-1)) {
                    if (t1021 != (int)0) {
                        t1025 = (int)(t1021 + (int)196);
                        break;
                    }
                }
                t1026 = (float)((float)(0.5f));
                (*(float*)&v_l12[0]) = (float)(t1026);
                (*(float*)&v_l12[1]) = (float)(t1026);
                (*(float*)&v_l12[2]) = (float)(t1026);
                t1025 = (int)((int)&v_l12);
            } while (0);
            t1027 = (float)(*(float*)((char*)(t1025)));
            v_g24.f0 = (float)(t1027);
            t1028 = (float)(*(float*)((char*)(t1025) + 4));
            v_g24.f1 = (float)(t1028);
            t1030 = (float)(*(float*)((char*)(t1025) + 8));
            t1031 = (int)(*(int*)((char*)(t1004) + 208));
            t1033 = (int)(t1031 + (int)76);
            v_g24.f2 = (float)(t1030);
            *(il2c_fs3*)((char*)(t1033)) = v_g24;
        }
    }
    t1036 = t1008;
    return t1036;
}

