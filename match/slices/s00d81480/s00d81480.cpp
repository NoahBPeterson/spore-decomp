// 0x00d81480: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual int s48(int, float, float);
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11();
};

struct C_00bc98f0 { void FUN_00bc98f0(unsigned int, unsigned int); };
struct C_00c0d560 { bool FUN_00c0d560(unsigned int, float, float); };
struct C_00c0e0c0 { bool FUN_00c0e0c0(unsigned int); };
struct C_00c12310 { void FUN_00c12310(unsigned int, unsigned int, unsigned int); };
struct C_00c1c1d0 { void FUN_00c1c1d0(unsigned int, unsigned int, float, float); };
struct C_00c42e20 { int FUN_00c42e20(); };
extern "C" float __cdecl FUN_00d38a30(...);
extern "C" int __cdecl FUN_00d99470(...);

struct il2c_m1_00d81480 {
    __forceinline void f(int a24, int a4) {
        int t1074;
        int t1075;
        float t1078;
        float t1079;
        float t1080;
        float t1081;
        float t1082;
        float t1083;
        float t1084;
        float t1086;
        float t1089;
        int t1092;
        if ((unsigned char)((int)((C_00c42e20*)((int)this))->FUN_00c42e20()) != (unsigned char)0) {
            t1074 = (int)((int)(a24) + (int)8);
            t1075 = (int)((il2c_vc1*)((int)this))->s11();
            t1078 = *(float*)((char*)(t1075));
            t1079 = (float)(t1078 - (float)*(float*)((char*)(t1074)));
            t1080 = *(float*)((char*)(t1075) + 4);
            t1081 = (float)(t1080 - (float)*(float*)((char*)(t1074) + 4));
            t1082 = *(float*)((char*)(t1075) + 8);
            t1083 = (float)(t1082 - (float)*(float*)((char*)(t1074) + 8));
            t1084 = t1079;
            t1086 = t1081;
            t1089 = t1083;
            float rs1 = t1084 * t1079;
            rs1 += t1086 * t1081;
            rs1 += t1089 * t1083;
            if (rs1 > 1.0f) {
                t1092 = (int)((int)(a4));
                ((C_00c1c1d0*)(t1092))->FUN_00c1c1d0((unsigned int)((int)2), (unsigned int)(t1074), (float)1, 2.0f);
            }
        }
    }
};

struct S1_00d81480 {
    bool FUN_00c12400(unsigned int);
    void FUN_00c1d5e0(unsigned int, unsigned int, unsigned int);
};
struct S2_00d81480 {
    int FUN_00c149c0(unsigned int, unsigned int, unsigned int, unsigned int);
};
extern "C" bool __cdecl FUN_00d81480(int a4, int arg2, int arg3, int arg4, int arg5, int a24, int arg7, float arg8)
{
    int t1008;
    int t1060;
    unsigned char t35;
    int t1063;
    int t1064;
    unsigned char t37;
    char* __restrict rp_a4 = (char*)(a4);
    char* __restrict rp_a24 = (char*)(a24);
    int n1 = *(int*)(rp_a24 + 20);
    int & t1002_r = n1;
    int r1 = FUN_00d99470((unsigned int)t1002_r);
    t1008 = r1;
    if (t1008 == 0) {
        ((C_00bc98f0*)(*(int*)((char*)a4 + 0xb4c) + 8))->FUN_00bc98f0(256, r1);
        return false;
    }
    int n2 = *(int*)((char*)a24 + 0x18);
    S1_00d81480* obj1 = (S1_00d81480*)a4;
    if (n2 != 0) {
        if (obj1->FUN_00c12400(n2)) {
            ((C_00bc98f0*)(*(int*)((char*)a4 + 0xb4c) + 8))->FUN_00bc98f0(256, 0);
            return false;
        }
    } else {
        obj1->FUN_00c1d5e0(1, -944347755, 302021776);
        float f1 = FUN_00d38a30(1, a4);
        float f2 = FUN_00d38a30(2, a4);
        if (!((C_00c0d560*)a4)->FUN_00c0d560(t1008, f1, 0.0f)) {
            if ((unsigned char)((il2c_vc0*)a4)->s48(t1008, f2, 0.0f) == 0) {
                float f3 = 0.0f;
                float f4 = *(float*)a24 - arg8;
                *(float*)a24 = f4;
                if (f3 > f4) {
                    float f5 = *(float*)((char*)a24 + 4) - arg8;
                    *(float*)((char*)a24 + 4) = f5;
                    if (f3 > f5) {
                        return false;
                    }
                    t1060 = *(int*)((char*)t1008 + 0xb58);
                    t35 = (unsigned char)((unsigned int)*(int*)((char*)t1008 + 0xb58) >> 9) & 1;
                    if (t35 != (unsigned char)0 || (t1063 = (int)(t1060), t1064 = (int)((unsigned int)(t1063) >> (int)8), t37 = (unsigned char)((unsigned char)(t1064) & (unsigned char)1), t37 != (unsigned char)0)) {
                        ((il2c_m1_00d81480*)(a4 + 192))->f(a24, a4);
                    }
                }
                if (((C_00c0e0c0*)a4)->FUN_00c0e0c0(51616339)) {
                    return true;
                }
                ((C_00c12310*)a4)->FUN_00c12310(51616339, -1, 0);
                return true;
            }
        }
        S2_00d81480* obj2 = (S2_00d81480*)a4;
        void* __restrict tp1 = (void*)(t1008 + (int)192);
        *(int*)((char*)a24 + 0x18) = obj2->FUN_00c149c0(51616380, (int)tp1, -1, -1);
    }
    return true;
}
