// 0x00bfb930: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bfb020/s00bfb020.cpp, src/game/SPGonzago/_at_00bf0000.cpp.
struct S1_00bfb930;
struct S3_00bfb930;
struct il2c_bv12 { int d[3]; };

extern "C" unsigned char g_01601760[];
extern "C" float g_0168c514;
extern "C" float g_0168c518;
extern "C" float g_0168c51c;
struct C_00a68fb0 { int FUN_00a68fb0(unsigned int); };
struct C_00bd9b60 { int FUN_00bd9b60(); };
struct C_00bddda0 { S1_00bfb930* FUN_00bddda0(unsigned int, unsigned int, il2c_bv12, unsigned int); };
struct C_00c70e00 { int FUN_00c70e00(); };
struct C_00fa0e00 { S3_00bfb930* FUN_00fa0e00(); };
extern "C" int __cdecl FUN_01021260(...);

struct S1_00bfb930 {
    void FUN_00c9ecb0(unsigned int);
};
struct S2_00bfb930 {
    int f_0;
    int f_4;
    int f_8;
};
struct S3_00bfb930 {
    float f_0;
    float f_4;
    float f_8;
};
struct S8_00bfb930 {
    void FUN_00bf9300(unsigned int);
    S2_00bfb930* FUN_00bf9700(unsigned int);
};
struct S4_00bfb930 {
    void FUN_00bfb930();
    int FUN_00bf2f00(unsigned int);
    char pad_0[108];
    S8_00bfb930 f_6c;
    char pad_6d[47];
    int f_9c;
    int f_a0;
    char pad_a4[12];
    int f_b0;
    int f_b4;
};
struct S5_00bfb930 {
    int f_0;
};
struct S7_00bfb930 {
    char pad_0[2844];
    int f_b1c;
    int f_b20;
};
struct S9_00bfb930 {
    char pad_0[4];
    int f_4;
    int f_8;
};
struct S16_00bfb930 {
};
void S4_00bfb930::FUN_00bfb930()
{
    int ob1[4];
    S5_00bfb930* obj1;
    S5_00bfb930* obj2;
    int t1037;
    int t1040;
    int t1041;
    int t1042;
    int buf1[3];
    S1_00bfb930* obj3;
    int t1065;
    int t1088;
    unsigned char n1;
    if (((C_00c70e00*)FUN_01021260())->FUN_00c70e00() == 5) {
        int n2 = (this->f_a0 - this->f_9c) >> 2;
        if (n2 != 0) {
            int r1 = ((C_00a68fb0*)g_01601760)->FUN_00a68fb0(n2);
            int n3 = this->f_9c;
            int n4 = this->f_a0;
            int n5 = *(int*)((char*)n3 + r1 * 4);
            int n6 = 0;
            ob1[0] = n5;
            ob1[2] = n6;
            if (n3 != n4) {
                ob1[1] = 15;
                ob1[3] = 3;
                do {
                    int n7 = (((C_00bd9b60*)*(int*)n3)->FUN_00bd9b60() + 1) / 2;
                    ob1[2] = n7;
                    if (n7 < 3) {
                        obj1 = (S5_00bfb930*)&ob1[2];
                    } else {
                        obj1 = (S5_00bfb930*)&ob1[3];
                    }
                    n6 += obj1->f_0;
                    n3 += 4;
                } while (n3 != n4);
                ob1[2] = n6;
            }
            if (ob1[1] < n6) {
                obj2 = (S5_00bfb930*)&ob1[1];
            } else {
                obj2 = (S5_00bfb930*)&ob1[2];
            }
            int n8 = obj2->f_0;
            int n9 = this->f_b0;
            int n10 = this->f_b4;
            t1037 = 0;
            int n11 = t1037 + 2;
            if (n9 != n10) {
                do {
                    S7_00bfb930* obj4 = (S7_00bfb930*)*(int*)n9;
                    if (obj4->f_b20 == n11) {
                        if (obj4->f_b1c == n11) {
                            ++t1037;
                        }
                    }
                    n9 += 4;
                } while (n9 != n10);
            }
            t1040 = n8 - t1037;
            if (t1040 > (int)0 && (t1041 = (int)(ob1[0]), t1042 = (int)((C_00bd9b60*)(t1041))->FUN_00bd9b60(), t1042 > (int)0)) {
                S8_00bfb930* obj5 = &this->f_6c;
                S2_00bfb930* obj6 = obj5->FUN_00bf9700(546349339);
                int n12 = obj6->f_0;
                int n13 = obj6->f_4;
                int n14 = obj6->f_8;
                if (n12 == 0) {
                    obj5->FUN_00bf9300(546349339);
                    S2_00bfb930* obj7 = obj5->FUN_00bf9700(546349339);
                    n12 = obj7->f_0;
                    n13 = obj7->f_4;
                    n14 = obj7->f_8;
                }
                S16_00bfb930* obj8 = (S16_00bfb930*)&buf1;
                S9_00bfb930* obj9 = (S9_00bfb930*)&buf1;
                *&buf1[0] = n12;
                C_00bddda0* obj10 = (C_00bddda0*)ob1[0];
                int n15 = n11;
                int n16 = 1;
                obj9->f_4 = n13;
                obj9->f_8 = n14;
                obj3 = obj10->FUN_00bddda0(n11, n15, *(il2c_bv12*)obj8, n16);
            } else {
                int n17 = this->f_b0;
                int n18 = this->f_b4;
                t1065 = 0;
                if (n17 != n18) {
                    do {
                        S7_00bfb930* obj11 = (S7_00bfb930*)*(int*)n17;
                        if (obj11->f_b20 == n11) {
                            if (obj11->f_b1c == 0) {
                                ++t1065;
                            }
                        }
                        n17 += 4;
                    } while (n17 != n18);
                }
                if (this->FUN_00bf2f00(0) - t1065 > 0) {
                    S8_00bfb930* obj12 = &this->f_6c;
                    S2_00bfb930* obj13 = obj12->FUN_00bf9700(-1139785242);
                    int n19 = obj13->f_0;
                    int n20 = obj13->f_4;
                    int n21 = obj13->f_8;
                    if (n19 == 0) {
                        obj12->FUN_00bf9300(-1139785242);
                        S2_00bfb930* obj14 = obj12->FUN_00bf9700(-1139785242);
                        n19 = obj14->f_0;
                        n20 = obj14->f_4;
                        n21 = obj14->f_8;
                    }
                    S16_00bfb930* obj15 = (S16_00bfb930*)&buf1;
                    S9_00bfb930* obj16 = (S9_00bfb930*)&buf1;
                    *&buf1[0] = n19;
                    C_00bddda0* obj17 = (C_00bddda0*)ob1[0];
                    int n22 = 0;
                    int n23 = 1;
                    obj16->f_4 = n20;
                    obj16->f_8 = n21;
                    obj3 = obj17->FUN_00bddda0(n11, n22, *(il2c_bv12*)obj15, n23);
                } else {
                    int n24 = this->f_b0;
                    int n25 = this->f_b4;
                    t1088 = 0;
                    if (n24 != n25) {
                        do {
                            S7_00bfb930* obj18 = (S7_00bfb930*)*(int*)n24;
                            if (obj18->f_b20 == n11) {
                                if (obj18->f_b1c == 1) {
                                    ++t1088;
                                }
                            }
                            n24 += 4;
                        } while (n24 != n25);
                    }
                    int n26 = this->FUN_00bf2f00(1) - t1088;
                    int n27 = ob1[0];
                    S3_00bfb930* obj19 = ((C_00fa0e00*)n27)->FUN_00fa0e00();
                    float f1 = obj19->f_0;
                    do {
                        if (!(f1 != g_0168c514)) {
                            if (!(obj19->f_4 != g_0168c518)) {
                                if (!(obj19->f_8 != g_0168c51c)) {
                                    n1 = 0;
                                    break;
                                }
                            }
                        }
                        n1 = 1;
                    } while (0);
                    if (n26 <= 0) {
                        return;
                    }
                    if (n1 == 0) {
                        return;
                    }
                    S8_00bfb930* obj20 = &this->f_6c;
                    S2_00bfb930* obj21 = obj20->FUN_00bf9700(-1051290150);
                    int n28 = obj21->f_0;
                    int n29 = obj21->f_4;
                    int n30 = obj21->f_8;
                    if (n28 == 0) {
                        obj20->FUN_00bf9300(-1051290150);
                        S2_00bfb930* obj22 = obj20->FUN_00bf9700(-1051290150);
                        n28 = obj22->f_0;
                        n29 = obj22->f_4;
                        n30 = obj22->f_8;
                    }
                    S16_00bfb930* obj23 = (S16_00bfb930*)&buf1;
                    S9_00bfb930* obj24 = (S9_00bfb930*)&buf1;
                    *&buf1[0] = n28;
                    int n31 = 1;
                    C_00bddda0* obj25 = (C_00bddda0*)n27;
                    int n32 = 1;
                    obj24->f_4 = n29;
                    obj24->f_8 = n30;
                    obj3 = obj25->FUN_00bddda0(n11, n31, *(il2c_bv12*)obj23, n32);
                }
            }
            obj3->FUN_00c9ecb0(1);
        }
    }
}
