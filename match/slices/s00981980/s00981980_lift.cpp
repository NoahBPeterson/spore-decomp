// 0x00981980: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/UTFSpore_Win32/Scrollbar.cpp.
struct il2c_gm0 { void m(); };
typedef void (il2c_gm0::*il2c_gp0)();
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual int s6(int, int, int);
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual int s6(int, int, int);
};

struct S1_00981980 {
    float f_0;
    float f_4;
};
struct S2_00981980 {
    float f_0;
};
extern "C" bool __fastcall FUN_00981980(char* self, int edx_unused, int arg3, S1_00981980* arg4)
{
    int t1006;
    int t1019;
    int buf1[2];
    S2_00981980* obj1;
    S2_00981980* obj2;
    S2_00981980* obj3;
    S2_00981980* obj4;
    __declspec(align(8)) int il2c_al = 0;
    t1006 = (int)self;
    if (arg3 != 0) {
        return false;
    }
    (((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)(t1006))))) + 152))))();
    if (*(int*)((char*)t1006 + 0x1e0) == 0) {
        return false;
    }
    float f1 = 0.0f;
    t1019 = 0;
    float f2 = f1;
    float f3 = f1;
    float f4 = f1;
    unsigned char n1 = 1;
    if (*(int*)((char*)t1006 + 0x230) == 1) {
        do {
            if (t1019 != 0) {
                if ((unsigned char)((il2c_vc1*)*(int*)((char*)t1006 + 0x1e0))->s6((int)&buf1, 0, t1019) != 0) {
                    float f5 = *(float*)&buf1[1];
                    if (f5 > f3) {
                        f3 = f5;
                    }
                    float f6 = *(float*)&buf1;
                    if (t1019 == 1 || t1019 == 6) {
                        f2 = f6 + f2;
                    }
                    if (t1019 == 3 || t1019 == 4) {
                        if (f6 > f4) {
                            obj1 = (S2_00981980*)&buf1;
                        } else {
                            obj1 = (S2_00981980*)&f4;
                        }
                        f4 = obj1->f_0;
                    }
                    n1 = 0;
                }
            }
            ++t1019;
        } while ((unsigned int)t1019 < 7);
        f2 = f4 + f2;
    } else {
        do {
            if (t1019 != 0) {
                if ((unsigned char)((il2c_vc2*)*(int*)((char*)t1006 + 0x1e0))->s6((int)&buf1, 0, t1019) != 0) {
                    float f7 = *(float*)&buf1;
                    if (f7 > f2) {
                        f2 = f7;
                    }
                    float f8 = *(float*)&buf1[1];
                    if (t1019 == 1 || t1019 == 6) {
                        f3 = f8 + f3;
                    }
                    if (t1019 == 3 || t1019 == 4) {
                        if (f8 > f4) {
                            obj2 = (S2_00981980*)&buf1[1];
                        } else {
                            obj2 = (S2_00981980*)&f4;
                        }
                        f4 = obj2->f_0;
                    }
                    n1 = 0;
                }
            }
            ++t1019;
        } while ((unsigned int)t1019 < 7);
        f3 = f4 + f3;
    }
    if (n1 != 0) {
        return false;
    }
    float f9 = 14.0f;
    float f10 = f9;
    if (f9 > f2) {
        obj3 = (S2_00981980*)&f10;
    } else {
        obj3 = (S2_00981980*)&f2;
    }
    arg4->f_0 = obj3->f_0;
    float f11 = f9;
    if (f9 > f3) {
        obj4 = (S2_00981980*)&f11;
    } else {
        obj4 = (S2_00981980*)&f3;
    }
    arg4->f_4 = obj4->f_0;
    return true;
}
