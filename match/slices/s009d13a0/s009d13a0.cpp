// 0x009d13a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009d0c90/s009d0c90.cpp, src/game/SPCreatureAnim/gait_dynamics.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct S1_009d13a0 {
    char pad_0[8];
    int f_8;
    int f_c;
    int f_10;
};
struct S2_009d13a0 {
    void FUN_009d13a0(S1_009d13a0* a4);
    char pad_0[16];
    float f_10;
    float f_14;
    float f_18;
    float f_1c;
    float f_20;
    float f_24;
    float f_28;
    float f_2c;
    float f_30;
    float f_34;
    float f_38;
    float f_3c;
    float f_40;
    float f_44;
    char pad_48[4];
    int f_4c;
    int f_50;
    char pad_54[12];
    float f_60;
    float f_64;
    float f_68;
    float f_6c;
    float f_70;
    float f_74;
    float f_78;
    float f_7c;
    float f_80;
    float f_84;
    float f_88;
    char pad_8c[12];
    float f_98;
    char pad_9c[32];
    int f_bc;
    int f_c0;
    char pad_c4[16];
    float f_d4;
    float f_d8;
};
struct S3_009d13a0 {
    char pad_0[4];
    int* f_4;
    int f_8;
};
struct S4_009d13a0 {
    char pad_0[108];
    float f_6c;
    float f_70;
    float f_74;
    float f_78;
};
void S2_009d13a0::FUN_009d13a0(S1_009d13a0* arg1)
{
    int buf1[2];
    int t1019;
    int t1021;
    int n1;
    float f1 = 0.0f;
    S2_009d13a0* obj1 = this;
    obj1->f_60 = f1;
    obj1->f_68 = f1;
    obj1->f_6c = f1;
    obj1->f_70 = f1;
    obj1->f_74 = f1;
    obj1->f_78 = f1;
    obj1->f_7c = f1;
    obj1->f_80 = f1;
    obj1->f_84 = f1;
    obj1->f_88 = f1;
    obj1->f_d4 = f1;
    obj1->f_d8 = f1;
    obj1->f_98 = f1;
    S2_009d13a0* obj2 = obj1;
    if (arg1->f_8 != -1) {
        int n2 = (arg1->f_10 - arg1->f_c) / 12;
        int n3 = (obj1->f_c0 - obj1->f_bc) >> 2;
        *(int*)((char*)&buf1 + 4) = n3;
        buf1[0] = n2;
        if ((unsigned int)n3 < (unsigned int)n2) {
            t1019 = (int)((char*)&buf1 + 4);
        } else {
            t1019 = (int)&buf1;
        }
        t1021 = 0;
        if (*(int*)t1019 != t1021) {
            t1019 = (obj1->f_50 - obj1->f_4c) / 56;
            if (t1019 > t1021) {
                buf1[0] = t1021;
                *&buf1[1] = t1019;
                do {
                    int n4 = arg1->f_10 - arg1->f_c;
                    S3_009d13a0* obj3 = (S3_009d13a0*)(obj1->f_4c + *&buf1[0]);
                    int n5 = obj3->f_8;
                    int n6 = n4 / 12;
                    int n7 = (n5 - (int)obj3->f_4) >> 2;
                    t1019 = 0;
                    int il2c_f1c = 0;
                    int il2c_f2d = 0;
                    int il2c_f3e = 0;
                    int il2c_f4f = 0;
                    if (n7 >= 4) {
                        do {
                            if (t1021 >= n6) {
                                il2c_f1c = 1;
                                break;
                            }
                            int * t1046 = obj3->f_4;
                            S4_009d13a0* obj4 = (S4_009d13a0*)t1046[t1019];
                            obj4->f_6c = f1;
                            obj4->f_70 = f1;
                            _ReadWriteBarrier();
                            ++t1021;
                            obj4->f_74 = f1;
                            obj4->f_78 = f1;
                            if (t1021 >= n6) {
                                obj1 = obj2;
                                il2c_f2d = 1;
                                break;
                            }
                            S4_009d13a0* obj5 = (S4_009d13a0*)*(int*)((char*)t1046 + t1019 * 4 + 4);
                            obj5->f_6c = f1;
                            obj5->f_70 = f1;
                            _ReadWriteBarrier();
                            ++t1021;
                            obj5->f_74 = f1;
                            obj5->f_78 = f1;
                            if (t1021 >= n6) {
                                obj1 = obj2;
                                il2c_f3e = 1;
                                break;
                            }
                            S4_009d13a0* obj6 = (S4_009d13a0*)*(int*)((char*)t1046 + t1019 * 4 + 8);
                            obj6->f_6c = f1;
                            obj6->f_70 = f1;
                            _ReadWriteBarrier();
                            ++t1021;
                            obj6->f_74 = f1;
                            obj6->f_78 = f1;
                            if (t1021 >= n6) {
                                obj1 = obj2;
                                il2c_f4f = 1;
                                break;
                            }
                            S4_009d13a0* obj7 = (S4_009d13a0*)*(int*)((char*)t1046 + t1019 * 4 + 12);
                            obj1 = obj2;
                            obj7->f_6c = f1;
                            obj7->f_70 = f1;
                            obj7->f_74 = f1;
                            obj7->f_78 = f1;
                            t1019 += 4;
                            n1 = n7 + -3;
                            ++t1021;
                        } while (t1019 < n1);
                    }
                    if (il2c_f4f == 0) {
                        if (il2c_f3e == 0) {
                            if (il2c_f2d == 0) {
                                if (il2c_f1c == 0) {
                                    do {
                                        if (t1019 < n7) {
                                            do {
                                                if (t1021 >= n6) {
                                                    break;
                                                }
                                                S4_009d13a0* obj8 = (S4_009d13a0*)obj3->f_4[t1019];
                                                obj8->f_6c = f1;
                                                _ReadWriteBarrier();
                                                ++t1019;
                                                ++t1021;
                                                obj8->f_70 = f1;
                                                obj8->f_74 = f1;
                                                obj8->f_78 = f1;
                                            } while (t1019 < n7);
                                            break;
                                            obj1 = obj2;
                                        }
                                    } while (0);
                                }
                            }
                        }
                    }
                    buf1[0] = buf1[0] + 56;
                    *(int*)((char*)&buf1 + 4) = *(int*)((char*)&buf1 + 4) - 1;
                } while (*(int*)((char*)&buf1 + 4) != 0);
            }
            obj1->f_64 = f1;
        }
    }
    obj1->f_10 = f1;
    obj1->f_14 = f1;
    obj1->f_18 = f1;
    obj1->f_1c = f1;
    obj1->f_20 = f1;
    obj1->f_24 = f1;
    obj1->f_28 = f1;
    obj1->f_2c = f1;
    obj1->f_30 = f1;
    obj1->f_34 = f1;
    obj1->f_38 = f1;
    obj1->f_3c = f1;
    obj1->f_40 = f1;
    obj1->f_44 = f1;
}
