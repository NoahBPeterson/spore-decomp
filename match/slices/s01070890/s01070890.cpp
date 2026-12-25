// 0x01070890: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01070290/s01070290.cpp, src/game/SPGonzago/SPUISpace.cpp.
struct S1_01070890;
struct S2_01070890;
struct il2c_fr0 {
    int v_l100;
    int v_l96;
    float v_l92;
    float v_l88;
    float v_l84;
    float v_l80;
    float v_l76;
    float v_l72;
    float v_l68;
    float v_l64;
    float v_l60;
    int v_l56[14];
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1();
    virtual void s2(int);
};
struct il2c_vc4 {
    virtual int s0();
};
struct il2c_vc5 {
    virtual void s0();
    virtual int s1();
};

extern "C" float g_016e2800;
extern "C" float g_016e2804;
extern "C" float g_016e2808;
extern "C" float g_016e280c;
extern "C" float g_016e2810;
extern "C" float g_016e2814;
extern "C" float g_016e2818;
extern "C" float g_016e281c;
extern "C" float g_016e2820;
extern "C" float g_016e2824;
extern "C" float g_016e2828;
extern "C" float g_016e282c;
struct C_005c65e0 { S1_01070890* FUN_005c65e0(); };
extern "C" int __cdecl FUN_0067ddd0(...);
extern "C" int __cdecl FUN_00b3d2a0(...);
struct C_00b8de30 { S2_01070890* FUN_00b8de30(); };
extern "C" int __cdecl FUN_01021370(...);

struct il2c_sm3 { int m[3]; };
struct S1_01070890 {
};
struct S2_01070890 {
    int f_0;
    int f_4;
};
struct S3_01070890 {
    virtual void v0();
    virtual void v1();
};
struct S4_01070890 {
    int FUN_01070890();
    void FUN_0106f380();
};
struct S5_01070890 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(int);
};
struct S6_01070890 {
    S2_01070890* FUN_00a0a360(S2_01070890*, unsigned int);
    char pad_0[4];
    S2_01070890* f_4;
    int f_8;
};
int S4_01070890::FUN_01070890()
{
    int t1008;
    il2c_fr0 fr0;
    fr0.v_l96 = (int)this;
    this->FUN_0106f380();
    S2_01070890* obj1 = 0;
    t1008 = 0;
    S2_01070890* obj2 = (S2_01070890*)(FUN_00b3d2a0() + 240);
    S2_01070890* obj3 = (S2_01070890*)((obj2->f_4 - obj2->f_0) >> 2);
    if (obj3 > obj1) {
        do {
            fr0.v_l100 = (int)obj1;
            S2_01070890* obj4 = (S2_01070890*)*(int*)((char*)*(int*)((char*)FUN_00b3d2a0() + 0xf0) + t1008 * 4);
            obj2 = ((C_00b8de30*)FUN_01021370())->FUN_00b8de30();
            if (obj4 != obj2) {
                il2c_vc1* obj5 = (il2c_vc1*)FUN_0067ddd0();
                S2_01070890* obj6 = (S2_01070890*)fr0.v_l100;
                il2c_vc1* obj7 = obj5;
                if (obj6 != obj1) {
                    S3_01070890* r1031 = (S3_01070890*)fr0.v_l100;
                    fr0.v_l100 = (int)obj1;
                    if (r1031 != 0) {
                        r1031->v1();
                    }
                }
                if ((unsigned char)obj7->s11(-253009284, (int)obj1, (int)&fr0.v_l100) != 0) {
                    ((il2c_vc2*)(int)fr0.v_l100)->s2((int)obj1);
                }
                if (fr0.v_l100 != (int)obj1) {
                    *(float*)&fr0.v_l56[1] = g_016e2824;
                    *(float*)&fr0.v_l56[2] = g_016e2828;
                    *(float*)&fr0.v_l56[3] = g_016e282c;
                    *(float*)&fr0.v_l56[4] = 1.0f;
                    fr0.v_l92 = g_016e2800;
                    float f1 = g_016e2804;
                    int n1 = *(int*)&fr0.v_l92;
                    fr0.v_l88 = f1;
                    fr0.v_l84 = g_016e2808;
                    fr0.v_l80 = g_016e280c;
                    fr0.v_l76 = g_016e2810;
                    float f2 = g_016e2814;
                    int n2 = 0;
                    int n3 = 0;
                    fr0.v_l72 = f2;
                    float f3 = g_016e2818;
                    *(unsigned short*)&fr0.v_l56[0] = n2;
                    int n4 = *(int*)&fr0.v_l88;
                    *(unsigned short*)((char*)&fr0.v_l56 + 2) = n3;
                    int n5 = *(int*)&fr0.v_l84;
                    fr0.v_l68 = f3;
                    float f4 = g_016e281c;
                    *(int*)&fr0.v_l56[5] = n1;
                    int n6 = *(int*)&fr0.v_l80;
                    *(int*)&fr0.v_l56[6] = n4;
                    int n7 = *(int*)&fr0.v_l76;
                    *(int*)&fr0.v_l56[7] = n5;
                    int n8 = *(int*)&fr0.v_l72;
                    fr0.v_l64 = f4;
                    float f5 = g_016e2820;
                    *(int*)&fr0.v_l56[8] = n6;
                    int n9 = *(int*)&fr0.v_l68;
                    *(int*)&fr0.v_l56[9] = n7;
                    int n10 = *(int*)&fr0.v_l64;
                    *(int*)&fr0.v_l56[10] = n8;
                    fr0.v_l60 = f5;
                    int n11 = *(int*)&fr0.v_l60;
                    *(int*)&fr0.v_l56[11] = n9;
                    *(int*)&fr0.v_l56[12] = n10;
                    *(int*)&fr0.v_l56[13] = n11;
                    *(il2c_sm3*)((char*)&fr0.v_l56 + 4) = *(il2c_sm3*)((C_005c65e0*)*(int*)((char*)*(int*)((char*)FUN_00b3d2a0() + 0xf0) + t1008 * 4))->FUN_005c65e0();
                    S5_01070890* obj8 = (S5_01070890*)fr0.v_l100;
                    *(unsigned short*)&fr0.v_l56[0] = (unsigned short)*(int*)&fr0.v_l56[0] | 4;
                    *(unsigned short*)((char*)&fr0.v_l56 + 2) = *(unsigned short*)((char*)&fr0.v_l56 + 2) + 1;
                    obj8->v5((int)&fr0.v_l56);
                }
                S6_01070890* obj9 = (S6_01070890*)((int)fr0.v_l96 + 776);
                obj2 = obj9->f_4;
                if ((unsigned int)(int)obj2 < (unsigned int)obj9->f_8) {
                    obj9->f_4 = (S2_01070890*)&obj2->f_4;
                    if (obj2 != obj1) {
                        obj2->f_0 = (int)fr0.v_l100;
                        S2_01070890* obj10 = (S2_01070890*)fr0.v_l100;
                        if (obj10 != obj1) {
                            obj2 = (S2_01070890*)((il2c_vc4*)obj10)->s0();
                        }
                    }
                } else {
                    obj2 = obj9->FUN_00a0a360(obj2, (int)&fr0.v_l100);
                }
            }
            S2_01070890* obj11 = (S2_01070890*)fr0.v_l100;
            if (obj11 != obj1) {
                obj2 = (S2_01070890*)((il2c_vc5*)obj11)->s1();
            }
            ++t1008;
        } while ((unsigned int)t1008 < (unsigned int)(int)obj3);
    }
    return (int)obj2;
}
