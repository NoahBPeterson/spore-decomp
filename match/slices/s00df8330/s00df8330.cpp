// 0x00df8330: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
#include <string.h>
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int, int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2(int, int, int);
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
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18(int, int, int);
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int);
};
struct il2c_vc5 {
    virtual void s0();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_016a1344[];
extern "C" unsigned char g_016a1674[];
extern "C" unsigned char g_016a1678[];
extern "C" unsigned char g_016a167c[];
extern "C" unsigned char g_016a1680[];
extern "C" unsigned char g_016a1684[];
extern "C" unsigned char g_016a1688[];
extern "C" unsigned char g_016a168c[];
extern "C" unsigned char g_016a1690[];
extern "C" unsigned char g_016a1694[];
extern "C" unsigned char g_016a1698[];
extern "C" unsigned char g_016a169c[];
extern "C" unsigned char g_016a16a0[];
struct C_00533500 { void FUN_00533500(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0087d9a0(...);
struct C_00a0a360 { void FUN_00a0a360(unsigned int, unsigned int); };
struct C_00df6850 { void FUN_00df6850(unsigned int); };

// @ 0x00df8330
extern "C" bool __fastcall FUN_00df8330(char* self, int edx_unused)
{
    int v_l56[14];
    int t1002;
    int t1003;
    int t1006;
    int t1005;
    int v_l76[3];
    int t1028;
    int t1029;
    int t1040;
    int v_l64[2];
    float t1054;
    float t1055;
    float t1056;
    float t1057;
    float t1068;
    float t1070;
    float t1080;
    bool t1143;
    t1002 = (int)((int)(self));
    t1003 = (int)((int)(*(int*)g_016a1344));
    t1006 = (int)(t1003 + (int)472);
    t1003 = (int)(*(int*)((char*)(t1006) + 4));
    t1005 = (int)(*(int*)((char*)(t1006)));
    ((C_00533500*)(t1006))->FUN_00533500((unsigned int)(t1005), (unsigned int)(t1003));
    t1006 = (int)(*(int*)((char*)(t1002) + 12));
    t1003 = (int)(t1006 - (int)*(int*)((char*)(t1002) + 8));
    t1005 = (int)(t1003 / (int)188);
    t1006 = (int)((int)0);
    (*(int*)&v_l76[2]) = (int)(t1006);
    if (t1005 != (int)0) {
        (*(int*)&v_l76[1]) = (int)(t1006);
        for (;;) {
            t1003 = (int)(*(int*)((char*)(t1002) + 8));
            t1005 = (int)(t1003 + (*(int*)&v_l76[1]));
            t1003 = (int)(*(int*)((char*)(t1005) + 184));
            (*(int*)&v_l64[1]) = (int)(t1003);
            if ((unsigned char)*(unsigned char*)((char*)(t1005) + 173) != (unsigned char)0) {
                (*(int*)&v_l76[0]) = (int)(t1006);
                if ((unsigned char)*(unsigned char*)((char*)(t1005) + 172) != (unsigned char)0) {
                    t1003 = (int)((int)(*(int*)g_016a1344));
                    t1028 = (int)(t1003 + (int)208);
                    t1029 = (int)FUN_0087d9a0((unsigned int)(t1005), (unsigned int)(t1028));
                    t1028 = (int)(*(int*)((char*)(t1003) + 348));
                    if ((unsigned char)(t1029) != (unsigned char)0) {
                        t1003 = (int)((int)&v_l76);
                        ((il2c_vc0*)(t1028))->s2((int)((int)579061656), (int)(t1006), (int)(t1003));
                    } else {
                        t1029 = (int)((int)&v_l76);
                        t1003 = (int)(t1029);
                        t1029 = (int)((int)(-253009284));
                        ((il2c_vc1*)(t1028))->s2((int)(t1029), (int)(t1006), (int)(t1003));
                    }
                } else {
                    t1040 = (int)((int)(*(int*)g_016a1344));
                    t1028 = (int)(*(int*)((char*)(t1040) + 348));
                    t1040 = (int)((int)&v_l76);
                    t1003 = (int)(t1040);
                    t1029 = (int)((int)(-870498581));
                    ((il2c_vc2*)(t1028))->s2((int)(t1029), (int)(t1006), (int)(t1003));
                }
                t1028 = (int)((*(int*)&v_l76[0]));
                if (t1028 != t1006) {
                    t1003 = (int)((int)&v_l64);
                    (*(int*)&v_l64[0]) = (int)(t1028);
                    ((il2c_vc3*)(t1028))->s18((int)((int)8), (int)(t1003), (int)((int)1));
                    t1054 = 1.0f;
                    t1055 = *(float*)((char*)(t1005) + 132);
                    t1056 = *(float*)((char*)(t1005) + 136);
                    t1057 = *(float*)((char*)(t1005) + 128);
                    t1005 = (int)((int)(*(int*)g_016a169c));
                    t1029 = (int)((int)(*(int*)g_016a16a0));
                    t1040 = (int)((int)g_016a1674);
                    t1028 = (int)((int)&v_l56[5]);
                    memcpy((void*)(t1028), (const void*)(t1040), (unsigned int)((int)36));
                    t1003 = (int)((int)(*(int*)g_016a1698));
                    (*(float*)&v_l56[4]) = t1054;
                    t1054 = t1056;
                    t1068 = t1054 * *(float*)g_016a168c;
                    t1054 = t1055;
                    t1070 = t1054 * *(float*)g_016a1680;
                    t1054 = t1068 + t1070;
                    t1068 = t1057;
                    t1070 = t1068 * *(float*)g_016a1674;
                    t1068 = t1054 + t1070;
                    t1054 = t1068 + *(float*)g_016a1698;
                    t1070 = t1056;
                    t1068 = t1070 * *(float*)g_016a1690;
                    t1070 = t1056 * *(float*)g_016a1694;
                    t1056 = t1055;
                    t1080 = t1056 * *(float*)g_016a1684;
                    t1056 = t1055 * *(float*)g_016a1688;
                    (*(int*)&v_l56[1]) = (int)(t1003);
                    (*(int*)&v_l56[2]) = (int)(t1005);
                    t1055 = t1068 + t1080;
                    *(float*)&v_l56[1] = t1054;
                    t1054 = (float)((*(float*)&v_l56[2]));
                    t1068 = t1057;
                    t1080 = t1068 * *(float*)g_016a1678;
                    t1068 = t1057 * *(float*)g_016a167c;
                    (*(int*)&v_l56[3]) = (int)(t1029);
                    t1057 = t1055 + t1080;
                    t1055 = t1054 + t1057;
                    *(float*)&v_l56[2] = t1055;
                    t1054 = (float)((*(float*)&v_l56[3]));
                    t1005 = (int)((int)4);
                    t1080 = t1070 + t1056;
                    *(unsigned short*)&v_l56[0] = (unsigned short)((unsigned short)(t1005));
                    t1029 = (int)((*(int*)&v_l76[0]));
                    t1070 = t1080 + t1068;
                    t1040 = (int)((int)1);
                    t1056 = t1054 + t1070;
                    *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)((unsigned short)(t1040));
                    *(float*)&v_l56[3] = t1056;
                    t1028 = (int)((int)&v_l56);
                    ((il2c_vc4*)(t1029))->s6((int)(t1028));
                    t1003 = (int)((*(int*)&v_l76[0]));
                    t1005 = (int)((*(int*)&v_l64[1]));
                    ((C_00df6850*)(t1005))->FUN_00df6850((unsigned int)(t1003));
                    t1029 = (int)((int)(*(int*)g_016a1344));
                    t1040 = (int)(t1029 + (int)472);
                    t1028 = (int)(*(int*)((char*)(t1040) + 4));
                    if ((unsigned int)(t1028) < (unsigned int)*(int*)((char*)(t1040) + 8)) {
                        t1003 = (int)(t1028 + (int)4);
                        *(int*)((char*)(t1040) + 4) = (int)(t1003);
                        if (t1028 != (int)0) {
                            t1005 = (int)((*(int*)&v_l76[0]));
                            *(int*)((char*)(t1028)) = (int)(t1005);
                            t1029 = (int)((*(int*)&v_l76[0]));
                            if (t1029 != (int)0) {
                                ((il2c_vc5*)(t1029))->s0();
                            }
                        }
                    } else {
                        t1003 = (int)((int)&v_l76);
                        ((C_00a0a360*)(t1040))->FUN_00a0a360((unsigned int)(t1028), (unsigned int)(t1003));
                    }
                    t1040 = (int)((*(int*)&v_l76[0]));
                    if (t1040 != (int)0) {
                        ((il2c_vc6*)(t1040))->s1();
                    }
                }
            }
            t1028 = (int)(*(int*)((char*)(t1002) + 12));
            t1005 = (int)(t1028 - (int)*(int*)((char*)(t1002) + 8));
            t1002 = (int)((*(int*)&v_l76[2]));
            (*(int*)&v_l76[1]) = (int)((*(int*)&v_l76[1]) + (int)188);
            t1029 = (int)(t1005 / (int)188);
            t1003 = (int)(t1002 + (int)1);
            (*(int*)&v_l76[2]) = (int)(t1003);
            if ((unsigned int)(t1003) >= (unsigned int)(t1029)) {
                break;
            }
            t1006 = (int)((int)0);
        }
    }
    t1143 = false;
    return (bool)(t1143);
}
