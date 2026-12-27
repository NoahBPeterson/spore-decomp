// 0x00b2cd90: lifted from retail (byte-exact); names still to be recovered.

struct il2c_fr0 {
    int v_l84[2];
    int v_l76;
    int v_l72;
    int v_l68;
    int v_l64;
    int v_l60;
    int v_l56[5];
    int v_l36;
    int v_l32;
    int v_l28;
    int v_l24[2];
    float v_l16;
    float v_l12;
    int v_l8[2];
};
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(int, int);
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11(int, int, int);
};

extern "C" unsigned char g_0145fd88[];
extern "C" int g_01568d3c;
namespace SP { class cPropertyList; bool GetPropertyAsKeyInstance(const cPropertyList* list, unsigned int key, unsigned int* out); }   // 0x006a12a0

struct S1_00b2cd90 {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    float f_10;
    float f_14;
    float f_18;
    int f_1c;
    int f_20;
};
struct S2_00b2cd90 {
    void FUN_00b2cd90();
    char pad_0[384];
    int f_180;
};
struct S3_00b2cd90 {
    void FUN_00b2c2a0(unsigned int, unsigned int);
    void FUN_00b2c300(S1_00b2cd90*, unsigned int);
    int f_0;
    S1_00b2cd90* f_4;
    int f_8;
};
struct S4_00b2cd90 {
    virtual void v0();
    virtual void v1();
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual int v9(int, int);
};
struct S5_00b2cd90 {
    float f_0;
    char pad_4[12];
    unsigned char f_10;
    char pad_11[1];
    unsigned short f_12;
};
struct S6_00b2cd90 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual int v9(int, int);
};
struct S10_00b2cd90 {
    unsigned char f_0;
    char pad_1[15];
    unsigned char f_10;
    char pad_11[1];
    unsigned short f_12;
};
namespace SP { class cIPropertyManager; cIPropertyManager* PropertyManager(); }   // 0x0067de30
namespace s00b2a8d0 { struct cPlanetUpdater_s00ff9800 { void* FUN_00b2c2a0(void* a, void* b); void FUN_00b2c300(void* pos, void* val); }; }

