// 0x0099bc00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0099afe0/s0099afe0.cpp, src/game/UTFSpore_Win32/XmlDeserializer.cpp.
#include <string.h>
#pragma intrinsic(wcscmp)
struct S6_0099bc00;
struct S7_0099bc00;
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3();
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
};
struct il2c_vc3 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc4 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(int);
};
struct il2c_vc5 {
    virtual void s0(); virtual void s1();
};

extern "C" unsigned char g_0141a168[];
extern "C" unsigned char g_0141a3d8[];
struct C_00693230 { void FUN_00693230(unsigned int, unsigned int); };
struct C_00900690 { int FUN_00900690(); };
struct C_00928dc0 { void FUN_00928dc0(); };

struct il2c_m1_0099bc00 {
    __forceinline void f() {
        int t1067;
        int t1069;
        t1067 = (int)(*(int*)((char*)this));
        if (t1067 != (int)this) {
            do {
                t1069 = (int)(*(int*)((char*)(t1067)));
                *(int*)((char*)(t1067) + 4) = (int)((int)0);
                *(int*)((char*)(t1067)) = (int)((int)0);
                t1067 = (int)(t1069);
            } while (t1069 != (int)this);
        }
        *(int*)((char*)((int)this) + 4) = (int)((int)this);
        *(int*)((char*)((int)this)) = (int)((int)this);
    }
};
struct il2c_m2_0099bc00 {
    __forceinline int f(int t1002, int (&v_l16)[4], int& v_l24) {
        int t1079;
        int t1080;
        int t1081;
        int t1082;
        int t1083;
        int t1087;
        int t1088;
        int t1091;
        int t1096;
        int t1097;
        int t1101;
        int t1102;
        int t1103;
        int t1107;
        int t1113;
        int t1114;
        int t1119;
        t1079 = (int)(*(int*)((char*)this + 4));
        t1080 = (int)(*(int*)((char*)this + 8));
        t1081 = (int)(*(int*)((char*)(t1079) + (t1080)*4));
        t1082 = (int)(*(volatile int*)((char*)this + 4));
        t1083 = (int)(*(int*)((char*)(t1082)));
        v_l24 = (int)(t1081);
        if (t1083 == (int)0) {
            t1082 = (int)(t1082 + (int)4);
            if ((int)*(int*)((char*)(t1082)) == t1083) {
                do {
                    t1082 = (int)(t1082 + (int)4);
                } while ((int)*(int*)((char*)(t1082)) == (int)0);
            }
            t1083 = (int)(*(volatile int*)((char*)(t1082)));
        }
        t1087 = (int)(t1082);
        if (t1083 != t1081) {
            do {
                t1088 = (int)(*(int*)((char*)(t1083) + 4));
                if (t1088 != (int)0) {
                    t1091 = (int)((il2c_vc3*)(t1088))->s3((int)((int)(-289045630)));
                    if (t1091 != (int)0) {
                        t1096 = (int)((int)&v_l16);
                        t1097 = (int)(t1091);
                        ((il2c_vc4*)(t1097))->s4((int)(t1096));
                        t1101 = (int)((*(int*)&v_l16[0]));
                        t1102 = (int)(*(int*)((char*)(t1101) + 28));
                        if (t1102 != (int)0) {
                            t1103 = (int)((*(int*)&v_l16[1]));
                            ((void (__cdecl*)(int))(t1102))((int)(t1103));
                        }
                    }
                }
                t1107 = (int)(*(int*)((char*)(t1083) + 4));
                ((il2c_vc5*)(t1107))->s1();
                t1083 = (int)(*(int*)((char*)(t1083) + 8));
                if (t1083 == (int)0) {
                    do {
                        t1083 = (int)(*(int*)((char*)(t1087) + 4));
                        t1087 = (int)(t1087 + (int)4);
                    } while (t1083 == (int)0);
                }
            } while (t1083 != v_l24);
        }
        t1113 = (int)(*(int*)((char*)((int)this) + 8));
        t1114 = (int)(*(int*)((char*)((int)this) + 4));
        ((C_00693230*)((int)this))->FUN_00693230((unsigned int)(t1114), (unsigned int)(t1113));
        t1119 = (int)(t1002 + (int)4);
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        return t1119;
    }
};

