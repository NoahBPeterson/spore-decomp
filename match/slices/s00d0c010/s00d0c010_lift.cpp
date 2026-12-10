// 0x00d0c010: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPCommunityEditor.cpp.
extern "C" void __cdecl FUN_0137e8e0(...);
#include <math.h>
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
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
    virtual void s45();
    virtual int s46(int);
};
struct il2c_bi_fff { float m0; float m1; float m2; __forceinline il2c_bi_fff(const float& p0, const float& p1, const float& p2) { m0 = p0; m1 = p1; m2 = p2; } il2c_bi_fff(const il2c_bi_fff&); };

struct C_00b104c0 { void FUN_00b104c0(float); };
struct C_00b13bb0 { void FUN_00b13bb0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d280(...);
struct C_00bdca30 { void FUN_00bdca30(unsigned int, unsigned int); };
struct C_00c37540 { double FUN_00c37540(); };
struct C_00d0b540 { void FUN_00d0b540(unsigned int, il2c_bi_fff); };

extern "C" void __fastcall FUN_00d0c010(char* self, int edx_unused)
{
    int t1003;
    int t1007;
    int t1010;
    int t1011;
    int t1014;
    int t1017;
    int t1018;
    int v_l24[3];
    int t1019;
    float t1023;
    float t1025;
    int t1026;
    int v_l36[3];
    float t1027;
    float t1032;
    int v_l12[3];
    float t1033;
    float t1034;
    int t1035;
    int t1038;
    int t1046;
    double t22;
    float t1054;
    float t1056;
    float t1058;
    float t26;
    float t27;
    float t28;
    double t34;
    t1003 = *(int*)((char*)(int)self + 64);
    if (t1003 != 0) {
        t1010 = (int)((il2c_vc0*)t1003)->s3(-291823054);
    } else {
        t1010 = 0;
    }
    t1011 = *(int*)((char*)(int)self + 192);
    if (t1011 != 0) {
        t1014 = (int)((il2c_vc1*)t1011)->s46((int)&FUN_0137e8e0);
        if (t1014 != 0) {
            ((C_00bdca30*)t1010)->FUN_00bdca30((unsigned int)(int)&v_l24, (unsigned int)*(int*)((char*)t1014 + 2844));
            ((C_00d0b540*)(int)self)->FUN_00d0b540((unsigned int)(int)&v_l36, il2c_bi_fff(*(float*)&v_l24, *(float*)&v_l24[1], *(float*)&v_l24[2]));
            *(float*)&v_l12[0] = *(float*)&v_l36;
            *(float*)&v_l12[1] = *(float*)&v_l36[1];
            *(float*)&v_l12[2] = *(float*)&v_l36[2];
            if ((int)FUN_00b3d280() != 0) {
                ((C_00b13bb0*)(int)FUN_00b3d280())->FUN_00b13bb0((unsigned int)(int)&v_l12, (unsigned int)0);
            }
            t1046 = (int)FUN_00b3d280();
            if (t1046 != 0) {
                t22 = (double)((C_00c37540*)t1046)->FUN_00c37540();
                if (!(*(float*)&v_l36 != *(float*)&v_l24)) {
                    if (!(*(float*)&v_l36[1] != *(float*)&v_l24[1])) {
                        if (*(float*)&v_l36[2] == *(float*)&v_l24[2]) {
                            return;
                        }
                    }
                }
                t26 = *(float*)&v_l36 - *(float*)&v_l24;
                t27 = *(float*)&v_l36[1] - *(float*)&v_l24[1];
                t28 = *(float*)&v_l36[2] - *(float*)&v_l24[2];
                t34 = (double)sqrt((double)(t26 * t26 + (t27 * t27 + t28 * t28)));
                if (t34 > t22) {
                    ((C_00b104c0*)t1046)->FUN_00b104c0((float)t34);
                    return;
                }
            }
        }
    }
    return;
}
