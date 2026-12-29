// 0x00c829e0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
extern "C" void __cdecl FUN_00acdff0(...);
extern "C" void __cdecl FUN_00ad4930(...);
extern "C" void __cdecl FUN_00b1e500(...);
extern "C" void __cdecl FUN_00cd7d10(...);
extern "C" void __cdecl FUN_00d3d420(...);
#include <string.h>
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
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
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
struct il2c_bi_fff { float m0; float m1; float m2; __forceinline il2c_bi_fff(float p0, float p1, float p2) { m0 = p0; m1 = p1; m2 = p2; } il2c_bi_fff(const il2c_bi_fff&); };

extern "C" int __cdecl FUN_00ac9310(...);
struct C_00b21340 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00b225d0 { void FUN_00b225d0(unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d3d0(...);
struct C_00b8dad0 { int FUN_00b8dad0(); };
struct C_00bd81f0 { int FUN_00bd81f0(); };
extern "C" void __cdecl FUN_00c71160(...);
extern "C" int __cdecl FUN_00c731a0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, il2c_bi_fff, unsigned int);
struct C_00fd9410 { double FUN_00fd9410(); };
struct C_0103ad50 { void FUN_0103ad50(unsigned int, unsigned int, unsigned int, unsigned int); };

struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

// @ 0x00c829e0
extern "C" void __stdcall FUN_00c829e0(int a4)
{
    int v_l32;
    int t1005;
    int t1151;
    int t77;
    int t1015;
    int t1019;
    int v_l44;
    int t1024;
    int t1140;
    int v_l28;
    int t1034;
    int t1036;
    int t1037;
    int t1038;
    int t1049;
    int t1051;
    double t21;
    int v_l40[2];
    int t1061;
    int t1062;
    int t78;
    int t79;
    int t80;
    int t1108;
    int t1069;
    int t1072;
    int t1074;
    int t1075;
    int t1076;
    int t1080;
    int t1087;
    int t1092;
    int t1098;
    int t1110;
    int t1122;
    int v_l12[3];
    int t1029;
    int t1150;
    int t1153;
    int t1157;
    int t1162;
    int t1163;
    int t1164;
    t1005 = (int)FUN_00b3d300();
    t1151 = (int)((C_00b21340*)(((int)(t1005))))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00ad4930), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)48073794));
    t77 = (int)(((int)(((il2c_vr*)((char*)(t1151) + 4))->d4())) >> (int)2);
    t1015 = (int)FUN_00b3d300();
    t1019 = (int)((C_00b21340*)(((int)(t1015))))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00acdff0), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)25969640));
    v_l44 = (int)(t1019);
    t1024 = (int)(((int)(((il2c_vr*)((char*)(t1019) + 4))->d4())) >> (int)2);
    t1140 = (int)((int)0);
    v_l28 = (int)(t1024);
    if (t1024 > (int)0) {
    }
    while (t1140 < v_l28) {
        t1019 = (int)(v_l44);
        t1049 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1019) + 4)))) + (t1140)*4));
        t1051 = (int)((C_00bd81f0*)(((int)(t1049))))->FUN_00bd81f0();
        t21 = (double)((C_00fd9410*)(((int)(t1051))))->FUN_00fd9410();
        (*(__int64*)&v_l40[0]) = (__int64)(t21);
        t1061 = (int)((int)((*(__int64*)&v_l40[0])));
        *(int*)&v_l40[0] = (int)(t1061);
        t1062 = (int)((C_00b8dad0*)(((int)((int)(a4)))))->FUN_00b8dad0();
        t78 = (int)(*(int*)((char*)(t1062)));
        t79 = (int)(*(int*)((char*)(t1062) + 4));
        t80 = (int)(*(int*)((char*)(t1062) + 8));
        t1108 = (int)((int)0);
        t1069 = (int)((int)0);
        if (t77 > t1108) {
            do {
                t1072 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1151) + 4)))) + (t1108)*4));
                if ((int)*(int*)((char*)(t1072) + 1624) == (int)4) {
                    t1074 = (int)(*(int*)((char*)(t1072) + 1616));
                    t1075 = (int)(*(int*)((char*)(t1072) + 1620));
                    if (t78 == ((int)(*(int*)((char*)(t1072) + 1612)))) {
                        if (t79 == t1074) {
                            if (t80 == t1075) {
                                t1076 = (int)FUN_00b3d300();
                                t1080 = (int)((C_00b21340*)(((int)(t1076))))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00acdff0), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)25969640));
                                t1087 = (int)((il2c_vc0*)(((int)(t1072 + (int)52))))->s11();
                                *(unsigned char*)&(v_l32) = (unsigned char)((int)0);
                                t1092 = (int)FUN_00ac9310((unsigned int)(((int)(((int)(t1080)) + (int)4))), (unsigned int)(t1087), (unsigned int)(((int)(v_l32))));
                                if (t1092 == t1049) {
                                    if (t1072 != t1069) {
                                        t1098 = (int)(t1069);
                                        ((il2c_vc1*)(((int)(t1072))))->s0();
                                        t1069 = (int)(t1072);
                                        if (t1098 != (int)0) {
                                            ((il2c_vc2*)(((int)(t1098))))->s1();
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                t1108 = (int)(t1108 + (int)1);
            } while (t1108 < t77);
            t1061 = (int)((int)((*(__int64*)&v_l40[0])));
        }
        if (t1061 != (int)0 && t1069 == (int)0) {
            ((C_0103ad50*)((int)FUN_00b3d3d0()))->FUN_0103ad50((unsigned int)((int)(a4)), (unsigned int)(((C_00b8dad0*)(((int)((int)(a4)))))->FUN_00b8dad0()), (unsigned int)(t1061), (unsigned int)(t1049));
        } else if (t1069 != (int)0) {
            if ((unsigned char)*(unsigned char*)((char*)(t1069) + 171) != (unsigned char)0) {
                if (t1061 != (int)0) {
                    *(int*)((char*)(t1069) + 1592) = (int)(t1061);
                } else {
                    t1122 = (int)(*(int*)((char*)(t1069) + 1620));
                    (*(int*)&v_l12[0]) = (int)(((int)(*(int*)((char*)(t1069) + 1612))));
                    (*(int*)&v_l12[1]) = (int)(((int)(*(int*)((char*)(t1069) + 1616))));
                    (*(int*)&v_l12[2]) = (int)(t1122);
                    FUN_00c71160((unsigned int)((int)(a4)), (unsigned int)(((int)((int)&v_l12))), (unsigned int)((int)0));
                    ((C_00b225d0*)((int)FUN_00b3d300()))->FUN_00b225d0((unsigned int)(t1069));
                }
            }
            ((il2c_vc3*)(((int)(t1069))))->s1();
        }
        t1140 = (int)(t1140 + (int)1);
    }
    t1034 = (int)((int)0);
    if (((int)(((int)(((il2c_vr*)((char*)((int)(a4)) + 308))->d4())) / (int)44)) != (int)0) {
        t1036 = (int)((int)0);
        do {
            t1037 = (int)(*(int*)((char*)((int)(a4)) + 308));
            t1038 = (int)(t1037 + t1036);
            if ((unsigned char)*(unsigned char*)((char*)(t1037) + t1036 + 18) == (unsigned char)4) {
                memcpy((void*)(((int)(t1038))), (const void*)(((int)(((int)(*(int*)((char*)((int)(a4)) + 312))) - (int)44))), (unsigned int)((int)44));
                *(int*)((char*)((int)(a4)) + 312) += (int)(-44);
            } else {
                t1034 = (int)(t1034 + (int)1);
                t1036 = (int)(t1036 + (int)44);
            }
            t1029 = (int)(((int)(((il2c_vr*)((char*)((int)(a4)) + 308))->d4())) / (int)44);
        } while ((unsigned int)(t1034) < (unsigned int)(t1029));
    }
    t1150 = (int)((int)0);
    if (t77 > (int)0) {
        do {
            t1153 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1151) + 4)))) + (t1150)*4));
            if ((int)*(int*)((char*)(t1153) + 1624) == (int)4) {
                t1157 = (int)((il2c_vc4*)((t1153 + (int)(52))))->s11();
                t1162 = (int)(*(int*)((char*)(t1153) + 1616));
                t1163 = (int)(*(int*)((char*)(t1153) + 1620));
                (*(int*)&v_l12[0]) = (int)(((int)(*(int*)((char*)(t1153) + 1612))));
                t1164 = (int)(*(int*)((char*)(t1153) + 1592));
                (*(int*)&v_l12[1]) = (int)(t1162);
                (*(int*)&v_l12[2]) = (int)(t1163);
                t1029 = (int)FUN_00c731a0((unsigned int)((int)(a4)), (unsigned int)((int)4), (unsigned int)(((int)((int)&v_l12))), (unsigned int)(t1164), (unsigned int)((int)1), (il2c_bi_fff(*(float*)((char*)(t1157)), *(float*)((char*)(t1157) + 4), *(float*)((char*)(t1157) + 8))), (unsigned int)((int)0));
            }
            t1150 = (int)(t1150 + (int)1);
        } while (t1150 < t77);
    }
    return;
}
