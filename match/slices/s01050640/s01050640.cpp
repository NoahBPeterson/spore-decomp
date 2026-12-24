// 0x01050640: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01050070/s01050070.cpp, src/game/SPGonzago/SPToolManager.cpp.
#include <string.h>
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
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
    virtual int s11(int, int, int);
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
    virtual void s19(int, int);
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
    virtual int s12();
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
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int);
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
struct il2c_vc7 {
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
    virtual float s13();
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int);
};
struct il2c_vc9 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int);
};
struct il2c_vc10 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc11 {
    virtual void s0();
    virtual void s1();
};

struct C_00434040 { void FUN_00434040(); };
extern "C" int __cdecl FUN_004a9b40(...);
extern "C" int __cdecl FUN_0067ddd0(...);
extern "C" int __cdecl FUN_006a12a0(...);
struct C_00a1ad60 { int FUN_00a1ad60(); };
struct C_00ad7ec0 { void FUN_00ad7ec0(unsigned int); };
extern "C" int __cdecl FUN_00ffbe50(...);
struct C_0104fcd0 { int FUN_0104fcd0(unsigned int); };

struct il2c_sm3 { int m[3]; };
extern "C" int __fastcall FUN_01050640(char* self, int edx_unused, int a4)
{
    int x4;
    int v_l56[14];
    int t1001;
    int t1002;
    int v_l100[2];
    int t1013;
    int t1027;
    int t1042;
    int t1043;
    int v_l92[9];
    int t1047;
    int t1056;
    int t1060;
    int t1063;
    int t1064;
    int t1066;
    int t1073;
    float v_l104;
    int t1080;
    int t1084;
    float t32;
    float t1093;
    int t1117;
    int t1118;
    t1001 = (int)((int)(a4));
    t1002 = (int)(*(int*)((char*)(t1001) + 48));
    (*(int*)&v_l100[1]) = (int)((int)(self));
    if (t1002 != (int)0) {
        if ((unsigned char)(((int)FUN_006a12a0((unsigned int)(t1002), (unsigned int)((int)812418799), (unsigned int)(((int)((int)&v_l100)))))) != (unsigned char)0) {
            *(int*)&(x4) = (int)((int)0);
            t1013 = (int)(((int)FUN_0067ddd0()));
            if (((int)((int)(x4))) != (int)0) {
                int r1012 = (int)((int)(x4));
                *(int*)&(x4) = (int)((int)0);
                if (r1012 != 0) {
                    ((il2c_vc0*)(r1012))->s1();
                }
            }
            if ((unsigned char)(((int)((il2c_vc1*)(((int)(t1013))))->s11((int)(((int)((*(int*)&v_l100[0])))), (int)((int)0), (int)(((int)((int)&x4)))))) != (unsigned char)0) {
                t1027 = (int)((int)(x4));
                int ab1 = (int)(t1001 + (int)12); int& ar1 = ab1;
                ((il2c_vc2*)(t1027))->s19((int)((int)1), (int)(ar1));
                ((C_00434040*)(((int)((int)&v_l56))))->FUN_00434040();
                t1042 = (int)(t1001 + (int)276);
                t1043 = (int)((il2c_vc3*)(((int)(*(int*)((char*)(t1001) + 276)))))->s12();
                t1047 = (int)FUN_004a9b40((unsigned int)(((int)((int)&v_l92))), (unsigned int)(t1043));
                memcpy((void*)(((int)((int)&v_l56[5]))), (const void*)(((int)(t1047))), (unsigned int)((int)36));
                t1056 = (int)(*(int*)((char*)(t1042)));
                *(unsigned short*)&v_l56[0] = (unsigned short)((unsigned short)((*(int*)&v_l56[0])) | (unsigned short)2);
                *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)((*(unsigned short*)((char*)&v_l56 + 2)) + (unsigned short)(((int)((int)1))));
                t1060 = (int)((il2c_vc4*)(t1056))->s11();
                *(il2c_sm3*)((char*)&v_l56 + 4) = *(il2c_sm3*)((char*)(t1060) + 0);
                *(unsigned short*)&v_l56[0] = (unsigned short)((unsigned short)((*(int*)&v_l56[0])) | (unsigned short)4);
                *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)((*(unsigned short*)((char*)&v_l56 + 2)) + (unsigned short)(((int)((int)1))));
                ((il2c_vc5*)(((int)((int)(x4)))))->s6((int)(((int)((int)&v_l56))));
                t1073 = (int)(*(int*)((char*)(t1042)));
                v_l104 = (1.0f);
                if (t1073 != (int)0) {
                    if (((int)((il2c_vc6*)(t1073))->s46((int)((int)(-1338788861)))) != (int)0) {
                        t1080 = (int)FUN_00ffbe50();
                        t1084 = (int)((C_00a1ad60*)(((int)(t1080))))->FUN_00a1ad60();
                        t32 = (float)((il2c_vc7*)(((int)(t1084 + (int)52))))->s13();
                        v_l104 = t32;
                    }
                }
                t1093 = v_l104;
                *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)((*(unsigned short*)((char*)&v_l56 + 2)) + (unsigned short)(((int)((int)1))));
                (*(float*)&v_l56[4]) = t1093;
                ((il2c_vc8*)(((int)((int)(x4)))))->s6((int)(((int)((int)&v_l56))));
                ((il2c_vc9*)(((int)((int)(x4)))))->s2((int)((int)0));
                ((C_00ad7ec0*)((int)((C_0104fcd0*)(((int)(((int)((*(int*)&v_l100[1]))) + (int)88))))->FUN_0104fcd0((unsigned int)(((int)((int)&x4))))))->FUN_00ad7ec0((unsigned int)(t1042));
                t1117 = (int)((int)(x4));
                t1118 = (int)(t1117);
                if (t1117 != (int)0) {
                    ((il2c_vc10*)(t1117))->s1();
                }
                return (int)(((int)(t1118)));
            }
            t1027 = (int)((int)(x4));
            if (t1027 != (int)0) {
                ((il2c_vc11*)(t1027))->s1();
            }
        }
    }
    return (int)(((int)((int)0)));
}
