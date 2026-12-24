// 0x00dc5050: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dc48e0/s00dc48e0.cpp, src/game/SPGonzago/SPVehicleBehaviorTree.cpp.
struct il2c_gm0 { void m(unsigned int, float, float); };
typedef void (il2c_gm0::*il2c_gp0)(unsigned int, float, float);
struct il2c_gm1 { int m(); };
typedef int (il2c_gm1::*il2c_gp1)();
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
    virtual int s27();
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
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58(int, float, float);
};
struct il2c_bi_fff { float m0; float m1; float m2; __forceinline il2c_bi_fff(float p0, float p1, float p2) { m0 = p0; m1 = p1; m2 = p2; } il2c_bi_fff(const il2c_bi_fff&); };

extern "C" unsigned char g_0169fa68[];
extern "C" unsigned char g_0169fa6c[];
extern "C" unsigned char g_0169fa70[];
struct C_00bec660 { void FUN_00bec660(unsigned int, unsigned int, unsigned int); };
struct C_00c9fb40 { void FUN_00c9fb40(il2c_bi_fff, float, float); };
struct C_00fa0e00 { int FUN_00fa0e00(); };

extern "C" void __cdecl FUN_00dc5050(int a4, int a8)
{
    int t1003;
    int t1005;
    float t1008;
    float t1009;
    float t1010;
    int t1022;
    int t1025;
    float t1039;
    float t1041;
    float t1043;
    float t1052;
    float t1054;
    float t1055;
    t1003 = (int)(*(int*)((char*)((int)(a4)) + 2844));
    {
        int v_l12[3];
        if (t1003 == (int)1) {
            t1005 = (int)((C_00fa0e00*)((int)(a8)))->FUN_00fa0e00();
            t1008 = *(float*)((char*)(t1005));
            (*(float*)&v_l12[0]) = t1008;
            t1009 = *(float*)((char*)(t1005) + 4);
            (*(float*)&v_l12[1]) = t1009;
            t1010 = *(float*)((char*)(t1005) + 8);
            (*(float*)&v_l12[2]) = t1010;
            if (!(t1008 != *(float*)g_0169fa68)) {
                if (!(t1009 != *(float*)g_0169fa6c)) {
                    if (t1010 == *(float*)g_0169fa70) {
                        return;
                    }
                }
            }
            (((il2c_gm0*)(((int)((int)(a4) + (int)52))))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 52)))) + 232))))((unsigned int)(((int)((int)&v_l12))), 4.0f, 8.0f);
        } else {
            t1022 = (int)((int)(a4) + (int)52);
            ((C_00bec660*)((int)((il2c_vc2*)((int)(a8)))->s27()))->FUN_00bec660((unsigned int)((int)((int)&v_l12)), (unsigned int)(((int)(((il2c_gm1*)(((int)(t1022))))->*(*(il2c_gp1*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 52)))) + 44))))())), (unsigned int)(t1003));
            t1039 = (float)((*(float*)&v_l12[0]));
            if (!(t1039 != *(float*)g_0169fa68)) {
                t1041 = (float)((*(float*)&v_l12[1]));
                if (!(t1041 != *(float*)g_0169fa6c)) {
                    t1043 = (float)((*(float*)&v_l12[2]));
                    if (t1043 == *(float*)g_0169fa70) {
                        return;
                    }
                }
            }
            ((il2c_vc3*)(((int)(t1022))))->s58((int)((int)((int)&v_l12)), 4.0f, 8.0f);
        }
        t1052 = (float)((*(float*)&v_l12[0]));
        t1054 = (float)((*(float*)&v_l12[1]));
        t1055 = (float)((*(float*)&v_l12[2]));
    }
    ((C_00c9fb40*)(((int)((int)(a4)))))->FUN_00c9fb40((il2c_bi_fff(t1052, t1054, t1055)), 4.0f, 8.0f);
    return;
}
