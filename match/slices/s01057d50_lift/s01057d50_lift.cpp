// 0x01057d50: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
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
    virtual void s45();
    virtual int s46(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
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
    virtual int s27(int);
};
struct il2c_bi_fff { float m0; float m1; float m2; __forceinline il2c_bi_fff(float p0, float p1, float p2) { m0 = p0; m1 = p1; m2 = p2; } il2c_bi_fff(const il2c_bi_fff&); };
struct il2c_bi_ffffff { float m0; float m1; float m2; float m3; float m4; float m5; __forceinline il2c_bi_ffffff(float p0, float p1, float p2, float p3, float p4, float p5) { m0 = p0; m1 = p1; m2 = p2; m3 = p3; m4 = p4; m5 = p5; } il2c_bi_ffffff(const il2c_bi_ffffff&); };
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_gm8 { void m(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
typedef void (il2c_gm8::*il2c_gp8)(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
struct il2c_vc9 {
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
struct il2c_vc10 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};
struct il2c_gm11 { void m(unsigned int); };
typedef void (il2c_gm11::*il2c_gp11)(unsigned int);

extern "C" unsigned char g_016e1b14[];
extern "C" unsigned char g_016e1b18[];
extern "C" unsigned char g_016e1b1c[];
struct C_00b20c60 { int FUN_00b20c60(unsigned int); };
struct C_00b25f40 { int FUN_00b25f40(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b7e490 { float FUN_00b7e490(); };
struct C_00bef710 { void FUN_00bef710(float); };
extern "C" int __cdecl FUN_00cb46f0(il2c_bi_ffffff, float, unsigned int, il2c_bi_fff);
struct C_00cb7040 { void FUN_00cb7040(unsigned int); };
struct C_00ce6940 { double FUN_00ce6940(); };
struct C_00ce6950 { int FUN_00ce6950(); };
struct C_0104bdc0 { double FUN_0104bdc0(); };
struct C_0104be30 { float FUN_0104be30(); };
struct C_01050020 { int FUN_01050020(); };
extern "C" int __stdcall FUN_010568b0(unsigned int, unsigned int, unsigned int);

// @ 0x01057d50
extern "C" bool __stdcall FUN_01057d50(int a4, int a8, int a12)
{
    int t1008;
    int t1014;
    int t1017;
    bool t1018;
    int t1024;
    float t1051;
    float t73;
    int t1053;
    int v_l24[6];
    float t1083;
    float t1084;
    float t1087;
    float v_l60;
    float v_l48;
    float v_l44;
    float v_l56;
    float v_l52;
    float v_l40;
    int v_l36[3];
    float t1111;
    float t1112;
    float t1113;
    float t1115;
    float t1116;
    int t1140;
    unsigned char t1144;
    int t1148;
    double t57;
    double t59;
    int t1163;
    bool t1195;
    t1008 = (int)FUN_010568b0((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)(a12)));
    if ((unsigned char)(t1008) != (unsigned char)0) {
        t1008 = (int)(*(int*)((char*)((int)(a4)) + 276));
        if (t1008 == (int)0 || (t1014 = (int)((il2c_vc0*)(t1008))->s46((int)((int)20944084)), t1017 = (int)(t1014), t1017 == (int)0)) {
            t1018 = false;
            return (bool)(t1018);
        }
        t1008 = (int)((int)(a4));
        t1024 = (int)((C_00ce6950*)(t1008))->FUN_00ce6950();
        if (t1024 == (int)(-1970573515) || !(t1024 != (int)(-1796992275) && t1024 != (int)487755221)) {
            t1008 = (int)((int)(a4));
            t1024 = (int)((C_01050020*)(t1008))->FUN_01050020();
            if (t1024 != (int)0) {
                t1008 = (int)(t1017);
                t1024 = (int)((il2c_vc1*)(t1008))->s4();
                if (t1024 != (int)(-1)) {
                    t1008 = (int)(t1017);
                    t1024 = (int)((il2c_vc2*)(t1008))->s4();
                    t1008 = (int)((C_00b25f40*)((int)FUN_00b3d300()))->FUN_00b25f40((unsigned int)(t1024));
                    t1024 = (int)(t1008);
                    if (t1024 != (int)0) {
                        t1051 = *(float*)((char*)(t1024) + 152);
                        t1008 = (int)((int)(a4));
                        t73 = t1051;
                        t1053 = (int)((C_01050020*)(t1008))->FUN_01050020();
                        t1051 = t73;
                        t73 = (float)(t1053);
                        if (!(t1051 >= t73)) {
                            t1195 = true;
                            return (bool)(t1195);
                        }
                        t1008 = (int)((int)(a4));
                        t1053 = (int)((C_01050020*)(t1008))->FUN_01050020();
                        t1051 = (float)(t1053);
                        t1008 = (int)(t1024);
                        ((C_00bef710*)(t1008))->FUN_00bef710(t1051);
                    }
                }
            }
            t1024 = (int)(t1017);
            t1053 = (int)((il2c_vc3*)(t1024))->s2();
            t1008 = (int)((int)&v_l24);
            t1024 = (int)(t1053);
            t1053 = (int)((il2c_vc4*)(t1024))->s27((int)(t1008));
            t73 = *(float*)((char*)(t1053));
            t1051 = (float)(t73 + (float)*(float*)((char*)(t1053) + 12));
            t73 = *(float*)((char*)(t1053) + 16);
            t1083 = *(float*)((char*)(t1053) + 20);
            t1084 = (float)(t73 + (float)*(float*)((char*)(t1053) + 4));
            t73 = (float)(t1083 + (float)*(float*)((char*)(t1053) + 8));
            t1083 = 0.5f;
            t1087 = t1051 * t1083;
            v_l60 = t1087;
            t1051 = *(float*)((char*)((int)(a8)));
            v_l48 = t1051;
            t1087 = *(float*)((char*)((int)(a8)) + 4);
            v_l44 = t1087;
            t1051 = *(float*)((char*)((int)(a8)) + 8);
            t1087 = t1084 * t1083;
            t1084 = t73 * t1083;
            v_l56 = t1087;
            v_l52 = t1084;
            v_l40 = t1051;
            t1008 = (int)FUN_00b3d350();
            t1024 = (int)(t1008);
            t73 = (float)((C_00b7e490*)(t1024))->FUN_00b7e490();
            t1083 = t73;
            t1053 = (int)((int)(a4));
            t1051 = (float)((C_0104be30*)(t1053))->FUN_0104be30();
            t1087 = *(float*)g_016e1b14;
            t1084 = (float)sqrt((double)(-(t1051 * t1083)));
            t73 = *(float*)g_016e1b18;
            t1083 = *(float*)g_016e1b1c;
            t1051 = v_l48;
            t1008 = (int)((int)&v_l36);
            t1111 = v_l44;
            t1112 = v_l40;
            t1113 = v_l60;
            t1115 = v_l56;
            t1116 = v_l52;
            t1024 = (int)FUN_00cb46f0((il2c_bi_ffffff(t1113, t1115, t1116, t1051, t1111, t1112)), t1084, (unsigned int)(t1008), (il2c_bi_fff(t1087, t73, t1083)));
            if ((unsigned char)(t1024) != (unsigned char)0) {
                t1053 = (int)FUN_00b3d300();
                t1008 = (int)(t1053);
                t1024 = (int)((C_00b20c60*)(t1008))->FUN_00b20c60((unsigned int)((int)25990016));
                if (t1024 != (int)0) {
                    t1053 = (int)(t1024);
                    t1008 = (int)((il2c_vc7*)(t1053))->s3((int)((int)21137992));
                    t1024 = (int)(t1008);
                } else {
                    t1024 = (int)((int)0);
                }
                t1053 = (int)((int)(a4));
                t1008 = (int)((C_00ce6950*)(t1053))->FUN_00ce6950();
                if (t1008 == (int)(-1970573515)) {
                    t1053 = (int)((int)0);
                } else {
                    t1008 = (int)((int)(a4));
                    t1140 = (int)((C_00ce6950*)(t1008))->FUN_00ce6950();
                    t1144 = (unsigned char)((int)(t1140) != (int)((int)(-1796992275)));
                    t1008 = (int)((int)(t1144) + (int)3);
                    t1053 = (int)(t1008);
                }
                t1140 = (int)(*(int*)((char*)(t1024)));
                t1008 = (int)((int)(a4));
                t1148 = (int)(t1140 + (int)88);
                t1140 = (int)((double)((C_0104bdc0*)(t1008))->FUN_0104bdc0());
                t1008 = (int)((int)(a4));
                t1008 = (int)((double)((C_00ce6940*)(t1008))->FUN_00ce6940());
                t1163 = (int)(t1024);
                (((il2c_gm8*)(t1163))->*(*(il2c_gp8*)&(*(int*)((char*)(t1148)))))((unsigned int)((int)(a4)), (unsigned int)(t1008), (unsigned int)(t1140), (unsigned int)(t1053), (unsigned int)(t1017));
                t1053 = (int)((int)&v_l60);
                ((il2c_vc9*)((t1024 + (int)(52))))->s14((int)(t1053));
                t1148 = (int)(*(int*)((char*)(t1024)));
                t1140 = (int)(t1017);
                t1008 = (int)(t1148 + (int)72);
                t1163 = (int)((il2c_vc10*)(t1140))->s4();
                t1053 = (int)(t1024);
                (((il2c_gm11*)(t1053))->*(*(il2c_gp11*)&(*(int*)((char*)(t1008)))))((unsigned int)(t1163));
                t1148 = (int)((int)&v_l36);
                t1140 = (int)(t1024);
                ((C_00cb7040*)(t1140))->FUN_00cb7040((unsigned int)(t1148));
            }
        }
    }
    t1195 = true;
    return (bool)(t1195);
}
