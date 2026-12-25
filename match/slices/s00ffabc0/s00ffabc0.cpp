// 0x00ffabc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPSimulatorPlanet.cpp.
struct S1_00ffabc0;
struct S2_00ffabc0;
extern "C" void __cdecl FUN_00acdff0(...);
extern "C" void __cdecl FUN_00ad48b0(...);
extern "C" void __cdecl FUN_00b1e500(...);
extern "C" void __cdecl FUN_00cd7d10(...);
extern "C" void __cdecl FUN_00d3d420(...);

extern "C" unsigned char g_01495078[];
struct C_008e7f80 { int FUN_008e7f80(); };
extern "C" int __cdecl FUN_00932e80(...);
struct C_00a1ad60 { S1_00ffabc0* FUN_00a1ad60(); };
extern "C" int __cdecl FUN_00a206f0(...);
struct C_00b21340 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d2a0(...);
extern "C" int __cdecl FUN_00b3d2c0(...);
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00ba9370 { S2_00ffabc0* FUN_00ba9370(unsigned int); };
struct C_00bd9b60 { int FUN_00bd9b60(); };
struct C_00c004c0 { int FUN_00c004c0(unsigned int); };
struct C_00c70e00 { int FUN_00c70e00(); };
struct C_00c71e30 { int FUN_00c71e30(); };
struct C_00d01f50 { int FUN_00d01f50(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00ffbe50(...);
extern "C" int __cdecl FUN_01021260(...);
extern "C" int __cdecl FUN_01021300(...);

struct S1_00ffabc0 {
    int FUN_00c38500();
};
struct S2_00ffabc0 {
    bool FUN_00c309e0();
};
struct S3_00ffabc0 {
    void FUN_00ffabc0();
    char pad_0[16];
    int f_10;
    unsigned char f_14;
};
struct S4_00ffabc0 {
    int* f_0;
    int f_4;
};
struct S5_00ffabc0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual int v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual int v19();
    bool FUN_00c372b0();
    char pad_4[1672];
    int f_68c;
    char pad_690[132];
    int f_714;
};
struct S6_00ffabc0 {
    int f_0;
    int f_4;
};
struct S7_00ffabc0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(int);
    virtual void v15(int, float);
    virtual void v16(int, int);
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual int v22();
};
void S3_00ffabc0::FUN_00ffabc0()
{
    int t1013;
    int t1014;
    int t1021;
    unsigned char v_l40;
    int v_l32_2;
    int n1;
    int t1099;
    int t1103;
    int t1104;
    float t1106;
    int t1107;
    int n2 = 1;
    int r1 = FUN_01021260();
    int n3 = r1;
    t1013 = ((C_00c71e30*)r1)->FUN_00c71e30();
    int n4 = t1013;
    t1014 = FUN_01021300();
    int n5 = t1014;
    if (t1013 == (int)0 || !(t1013 != t1014 && (t1021 = (int)((C_00d01f50*)((int)FUN_00b3d2c0()))->FUN_00d01f50((unsigned int)(t1013), (unsigned int)(t1014)), v_l40 = (unsigned char)((int)1), (unsigned char)(t1021) != (unsigned char)0))) {
    int & t1021_r = t1021;
        v_l40 = 0;
    }
    unsigned char n6 = 0;
    unsigned char n7 = 0;
    unsigned char n8 = 0;
    unsigned char n9 = 0;
    S1_00ffabc0* obj1 = ((C_00a1ad60*)FUN_00ffbe50())->FUN_00a1ad60();
    C_00b21340* obj2 = (C_00b21340*)FUN_00b3d300();
    S4_00ffabc0* obj3 = (S4_00ffabc0*)(obj2->FUN_00b21340((int)&FUN_00cd7d10, (int)&FUN_00d3d420, (int)&FUN_00ad48b0, (int)&FUN_00b1e500, 26131164) + 4);
    int n10 = (obj3->f_4 - (int)obj3->f_0) >> 2;
    int n11 = 0;
    if (n10 > 0) {
        do {
            S5_00ffabc0* obj4 = (S5_00ffabc0*)obj3->f_0[n11];
            int n12 = obj4->f_714;
            int r2 = obj4->v19();
            int n13 = r2;
            S2_00ffabc0* obj5 = ((C_00ba9370*)FUN_00b3d2a0())->FUN_00ba9370(r2);
            if ((unsigned char)obj4->v11() == 0) {
                if (!obj4->FUN_00c372b0()) {
                    if (((C_008e7f80*)((int)obj4 + 1288))->FUN_008e7f80() != 2) {
                        if (n6 == 0 && (n12 == 4 || n12 == 2)) {
                            if (n13 == -1) {
                                n6 = 1;
                            } else {
                                S2_00ffabc0* obj6 = obj5;
                                if (obj6 != 0) {
                                    if (obj6->FUN_00c309e0()) {
                                        n6 = 1;
                                    }
                                }
                            }
                        } else if (n7 == 0 && n12 == 8) {
                            S2_00ffabc0* obj7 = obj5;
                            if (obj7 != 0) {
                                if (obj7->FUN_00c309e0()) {
                                    n7 = 1;
                                }
                            }
                        } else if (n8 == 0 && n12 == 6) {
                            if (obj4->f_68c == (int)obj1) {
                                n8 = 1;
                            }
                        } else if (n9 == 0) {
                            if (n12 == 11) {
                                n9 = 1;
                            }
                        }
                    }
                }
            }
            n1 = n11;
            n11 = n1 + 1;
        } while (n1 + 1 < n10);
        r1 = n3;
    }
    int n14 = 0;
    v_l32_2 = n14;
    C_00b21340* obj8 = (C_00b21340*)FUN_00b3d300();
    S6_00ffabc0* obj9 = (S6_00ffabc0*)(obj8->FUN_00b21340((int)&FUN_00cd7d10, (int)&FUN_00d3d420, (int)&FUN_00acdff0, (int)&FUN_00b1e500, 25969640) + 4);
    int n15 = (obj9->f_4 - obj9->f_0) >> 2;
    t1099 = ((C_00c70e00*)r1)->FUN_00c70e00();
    if (t1099 == 5) {
        if (n4 != n5) {
            t1103 = 0;
            if (n15 > 0) {
                do {
                    t1099 = obj9->f_0;
                    t1104 = *(int*)((char*)t1099 + t1103 * 4);
                    if (100.0f >= *(float*)((char*)t1104 + 0x748)) {
                        if (v_l40 != (unsigned char)0 || (t1106 = *(float*)((char*)(t1104) + 544), !(!(t1106 > 0.0f) && (t1107 = (int)(t1104), t1099 = (int)((C_00c004c0*)(t1107))->FUN_00c004c0((unsigned int)((int)0)), (unsigned char)(t1099) == (unsigned char)0)))) {
                            t1099 = ((C_00bd9b60*)t1104)->FUN_00bd9b60();
                            if (t1099 > 0) {
                                ++v_l32_2;
                            }
                        }
                    }
                    ++t1103;
                } while (t1103 < n15);
                n14 = v_l32_2;
            }
        }
    }
    if (v_l40 != 0) {
        if (n14 == 0) {
            n2 = 2;
        }
    }
    if (n14 == 1 || !(n6 == 0 && (n9 == 0 && (n8 == 0 && n7 == 0)))) {
        n2 = 3;
    }
    if (n14 > 1) {
        n2 = 4;
    }
    S1_00ffabc0* obj10 = obj1;
    if (obj10 != 0) {
        t1099 = obj10->FUN_00c38500();
        if ((unsigned char)t1099 != 0) {
            n2 = 1;
        }
    }
    int n16 = n2;
    if (this->f_10 != n16) {
        int r3 = FUN_00932e80(g_01495078, -2128831035, 1);
        t1099 = FUN_00a206f0();
        S7_00ffabc0* obj11 = (S7_00ffabc0*)t1099;
        if (obj11 != 0) {
            obj11->v14(63820201);
            obj11->v16(55006119, r3);
            obj11->v15(55006122, n16);
            t1099 = obj11->v22();
        }
        this->f_10 = n16;
    }
    this->f_14 = this->f_10 != 1;
}
