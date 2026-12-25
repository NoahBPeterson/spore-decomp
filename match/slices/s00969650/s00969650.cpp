// 0x00969650: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00968da0/s00968da0.cpp, src/game/UTFSpore_Win32/ComboBox.cpp.
extern "C" int __cdecl FUN_00885bd0(...);
struct C_00894670 { int FUN_00894670(unsigned int, unsigned int); };

struct S1_00969650 {
    float f_0;
    float f_4;
};
struct S2_00969650 {
    bool FUN_00969650(int a4, S1_00969650* a8);
    char pad_0[192];
    int f_c0;
    char pad_c4[388];
    int f_248;
    int f_24c;
};
struct S3_00969650 {
    int f_0;
    int f_4;
};
struct S4_00969650 {
    float f_0;
};
struct B1_00969650 {
    void FUN_0089c540();
    void FUN_0089d820(unsigned int);
    void FUN_0089dc00(unsigned int, unsigned int, float, float, float, float, unsigned int, unsigned int, unsigned int);
    int m[332];
};
struct B2_00969650 {
    void FUN_008323d0();
    void FUN_00898bd0(unsigned int);
    void FUN_0089cbc0(unsigned int);
    int m[44];
};
bool S2_00969650::FUN_00969650(int arg1, S1_00969650* arg2)
{
    B1_00969650 n1;
    B2_00969650 n2;
    struct { int m0; float m1; float m2; float m3; } ob1;
    S4_00969650* obj1;
    float f1 = 40.0f;
    float f2 = 10.0f;
    int n3 = this->f_248;
    ob1.m2 = f1;
    ob1.m3 = f2;
    int il2c_f1f = 0;
    int il2c_f2g = 0;
    int il2c_f3h = 0;
    for (;;) {
        if (n3 != this->f_24c) {
            C_00894670* obj2 = (C_00894670*)FUN_00885bd0(1);
            if (obj2 == 0) {
                break;
            }
            int r1 = obj2->FUN_00894670(this->f_c0, 0);
            if (this->f_c0 != 0) {
                n1.FUN_0089d820(0);
                n2.FUN_00898bd0(0);
                int n4 = (this->f_24c - this->f_248) >> 4;
                if ((unsigned int)n4 > 0) {
                    int n5 = 0;
                    ob1.m0 = n4;
                    do {
                        S3_00969650* obj3 = (S3_00969650*)(this->f_248 + n5);
                        n2.FUN_0089cbc0(1);
                        int n6 = obj3->f_0;
                        n1.FUN_0089dc00(n6, (obj3->f_4 - n6) >> 1, 0.0f, 0.0f, 100000.0f, 100000.0f, r1, (int)&n2.m, 0);
                        float f3 = *(float*)&n2.m[38];
                        S4_00969650* obj4 = (S4_00969650*)&n2.m[38];
                        if (!(f3 > ob1.m2)) {
                            obj4 = (S4_00969650*)&ob1.m2;
                        }
                        ob1.m2 = obj4->f_0;
                        float f4 = *(float*)&n2.m[40] - *(float*)&n2.m[41];
                        ob1.m1 = f4;
                        S4_00969650* obj5 = (S4_00969650*)&ob1.m1;
                        if (!(f4 > ob1.m3)) {
                            obj5 = (S4_00969650*)&ob1.m3;
                        }
                        float f5 = obj5->f_0;
                        n5 += 16;
                        ob1.m0 = (int)(ob1.m0 - 1);
                        ob1.m3 = f5;
                    } while (ob1.m0 != 0);
                }
                n2.FUN_008323d0();
                n1.FUN_0089c540();
            }
            f1 = ob1.m2;
            f2 = ob1.m3;
        }
        arg2->f_4 = f2 + 6.0f;
        float f6 = f1 * 0.33333334f;
        obj1 = (S4_00969650*)&ob1.m1;
        if (!(f6 > f2)) {
            il2c_f1f = 1;
            break;
        }
        float f7 = f2 + f1 + 4.0f;
        ob1.m1 = f7;
        *(float*)&ob1.m0 = 30.0f;
        if (f7 > 30.0f) {
            il2c_f3h = 1;
            break;
        }
        il2c_f2g = 1;
        break;
    }
    if (il2c_f3h == 0) {
        for (;;) {
            if (il2c_f2g == 0) {
                if (il2c_f1f == 0) {
                    return false;
                }
                float f8 = f1 * 2.0f + 4.0f;
                ob1.m1 = f8;
                *(float*)&ob1.m0 = 30.0f;
                if (f8 > 30.0f) {
                    break;
                }
            }
            obj1 = (S4_00969650*)&ob1.m0;
            break;
        }
    }
    arg2->f_0 = obj1->f_0;
    return true;
}
