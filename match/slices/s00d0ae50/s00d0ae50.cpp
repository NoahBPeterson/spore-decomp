// 0x00d0ae50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d0a160/s00d0a160.cpp, src/game/SPGonzago/SPCommunityEditor.cpp.
#include <math.h>
struct il2c_so3 { int m0; int m1; int m2; };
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
    virtual int s20();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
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
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15(int, int);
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
    virtual void s11();
    virtual int s12();
};
struct il2c_vc5 {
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
    virtual void s14(int);
};
struct il2c_vc6 {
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
    virtual void s15(int);
};

extern "C" unsigned char g_013f5cac[];
struct C_005cc690 { void FUN_005cc690(); };
struct C_005cc750 { void FUN_005cc750(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067cab0(...);
extern "C" int __cdecl FUN_0067dd10(...);
extern "C" void __cdecl FUN_00698e00(...);
struct C_006b5060 { void FUN_006b5060(); };
struct C_006b5240 { void FUN_006b5240(); };
struct C_006b54b0 { void FUN_006b54b0(unsigned int, unsigned int, unsigned int); };
struct C_006b55c0 { int FUN_006b55c0(); };
struct C_007c4900 { void FUN_007c4900(unsigned int, unsigned int); };
struct C_008017f0 { void FUN_008017f0(unsigned int); };
extern "C" int __cdecl FUN_00b33e60(...);
extern "C" int __cdecl FUN_00b3d240(...);
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b7f1f0 { void FUN_00b7f1f0(unsigned int, unsigned int, unsigned int); };
struct C_00d0a3f0 { int FUN_00d0a3f0(unsigned int); };

struct il2c_m1_00d0ae50 {
    __forceinline void f() {
        int t1066;
        t1066 = (int)(*(int*)((char*)this));
        if (t1066 != (int)0) {
            ((C_005cc690*)(t1066))->FUN_005cc690();
        }
    }
};

extern "C" int __fastcall FUN_00d0ae50(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1003;
    int t1006;
    int t1010;
    int t1014;
    int t1016;
    int t1022;
    int t1031;
    int t1037;
    int t1043;
    float t23;
    float t24;
    float t25;
    float t31;
    int t1071;
    int t1074;
    int t1075;
    int t1079;
    int t1083;
    int t1084;
    int t1087;
    int t1088;
    int t1096;
    int t1097;
    int t1105;
    int t1124;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 64));
    if (t1003 != (int)0) {
        t1006 = (int)((il2c_vc0*)(t1003))->s3((int)((int)(-291823054)));
        if (t1006 != (int)0) {
            if ((int)*(int*)((char*)(t1002) + 192) != (int)0) {
                int v_l36[4];
                int v_l84[3];
                int v_l72[3];
                int v_l60[3];
                int v_l48[3];
                t1010 = (int)FUN_0067dd10();
                t1014 = (int)(t1010);
                t1016 = (int)((il2c_vc1*)(t1014))->s20();
                t1022 = (int)(t1016);
                ((C_007c4900*)((int)((il2c_vc2*)(t1022))->s7()))->FUN_007c4900((unsigned int)(((int)((int)&v_l60))), (unsigned int)(((int)((int)&v_l48))));
                t1031 = (int)FUN_00b3d240();
                t1037 = (int)(t1031);
                ((il2c_vc3*)(t1037))->s15((int)(((int)((int)&v_l72))), (int)((int)1));
                t1043 = (int)(t1002 + (int)264);
                FUN_00698e00((unsigned int)(((int)((int)&v_l84))), (unsigned int)(t1043), (unsigned int)(((int)((int)&v_l60))), (unsigned int)(((int)((int)&v_l72))));
                ((C_00b7f1f0*)((int)FUN_00b3d350()))->FUN_00b7f1f0((unsigned int)(((int)((int)&v_l36))), (unsigned int)(((int)((int)&v_l84))), (unsigned int)(((il2c_vc4*)(((int)(*(int*)((char*)(t1002) + 192)))))->s12()));
                t23 = (float)((*(float*)&v_l84) - (float)*(float*)((char*)(t1043)));
                t24 = (float)((*(float*)&v_l84[1]) - (float)*(float*)((char*)(t1043) + 4));
                t25 = (float)((*(float*)&v_l84[2]) - (float)*(float*)((char*)(t1043) + 8));
                t31 = (float)sqrt((double)(t23 * t23 + (t24 * t24 + t25 * t25)));
                if (15.0f > t31) {
                    *(il2c_so3*)((char*)&v_l84) = *(il2c_so3*)((char*)(t1043));
                    ((il2c_m1_00d0ae50*)((int)(t1002 + (int)132)))->f();
                } else if ((int)*(int*)((char*)(t1002) + 132) != (int)0) {
                    int v_l20[5];
                    t1071 = (int)FUN_00b33e60((unsigned int)(((int)(*(int*)((char*)(t1002) + 192)))));
                    t1074 = (int)((int)&v_l20);
                    t1075 = (int)(t1071);
                    ((C_006b5060*)(t1074))->FUN_006b5060();
                    t1079 = (int)((int)&v_l20);
                    ((C_006b54b0*)(t1079))->FUN_006b54b0((unsigned int)((int)(-600500890)), (unsigned int)((int)1073741840), (unsigned int)((int)g_013f5cac));
                    t1083 = (int)(t1002);
                    t1084 = (int)((C_00d0a3f0*)(t1083))->FUN_00d0a3f0((unsigned int)(t1075));
                    t1087 = (int)(*(int*)((char*)(t1002) + 132));
                    t1088 = (int)((int)&v_l20);
                    ((C_005cc750*)((int)(t1087)))->FUN_005cc750((unsigned int)((int)((C_006b55c0*)(t1088))->FUN_006b55c0()), (unsigned int)(t1084), (unsigned int)((int)1));
                    t1096 = (int)(*(int*)((char*)(t1002) + 132));
                    if (t1096 != (int)0) {
                        t1097 = (int)(t1096 + (int)120);
                    } else {
                        t1097 = (int)((int)0);
                    }
                    ((C_008017f0*)((int)FUN_0067cab0()))->FUN_008017f0((unsigned int)(t1097));
                    t1105 = (int)((int)&v_l20);
                    ((C_006b5240*)(t1105))->FUN_006b5240();
                }
                ((il2c_vc5*)(((int)(*(int*)((char*)(t1002) + 192)))))->s14((int)(((int)((int)&v_l84))));
                ((il2c_vc6*)(((int)(*(int*)((char*)(t1002) + 192)))))->s15((int)(((int)((int)&v_l36))));
            }
        }
    }
    t1124 = (int)((int)0);
    return (int)(t1124);
}
