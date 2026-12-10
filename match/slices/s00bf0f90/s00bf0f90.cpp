// 0x00bf0f90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bf0be0/s00bf0be0.cpp, src/game/SPGonzago/SPCivilization.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4(int);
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
    virtual int s11();
};
struct il2c_gm2 { void m(unsigned int); };
typedef void (il2c_gm2::*il2c_gp2)(unsigned int);
struct il2c_gm3 { void m(unsigned int); };
typedef void (il2c_gm3::*il2c_gp3)(unsigned int);

extern "C" unsigned char g_01654c04[];
struct C_00a206f0 { int FUN_00a206f0(); };
extern "C" int __cdecl FUN_00b5b800(...);
struct C_00b5f950 { void FUN_00b5f950(unsigned int); };
struct C_00bd9fa0 { int FUN_00bd9fa0(); };
struct C_00befee0 { int FUN_00befee0(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00bf0f90(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1011;
    int v_l12[3];
    int t1019;
    int t1020;
    int t1027;
    int t1035;
    int t1036;
    int t1040;
    int t1044;
    int t1047;
    int t1050;
    int t1051;
    t1002 = (int)self;
    t1003 = (int)((C_00a206f0*)(int)self)->FUN_00a206f0();
    if (*(int*)((char*)t1002 + 628) != 0) {
        if (*(int*)((char*)t1002 + 156) != *(int*)((char*)t1002 + 160)) {
            if (t1003 != 0) {
                t1011 = (int)((il2c_vc0*)t1003)->s4(0);
                *(float*)&v_l12[0] = *(float*)(char*)t1011;
                *(float*)&v_l12[1] = *(float*)((char*)t1011 + 4);
                *(float*)&v_l12[2] = *(float*)((char*)t1011 + 8);
                t1019 = t1002 + 1108;
                t1020 = (int)((C_00befee0*)t1002)->FUN_00befee0((unsigned int)(int)&v_l12, (unsigned int)0);
                ((C_00b5f950*)t1019)->FUN_00b5f950((unsigned int)t1020);
                t1027 = *(int*)(char*)t1019;
                if (t1027 != 0) {
                    t1035 = *(int*)(char*)*(int*)((char*)t1002 + 628) + 48;
                    t1040 = *(int*)((char*)t1002 + 628);
                    (((il2c_gm2*)(t1040))->*(*(il2c_gp2*)&(*(int*)((char*)(t1035)))))((unsigned int)(((il2c_vc1*)((t1027 + (int)(288))))->s11()));
                    t1044 = (int)FUN_00b5b800();
                    if (t1044 == (int)g_01654c04) {
                        t1047 = *(int*)((char*)t1002 + 628);
                        t1050 = *(int*)(char*)t1047 + 44;
                        t1051 = (int)((C_00bd9fa0*)*(int*)(char*)t1019)->FUN_00bd9fa0();
                        (((il2c_gm3*)(((int)(t1047))))->*(*(il2c_gp3*)&(*(int*)((char*)(t1050)))))((unsigned int)(((int)((unsigned char)(t1051)))));
                    }
                }
            }
        }
    }
    return;
}
