// 0x00a790a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a78ce0/s00a78ce0.cpp, src/game/Swarm/_at_00a70000.cpp.
extern "C" float g_01677174;
extern "C" unsigned char g_016778dc[];
extern "C" float __cdecl FUN_00a78f80(float);

struct S1_00a790a0 {
    float f_0;
    float f_4;
    float f_8;
    float f_c;
    float f_10;
    float f_14;
    float f_18;
    int f_1c;
    int f_20;
    char pad_24[12];
    unsigned char f_30;
};
struct S2_00a790a0 {
    void FUN_00a790a0(S1_00a790a0* a4);
    float f_0;
    float f_4;
    float f_8;
    float f_c;
    float f_10;
    int f_14;
};
struct S3_00a790a0 {
    double FUN_009360d0();
};
void S2_00a790a0::FUN_00a790a0(S1_00a790a0* arg1)
{
    double f1;
    double f2;
    int t1055;
    double f3 = arg1->f_0;
    S3_00a790a0* obj1 = (S3_00a790a0*)g_016778dc;
    double f4 = arg1->f_4;
    double f5 = (f4 - f3) * obj1->FUN_009360d0() + f3;
    if (f5 >= f4) {
        f1 = f4;
    } else if (f3 > f5) {
        f1 = f3;
    } else {
        f1 = f5;
    }
    S3_00a790a0* obj2 = (S3_00a790a0*)g_016778dc;
    this->f_0 = f1 + (double)this->f_0;
    double f6 = arg1->f_8;
    double f7 = arg1->f_c;
    double f8 = (f7 - f6) * obj2->FUN_009360d0() + f6;
    if (f8 >= f7) {
        f2 = f7;
    } else if (f6 > f8) {
        f2 = f6;
    } else {
        f2 = f8;
    }
    float f9 = 0.5f;
    float f10 = f2;
    float f11 = arg1->f_18;
    float f12 = 1.0f;
    if (f9 > f11) {
        this->f_8 = f10;
        this->f_4 = arg1->f_18 * f10 * 2.0f;
    } else {
        this->f_8 = (f12 - f11) * f10 * 2.0f;
        this->f_4 = f10;
    }
    if (f12 > arg1->f_18) {
        f9 = FUN_00a78f80(arg1->f_10 + 1.0e-5f);
        f10 = g_01677174;
        f11 = f10;
        float f13 = f11 * f9 + this->f_c;
        this->f_c = f13;
        float t1014w2 = arg1->f_14 * f10;
        if (0.0f > f9) {
            this->f_c = f13 - t1014w2;
        } else {
            this->f_c = t1014w2 + f13;
        }
    } else {
        f10 = g_01677174;
    }
    if (arg1->f_18 > 0.0f) {
        f9 = FUN_00a78f80(arg1->f_10 + 1.0e-5f);
        f10 = g_01677174;
        f11 = f10 * f9 + this->f_10;
        this->f_10 = f11;
        float f14 = arg1->f_14 * f10;
        if (0.0f > f9) {
            this->f_10 = f11 - f14;
        } else {
            this->f_10 = f14 + f11;
        }
    }
    if (arg1->f_1c != arg1->f_20) {
        int n1 = (int)*(volatile int*)&arg1->f_20 - arg1->f_1c;
        int n2 = this->f_14;
        t1055 = n1 >> 2;
        if ((unsigned int)n2 < (unsigned int)t1055) {
            int * vq5310 = &arg1->f_1c;
            f9 = *(float*)((char*)*vq5310 + n2 * 4) * f10 + this->f_c;
            this->f_c = f9;
            if (f9 > f10) {
                this->f_c = f9 - f10;
            }
            f11 = this->f_c;
            if (-f10 > f11) {
                this->f_c = f11 + f10;
            }
            int n3 = n2 + 1;
            this->f_14 = n3;
            if ((unsigned int)n3 >= (unsigned int)t1055) {
                unsigned char n4 = arg1->f_30;
                if (n4 == 0) {
                    this->f_14 = 0;
                    return;
                }
                if (n4 == 1) {
                    --t1055;
                }
                this->f_14 = t1055;
            }
        }
    }
}
