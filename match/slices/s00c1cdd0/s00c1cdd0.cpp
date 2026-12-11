// 0x00c1cdd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c1c9f0/s00c1c9f0.cpp, src/game/SPGonzago/SPCreatureBase.cpp.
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
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual int s45(int);
};

struct C_00c0c080 { int FUN_00c0c080(unsigned int); };
struct C_00c15dc0 { void FUN_00c15dc0(float); };
struct C_00c1aed0 { void FUN_00c1aed0(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00c1cdd0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1006;
    int t1012;
    int t1013;
    int t1017;
    int t28;
    int t1018;
    float t1022;
    int t1024;
    int t21;
    int t29;
    double t25;
    float t30;
    float t1031;
    float t1032;
    float t1033;
    float t1034;
    float t1035;
    float t1036;
    float t1037;
    float t1038;
    float t1039;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 2900) != (int)0) {
        t1003 = (int)((C_00c0c080*)((int)(self)))->FUN_00c0c080((unsigned int)((int)13));
        if (t1003 == (int)(-1)) {
            t1006 = (int)(t1002);
            t1003 = (int)((C_00c0c080*)(t1006))->FUN_00c0c080((unsigned int)((int)82));
        }
        t1012 = (int)(t1002);
        t1013 = (int)((il2c_vc0*)(t1012))->s45((int)(t1003));
        if (t1013 != (int)0) {
            if ((unsigned char)*(unsigned char*)((char*)(t1002) + 2993) != (unsigned char)0) {
                t1017 = (int)((int)(a4));
                t28 = (int)(t1017);
                t1018 = (int)(t1002);
                ((C_00c15dc0*)(t1018))->FUN_00c15dc0((float)(((((unsigned int)(t28)) * (float)(0.001f)) * (float)*(float*)((char*)(t1013) + 260))));
                if (!(((float)(*(float*)((char*)(t1002) + 3672))) != (float)(0.0f))) {
                    t1024 = (int)(t1002);
                    ((C_00c1aed0*)(t1024))->FUN_00c1aed0((unsigned int)((int)0), (unsigned int)((int)0));
                }
            }
        }
        if ((unsigned char)*(unsigned char*)((char*)(t1002) + 2910) == (unsigned char)0) {
            t21 = (int)((int)*(int*)((char*)(t1002) + 2904) & (int)2048);
            if (t21 == (int)0) {
                t29 = (int)((int)(a4));
                t25 = (double)pow((double)((double)(0.10000000149011612)), (double)((((unsigned int)(t29)) * (float)(0.001f))));
                t30 = (float)(t25);
                t1031 = (float)((float)(1.0f));
                if ((unsigned char)*(unsigned char*)((char*)(t1002) + 2993) != (unsigned char)0) {
                    t1032 = (float)((float)(0.2f));
                } else {
                    t1032 = (float)(t1031);
                }
                t1039 = (float)(((float)(((float)(t1031 - t30)) * t1032)) + ((float)(((float)(*(float*)((char*)(t1002) + 2940))) * t30)));
                *(float*)((char*)(t1002) + 2940) = (float)(t1039);
                if (t1039 > (float)(0.95f)) {
                    *(float*)((char*)(t1002) + 2940) = (float)(t1031);
                }
                *(float*)((char*)(((int)(*(int*)((char*)(t1002) + 2900)))) + 128) = (float)(*(float*)((char*)(t1002) + 2940));
            }
        }
    }
    return;
}
