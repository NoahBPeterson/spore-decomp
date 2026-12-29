// 0x00ccd8a0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
extern "C" void __cdecl FUN_00accb30(...);
extern "C" void __cdecl FUN_00accbb0(...);
extern "C" void __cdecl FUN_00ace070(...);
extern "C" void __cdecl FUN_00b1e500(...);
extern "C" void __cdecl FUN_00bbf9b0(...);
extern "C" void __cdecl FUN_00cd7d10(...);
extern "C" void __cdecl FUN_00d3d420(...);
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
struct il2c_bi_fff { float m0; float m1; float m2; __forceinline il2c_bi_fff(const float& p0, const float& p1, const float& p2) { m0 = p0; m1 = p1; m2 = p2; } il2c_bi_fff(const il2c_bi_fff&); };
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
    virtual int s11();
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
    virtual int s11();
};

extern "C" unsigned char g_0157abb0[];
extern "C" unsigned char g_0157abb4[];
extern "C" unsigned char g_01581274[];
extern "C" unsigned char g_0169b0ec[];
struct C_00b09340 { void FUN_00b09340(unsigned int, float, unsigned int, unsigned int, unsigned int); };
struct C_00b21340 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d350(...);
extern "C" int __cdecl FUN_00b3d440(...);
struct C_00b88590 { int FUN_00b88590(unsigned int); };
struct C_00bfc5f0 { int FUN_00bfc5f0(); };
struct C_00c22f50 { int FUN_00c22f50(); };
struct C_00cc9460 { void FUN_00cc9460(unsigned int); };
struct C_00cc9640 { void FUN_00cc9640(unsigned int, unsigned int); };
struct C_00cc9740 { void FUN_00cc9740(unsigned int, il2c_bi_fff, unsigned int, unsigned int); };
struct C_00ccc400 { void FUN_00ccc400(unsigned int); };
struct C_00e0abe0 { void FUN_00e0abe0(il2c_bi_fff, unsigned int); };
struct C_00e0ad00 { void FUN_00e0ad00(unsigned int); };
struct C_00e0c1f0 { void FUN_00e0c1f0(unsigned int); };
struct C_00e0c2a0 { void FUN_00e0c2a0(float); };
struct C_00e0c320 { void FUN_00e0c320(unsigned int); };
struct C_00e0e1a0 { void FUN_00e0e1a0(); };
struct C_00e0fb50 { void FUN_00e0fb50(); };
extern "C" void __cdecl FUN_00f47380(...);

