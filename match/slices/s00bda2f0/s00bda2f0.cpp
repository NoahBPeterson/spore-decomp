// 0x00bda2f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bda190/s00bda190.cpp.
#include <math.h>
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual int s27();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual int s22();
};

extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b894a0 { int FUN_00b894a0(unsigned int); };

struct il2c_Vf { float x, y, z; };
extern "C" bool __cdecl FUN_00bda2f0(int a4, int a8)
{
    bool t1001;
    int t1011;
    int t1014;
    int t1017;
    int t1018;
    int t1019;
    int t1022;
    il2c_Vf il2c_v0;
    int t1025;
    double t17;
    int t1030;
    int t1031;
    bool t1036;
    bool t1040;
    if ((int)(a4) != (int)7) {
        if ((int)(a4) != (int)4) {
            if ((int)(a4) != (int)11) {
                t1001 = true;
                return (bool)(t1001);
            }
        }
    }
    t1011 = (int)((C_00b894a0*)((int)FUN_00b3d350()))->FUN_00b894a0((unsigned int)((int)(a8)));
    t1014 = (int)(t1011);
    if (t1014 != (int)0) {
        t1017 = (int)(t1014 + (int)288);
        t1018 = (int)(t1017);
        t1019 = (int)((il2c_vc0*)(t1018))->s11();
        t1022 = (int)(t1014);
        il2c_v0.x = (float)(((float)*(float*)((char*)((int)(a8))) - (float)*(float*)((char*)(t1019))));
        il2c_v0.y = (float)(((float)*(float*)((char*)((int)(a8)) + 4) - (float)*(float*)((char*)(t1019) + 4)));
        il2c_v0.z = (float)(((float)*(float*)((char*)((int)(a8)) + 8) - (float)*(float*)((char*)(t1019) + 8)));
        t1025 = (int)((il2c_vc1*)(t1022))->s27();
        t17 = (double)sqrt((double)((((il2c_v0.z * il2c_v0.z) + (il2c_v0.y * il2c_v0.y)) + (il2c_v0.x * il2c_v0.x))));
        if ((float)*(float*)((char*)(t1025) + 604) > (float)(t17)) {
            t1030 = (int)(t1017);
            t1031 = (int)((il2c_vc2*)(t1030))->s22();
            if ((unsigned char)(t1031) == (unsigned char)0) {
                t1036 = true;
                return (bool)(t1036);
            }
        }
    }
    t1040 = false;
    return (bool)(t1040);
}