// @ 0x00b2cd90
void S2_00b2cd90::FUN_00b2cd90()
{
    S4_00b2cd90* obj1;
    int n1;
    il2c_fr0 fr0;
    S3_00b2cd90* obj2 = (S3_00b2cd90*)((int)this + 380);
    (obj2->*reinterpret_cast<void (S3_00b2cd90::*)(unsigned int, unsigned int)>(&s00b2a8d0::cPlanetUpdater_s00ff9800::FUN_00b2c2a0))(obj2->f_0, this->f_180);
    *(int*)&fr0.v_l56[0] = 0;
    *(int*)&fr0.v_l56[1] = 0;
    *(int*)&fr0.v_l56[2] = 0;
    ((il2c_vc0*)((int (__cdecl*)(...))&SP::PropertyManager)())->s18(g_01568d3c, (int)&fr0.v_l56);
    int n2 = *(int*)&fr0.v_l56[1];
    int n3 = *(int*)&fr0.v_l56[0];
    int n4 = (n2 - n3) >> 2;
    *(int*)&fr0.v_l84[0] = 0;
    *(int*)&fr0.v_l84[1] = 0;
    if (n4 > 0) {
        do {
            il2c_vc2* obj3 = (il2c_vc2*)((int (__cdecl*)(...))&SP::PropertyManager)();
            il2c_vc1* obj4 = (il2c_vc1*)*(int*)&fr0.v_l84[0];
            il2c_vc2* obj5 = obj3;
            if (obj4 != 0) {
                il2c_vc1* rq1 = obj4;
                *(int*)&fr0.v_l84[0] = 0;
                rq1->s1();
            }
            int r1 = obj5->s11(*(int*)((char*)*(int*)&fr0.v_l56[0] + *(int*)&fr0.v_l84[1] * 4), g_01568d3c, (int)&fr0.v_l84);
            do {
                int il2c_f1i = 0;
                int il2c_f2j = 0;
                if ((unsigned char)r1 != 0) {
                    float f1 = 0.0f;
                    obj1 = (S4_00b2cd90*)*(int*)&fr0.v_l84[0];
                    fr0.v_l36 = (int)g_0145fd88;
                    fr0.v_l32 = 0;
                    fr0.v_l28 = 0;
                    *(int*)&fr0.v_l24[0] = 0;
                    *(float*)&fr0.v_l24[1] = f1;
                    fr0.v_l16 = f1;
                    fr0.v_l12 = f1;
                    *(int*)&fr0.v_l8[0] = 0;
                    *(int*)&fr0.v_l8[1] = 0;
                    if (obj1 == 0) {
                        break;
                    }
                    if ((unsigned char)obj1->v9(39112585, (int)&fr0.v_l76) != 0) {
                        S5_00b2cd90* obj6 = (S5_00b2cd90*)fr0.v_l76;
                        if (obj6->f_12 == 13) {
                            if ((unsigned char)(obj6->f_10 & 48) != 0) {
                                obj6 = (S5_00b2cd90*)*(int*)&obj6->f_0;
                            }
                            S6_00b2cd90* obj7 = (S6_00b2cd90*)*(int*)&fr0.v_l84[0];
                            *(float*)&fr0.v_l24[1] = obj6->f_0;
                            if (obj7 != 0) {
                                if ((unsigned char)obj7->v9(39112591, (int)&fr0.v_l72) != 0) {
                                    S5_00b2cd90* obj8 = (S5_00b2cd90*)fr0.v_l72;
                                    if (obj8->f_12 == 13) {
                                        if ((unsigned char)(obj8->f_10 & 48) != 0) {
                                            obj8 = (S5_00b2cd90*)*(int*)&obj8->f_0;
                                        }
                                        fr0.v_l16 = obj8->f_0;
                                    }
                                }
                                obj7 = (S6_00b2cd90*)*(int*)&fr0.v_l84[0];
                                if (obj7 != 0) {
                                    if ((unsigned char)obj7->v9(39112599, (int)&fr0.v_l68) != 0) {
                                        S5_00b2cd90* obj9 = (S5_00b2cd90*)fr0.v_l68;
                                        if (obj9->f_12 == 13) {
                                            if ((unsigned char)(obj9->f_10 & 48) != 0) {
                                                obj9 = (S5_00b2cd90*)*(int*)&obj9->f_0;
                                            }
                                            fr0.v_l12 = obj9->f_0;
                                        }
                                    }
                                    obj7 = (S6_00b2cd90*)*(int*)&fr0.v_l84[0];
                                }
                            }
                            SP::GetPropertyAsKeyInstance((const SP::cPropertyList*)obj7, 41527752, (unsigned int*)&fr0.v_l8);
                            if (*(int*)&fr0.v_l8[0] == 784127654) {
                                *(int*)&fr0.v_l8[0] = 0;
                            }
                            S6_00b2cd90* obj10 = (S6_00b2cd90*)*(int*)&fr0.v_l84[0];
                            do {
                                if (obj10 != 0) {
                                    if ((unsigned char)obj10->v9(58029541, (int)&fr0.v_l64) != 0) {
                                        S10_00b2cd90* obj11 = (S10_00b2cd90*)fr0.v_l64;
                                        if (obj11->f_12 == 1) {
                                            if ((unsigned char)(obj11->f_10 & 48) != 0) {
                                                obj11 = (S10_00b2cd90*)*(int*)obj11;
                                            }
                                            if (obj11->f_0 != 0) {
                                                *(int*)&fr0.v_l8[1] = *(int*)&fr0.v_l8[1] | 1;
                                                obj10 = (S6_00b2cd90*)*(int*)&fr0.v_l84[0];
                                                break;
                                            }
                                        }
                                    }
                                    obj10 = (S6_00b2cd90*)*(int*)&fr0.v_l84[0];
                                }
                                *(int*)&fr0.v_l8[1] = *(int*)&fr0.v_l8[1] & -2;
                            } while (0);
                            do {
                                if (obj10 != 0) {
                                    if ((unsigned char)obj10->v9(58029547, (int)&fr0.v_l60) != 0) {
                                        S10_00b2cd90* obj12 = (S10_00b2cd90*)fr0.v_l60;
                                        if (obj12->f_12 == 1) {
                                            if ((unsigned char)(obj12->f_10 & 48) != 0) {
                                                obj12 = (S10_00b2cd90*)*(int*)obj12;
                                            }
                                            if (obj12->f_0 != 0) {
                                                *(int*)&fr0.v_l8[1] = *(int*)&fr0.v_l8[1] | 2;
                                                obj10 = (S6_00b2cd90*)*(int*)&fr0.v_l84[0];
                                                break;
                                            }
                                        }
                                    }
                                    obj10 = (S6_00b2cd90*)*(int*)&fr0.v_l84[0];
                                }
                                *(int*)&fr0.v_l8[1] = *(int*)&fr0.v_l8[1] & -3;
                            } while (0);
                            SP::GetPropertyAsKeyInstance((const SP::cPropertyList*)obj10, 16379835, (unsigned int*)&fr0.v_l32);
                            if (fr0.v_l32 == 784127654) {
                                fr0.v_l32 = 0;
                            }
                            SP::GetPropertyAsKeyInstance((const SP::cPropertyList*)*(int*)&fr0.v_l84[0], 16379836, (unsigned int*)&fr0.v_l28);
                            if (fr0.v_l28 == 784127654) {
                                fr0.v_l28 = 0;
                            }
                            SP::GetPropertyAsKeyInstance((const SP::cPropertyList*)*(int*)&fr0.v_l84[0], 16379837, (unsigned int*)&fr0.v_l24);
                            if (*(int*)&fr0.v_l24[0] == 784127654) {
                                *(int*)&fr0.v_l24[0] = 0;
                            }
                            S1_00b2cd90* obj13 = obj2->f_4;
                            if ((unsigned int)(int)obj13 < (unsigned int)obj2->f_8) {
                                obj2->f_4 = (S1_00b2cd90*)((int)obj13 + 36);
                                if (obj13 == 0) {
                                    il2c_f1i = 1;
                                }
                                if (il2c_f1i == 0) {
                                    obj13->f_0 = (int)g_0145fd88;
                                    *(volatile int*)&obj13->f_20 = 0;
                                    obj13->f_4 = (int)fr0.v_l32;
                                    obj13->f_8 = (int)fr0.v_l28;
                                    obj13->f_c = *(int*)&fr0.v_l24[0];
                                    obj13->f_10 = *(float*)&fr0.v_l24[1];
                                    obj13->f_14 = (float)fr0.v_l16;
                                    obj13->f_18 = (float)fr0.v_l12;
                                    obj13->f_1c = *(int*)&fr0.v_l8[0];
                                    obj13->f_20 = *(int*)&fr0.v_l8[1];
                                    il2c_f2j = 1;
                                }
                            }
                            if (il2c_f2j == 0) {
                                if (il2c_f1i == 0) {
                                    (obj2->*reinterpret_cast<void (S3_00b2cd90::*)(S1_00b2cd90*, unsigned int)>(&s00b2a8d0::cPlanetUpdater_s00ff9800::FUN_00b2c300))(obj13, (int)&fr0.v_l36);
                                }
                            }
                        }
                    }
                }
                obj1 = (S4_00b2cd90*)*(int*)&fr0.v_l84[0];
            } while (0);
            n1 = *(int*)&fr0.v_l84[1] + 1;
            *(int*)&fr0.v_l84[1] = n1;
        } while (n1 < n4);
        if (obj1 != 0) {
            obj1->v1();
        }
        n3 = *(int*)&fr0.v_l56[0];
    }
    if (n3 == 0) {
        return;
    }
    if (*(int*)((char*)n3 - 4) != 0) {
        ((void (__cdecl*)(...))static_cast<void (*)(void*)>(&operator delete[]))(n3);
    }
}