struct S1_0099bc00 {
    int FUN_0099bc00();
    void FUN_0099a470(unsigned int);
    void FUN_0099afe0(unsigned int);
    int FUN_0099b8a0(unsigned int);
    int FUN_0099bac0();
    char pad_0[88];
    int f_58;
    char pad_5c[40];
    S6_0099bc00* f_84;
    int f_88;
    char pad_8c[8];
    S7_0099bc00* f_94;
};
struct S2_0099bc00 {
    void FUN_00999000();
};
struct S3_0099bc00 {
    int FUN_00fcc210();
};
struct S4_0099bc00 {
    int f_0;
    int f_4;
};
struct S5_0099bc00 {
    char pad_0[4];
    int f_4;
};
struct S6_0099bc00 {
    void FUN_00998fc0(unsigned int);
};
struct S7_0099bc00 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3();
    int FUN_00900660();
};
int S1_0099bc00::FUN_0099bc00()
{
    int t1018;
    int r1;
    int t1032;
    int t1038;
    int t1044;
    int t1045;
    int t1051;
    int buf1[2];
    S5_0099bc00* obj1;
    int buf2[4];
    S2_0099bc00* obj2 = (S2_0099bc00*)this->f_84;
    unsigned char n1 = 1;
    obj2->FUN_00999000();
    int r2 = this->f_94->v3();
    int il2c_f1b = 0;
    if ((unsigned char)r2 != 0) {
        do {
            int r3 = this->f_94->FUN_00900660();
            t1018 = (int)this->f_94;
            if (r3 == 1) {
                il2c_f1b = 1;
                break;
            }
            r1 = ((il2c_vc1*)t1018)->s3();
        } while ((unsigned char)r1 != 0);
    }
    int il2c_f2c = 0;
    if (il2c_f1b == 0) {
        S3_0099bc00* obj3 = (S3_0099bc00*)this->f_94;
        this->FUN_0099a470(obj3->FUN_00fcc210());
        n1 = 0;
    } else {
        t1032 = (int)g_0141a3d8;
        t1038 = (int)wcscmp((const wchar_t*)((int)((C_00900690*)(t1018))->FUN_00900690()), (const wchar_t*)(t1032));
        do {
            if (t1038 == 0) {
                int r4 = this->FUN_0099bac0();
                if ((unsigned char)r4 == 0) {
                    n1 = r4;
                    break;
                }
            } else {
                t1044 = (int)this->f_94;
                t1045 = (int)g_0141a168;
                t1051 = (int)wcscmp((const wchar_t*)((int)((C_00900690*)(t1044))->FUN_00900690()), (const wchar_t*)(t1045));
                if (t1051 != 0) {
                    il2c_f2c = 1;
                    break;
                }
                buf1[0] = t1051;
                int r5 = this->FUN_0099b8a0((int)&buf1);
                if (r5 == 0) {
                    n1 = r5;
                    break;
                }
                this->f_84->FUN_00998fc0(r5);
            }
            this->FUN_0099afe0((int)this + 92);
        } while (0);
    }
    if (il2c_f2c == 0) {
        ((il2c_m1_0099bc00*)((int)this + 92))->f();
        S4_0099bc00* obj4 = (S4_0099bc00*)this->f_88;
        int n2 = obj4->f_0;
        if (n2 != obj4->f_4) {
            do {
                ((il2c_vc2*)*(int*)n2)->s5();
                obj1 = (S5_0099bc00*)this->f_88;
                n2 += 4;
            } while (n2 != obj1->f_4);
        }
        ((C_00928dc0*)((il2c_m2_0099bc00*)((int)this + 100))->f((int)this, buf2, buf1[0]))->FUN_00928dc0();
        ((C_00928dc0*)((int)this + 40))->FUN_00928dc0();
        if (n1 == 0) {
            return this->f_58;
        }
    } else {
        this->FUN_0099a470(801439745);
    }
    return 0;
}