// @ 0x00ccd8a0
extern "C" void __fastcall FUN_00ccd8a0(char* self, int edx_unused)
{
    int t1004;
    int t1182;
    int t1015;
    int t1190;
    int t1022;
    int t1029;
    int t117;
    int t1036;
    int t1058;
    int t1059;
    int t1066;
    int t1074;
    int t1078;
    int t1081;
    int t1082;
    int t1083;
    int t1087;
    int t1099;
    int v_l152[38];
    int t1101;
    int v_l0;
    int t1103;
    int t1106;
    int t1116;
    int t1117;
    int t1118;
    int t1119;
    int t1130;
    int t1131;
    int t1146;
    int t1155;
    int t1153;
    int t1154;
    int t1156;
    int t1165;
    int t1174;
    int t1172;
    int t1173;
    int t1175;
    int t1179;
    int t1193;
    int t1194;
    int t1201;
    t1004 = (int)self;
    if (((int)(*(int*)((char*)(t1004) + 112))) != (int)0) {
        t1182 = (int)(((int)FUN_00b3d350()));
        ((C_00e0fb50*)(((int)(*(int*)((char*)(t1004) + 112)))))->FUN_00e0fb50();
        t1015 = (int)FUN_00b3d300();
        t1190 = (int)((C_00b21340*)(((int)(t1015))))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00accbb0), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)25980185));
        t1022 = (int)FUN_00b3d300();
        t1029 = (int)(((int)((C_00bfc5f0*)(((int)(t1022))))->FUN_00bfc5f0()));
        t117 = (int)((int)(-1));
        if (t1029 != (int)0) {
            t1036 = (int)(((int)((il2c_vc0*)((t1029 + (int)(288))))->s11()));
            t117 = (int)((C_00b88590*)(((int)(t1182))))->FUN_00b88590((unsigned int)(t1036));
            ((C_00e0c1f0*)(((int)(*(int*)((char*)(t1004) + 112)))))->FUN_00e0c1f0((unsigned int)(t1036));
            ((C_00e0c2a0*)(((int)(*(int*)((char*)(t1004) + 112)))))->FUN_00e0c2a0(*(float*)g_01581274);
            ((C_00e0abe0*)(((int)(*(int*)((char*)(t1004) + 112)))))->FUN_00e0abe0((il2c_bi_fff(*(float*)((char*)(t1036)), *(float*)((char*)(t1036) + 4), *(float*)((char*)(t1036) + 8))), (unsigned int)((int)1));
            if ((unsigned char)(*(unsigned char*)g_0169b0ec) == (unsigned char)0) {
                t1058 = (int)((int)0);
                t1059 = (int)(((int)(((int)(*(int*)((char*)(t1190) + 8))) - (int)*(int*)((char*)(((int)(t1190))) + 4))) >> (int)2);
                if (t1059 > (int)0) {
                    do {
                        t1066 = (int)((il2c_vc2*)(((int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1190) + 4)))) + (t1058)*4))) + (int)288))))->s11();
                        ((C_00e0abe0*)(((int)(*(int*)((char*)(t1004) + 112)))))->FUN_00e0abe0((il2c_bi_fff(*(float*)((char*)(t1066)), *(float*)((char*)(t1066) + 4), *(float*)((char*)(t1066) + 8))), (unsigned int)((int)0));
                        t1058 = (int)(t1058 + (int)1);
                    } while (t1058 < t1059);
                }
                t1074 = (int)FUN_00b3d300();
                t1078 = (int)((C_00b21340*)(((int)(t1074))))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00ace070), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)57401982));
                t1081 = (int)(*(int*)((char*)(t1078) + 4));
                t1082 = (int)(*(int*)((char*)(t1078) + 8));
                if (t1081 != t1082) {
                    do {
                        t1083 = (int)(*(int*)((char*)(t1081)));
                        if ((int)*(int*)((char*)(t1083) + 264) == (int)1475386974) {
                            t1087 = (int)((il2c_vc3*)((t1083 + (int)(52))))->s11();
                            ((C_00e0abe0*)(((int)(*(int*)((char*)(t1004) + 112)))))->FUN_00e0abe0((il2c_bi_fff(*(float*)((char*)(t1087)), *(float*)((char*)(t1087) + 4), *(float*)((char*)(t1087) + 8))), (unsigned int)((int)0));
                        }
                        t1081 = (int)(t1081 + (int)4);
                    } while (t1081 != t1082);
                }
            }
            ((C_00e0c320*)(((int)(*(int*)((char*)(t1004) + 112)))))->FUN_00e0c320((unsigned int)((int)1));
        }
        t1099 = (int)((int)&v_l152[6]);
        (*(int*)&v_l152[1]) = (int)(((int)(t1099)));
        (*(int*)&v_l152[0]) = (int)(t1099);
        t1101 = (int)((int)&v_l0);
        t1103 = (int)((int)&v_l152);
        (*(int*)&v_l152[5]) = (int)((int)0);
        (*(int*)&v_l152[2]) = (int)(t1101);
        ((C_00b09340*)((int)FUN_00b3d440()))->FUN_00b09340((unsigned int)(((il2c_vc4*)(((int)(t1029 + (int)288))))->s11()), 350.0f, (unsigned int)(t1103), (unsigned int)((int)0), (unsigned int)((int)0));
        t1116 = (int)((*(int*)&v_l152[1]));
        t1117 = (int)((*(int*)&v_l152[0]));
        t1118 = (int)(t1116);
        if (t1117 != t1116) {
            do {
                t1119 = (int)(*(int*)((char*)(t1117)));
                if (((int)((C_00b88590*)(t1182))->FUN_00b88590((unsigned int)(t1119))) == t117) {
                    ((C_00cc9740*)(((int)(t1004))))->FUN_00cc9740((unsigned int)(((int)(*(int*)((char*)(t1119) + 16)))), (il2c_bi_fff(*(float*)((char*)(t1119)), *(float*)((char*)(t1119) + 4), *(float*)((char*)(t1119) + 8))), (unsigned int)((int)1), (unsigned int)((int)1));
                }
                t1117 = (int)(t1117 + (int)4);
            } while (t1117 != t1118);
        }
        t1130 = (int)((int)(*(int*)g_0157abb0));
        t1131 = (int)((int)(*(int*)g_0157abb4));
        if (t1130 != t1131) {
            do {
                ((C_00cc9740*)(((int)(t1004))))->FUN_00cc9740((unsigned int)(((int)(t1130 + (int)8))), (il2c_bi_fff(*(float*)((char*)(t1130) + 8), *(float*)((char*)(t1130) + 12), *(float*)((char*)(t1130) + 16))), (unsigned int)((int)0), (unsigned int)((int)1));
                t1130 = (int)(t1130 + (int)96);
            } while (t1130 != t1131);
        }
        ((C_00e0ad00*)(((int)(*(int*)((char*)(t1004) + 112)))))->FUN_00e0ad00((unsigned int)((int)4));
        ((C_00e0e1a0*)(((int)(*(int*)((char*)(t1004) + 112)))))->FUN_00e0e1a0();
        t1146 = (int)FUN_00b3d300();
        t1155 = (int)(((int)((C_00b21340*)(((int)(t1146))))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00accb30), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)26129591))) + (int)4);
        t1153 = (int)(*(int*)((char*)(t1155)));
        t1154 = (int)(*(int*)((char*)(t1155) + 4));
        if (t1153 != t1154) {
            do {
                t1156 = (int)(*(int*)((char*)(t1153)));
                if (((int)((C_00c22f50*)(((int)(t1156))))->FUN_00c22f50()) != (int)0) {
                    ((C_00ccc400*)(((int)(t1004))))->FUN_00ccc400((unsigned int)(t1156));
                }
                t1153 = (int)(t1153 + (int)4);
            } while (t1153 != t1154);
        }
        t1165 = (int)FUN_00b3d300();
        t1174 = (int)(((int)((C_00b21340*)(((int)(t1165))))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&FUN_00d3d420), (unsigned int)((int)&FUN_00bbf9b0), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)1386897698))) + (int)4);
        t1172 = (int)(*(int*)((char*)(t1174)));
        t1173 = (int)(*(int*)((char*)(t1174) + 4));
        if (t1172 != t1173) {
            do {
                t1175 = (int)(*(int*)((char*)(t1172)));
                if (((int)((C_00b88590*)(t1182))->FUN_00b88590((unsigned int)(((il2c_vc5*)((t1175 + (int)(52))))->s11()))) == t117) {
                    ((C_00cc9640*)(((int)(t1004))))->FUN_00cc9640((unsigned int)(t1175), (unsigned int)((int)1));
                }
                t1172 = (int)(t1172 + (int)4);
            } while (t1172 != t1173);
        }
        t1193 = (int)((int)0);
        t1194 = (int)(((int)(((int)(*(int*)((char*)(t1190) + 8))) - (int)*(int*)((char*)(t1190) + 4))) >> (int)2);
        if (t1194 > (int)0) {
            do {
                ((C_00cc9460*)(((int)(t1004))))->FUN_00cc9460((unsigned int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1190) + 4)))) + (t1193)*4)))));
                t1193 = (int)(t1193 + (int)1);
            } while (t1193 < t1194);
        }
        t1201 = (int)((*(int*)&v_l152[0]));
        if (t1201 != (int)0) {
            if ((int)*(int*)((char*)(t1201) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1201));
            }
        }
    }
    return;
}
