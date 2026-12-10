// 0x00c37890: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c368c0/s00c368c0.cpp, src/game/SPGonzago/SPGameDataUFO.cpp.
extern "C" void __cdecl FUN_0137e8e0(...);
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
    virtual int s23(int);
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
    virtual int s23(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};
struct il2c_vc3 {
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
struct il2c_vc4 {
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

struct C_0104be20 { float FUN_0104be20(); };
struct C_0104be30 { float FUN_0104be30(); };
struct C_0104fff0 { int FUN_0104fff0(); };

extern "C" bool __fastcall FUN_00c37890(char* self, int edx_unused, int a4, float a8)
{
    int t1005;
    int t1008;
    int t1010;
    int t1019;
    int t1026;
    int t1032;
    int t1039;
    int t1042;
    int t1046;
    float t18;
    float t19;
    float t20;
    double t26;
    float t28;
    float t31;
    bool t1065;
    t1005 = (int)((int)(self));
    switch ((unsigned int)(((int)((int)(*(int*)&a8))))) {
      case 3:
        t1008 = (int)(*(int*)((char*)(t1005) + 1952));
        do {
            break;
          case 2:
            t1008 = (int)(*(int*)((char*)(t1005) + 1948));
            break;
          case 1:
            t1008 = (int)(*(int*)((char*)(t1005) + 1944));
        } while (0);
        if (t1008 != (int)0) {
            t1010 = (int)((C_0104fff0*)(((int)(t1008))))->FUN_0104fff0();
            if ((unsigned char)(t1010) != (unsigned char)0) {
                if ((int)(a4) != (int)0) {
                    t1019 = (int)((il2c_vc0*)(((int)((int)(a4)))))->s23((int)((int)(-1338788861)));
                    t1026 = (int)((il2c_vc1*)(((int)((int)(a4)))))->s23((int)((int)&FUN_0137e8e0));
                    if (((int)(t1019)) == (int)0) {
                        if (t1026 == (int)0) {
                            t1065 = false;
                            return (bool)(t1065);
                        }
                        if ((int)*(int*)((char*)(t1026) + 2844) != (int)2) {
                            t1065 = false;
                            return (bool)(t1065);
                        }
                    }
                    t1032 = (int)((il2c_vc2*)(((int)((int)(a4)))))->s2();
                    t1039 = (int)((il2c_vc3*)(((int)(t1005 + (int)52))))->s11();
                    t1042 = (int)(t1039);
                    t1046 = (int)((il2c_vc4*)(((int)(((int)(t1032))))))->s11();
                    t18 = (float)((float)*(float*)((char*)(t1046)) - (float)*(float*)((char*)(t1042)));
                    t19 = (float)((float)*(float*)((char*)(t1046) + 4) - (float)*(float*)((char*)(t1042) + 4));
                    t20 = (float)((float)*(float*)((char*)(t1046) + 8) - (float)*(float*)((char*)(t1042) + 8));
                    t26 = (double)sqrt((double)((((t18 * t18) + (t20 * t20)) + (t19 * t19))));
                    *(float*)&(a8) = (float)(t26);
                    t28 = (float)((C_0104be20*)(((int)(t1008))))->FUN_0104be20();
                    if ((float)(a8) >= t28) {
                        t31 = (float)((C_0104be30*)(((int)(t1008))))->FUN_0104be30();
                        if (t31 >= (float)(a8)) {
                            return (bool)((true));
                        }
                    }
                }
                t1065 = false;
                return (bool)(t1065);
            }
        }
    }
    return (bool)((false));
}
