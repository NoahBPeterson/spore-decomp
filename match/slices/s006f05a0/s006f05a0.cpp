// 0x006f05a0: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_fr0 {
    int v_l244;
    int v_l240[2];
    int v_l232;
    int v_l228;
};
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual int s2(int, int, int, float);
};
struct il2c_vc1 {
    virtual ~il2c_vc1();
};
struct il2c_vc2 {
    virtual void s0();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_01618d10[];
struct C_006e7f30 { void FUN_006e7f30(); };
struct C_006e9cc0 { int FUN_006e9cc0(); };
struct C_006eac80 { void FUN_006eac80(unsigned int); };
struct C_006eeae0 { void FUN_006eeae0(unsigned int); };
struct C_006f1c40 { void FUN_006f1c40(unsigned int, unsigned int, unsigned int); };
struct C_00a7bf40 { void FUN_00a7bf40(unsigned int, unsigned int); };
struct G0_006f05a0 {
    int v_l220[26];
    __forceinline G0_006f05a0(int& t1046) {
        t1046 = (int)((C_006e9cc0*)((int)((int)&v_l220)))->FUN_006e9cc0();
    }
    __forceinline ~G0_006f05a0() {
        ((C_006e7f30*)((int)((int)&v_l220)))->FUN_006e7f30();
    }
};
struct G1_006f05a0 {
    int v_l116[26];
    __forceinline G1_006f05a0(int& t1071) {
        t1071 = (int)((C_006e9cc0*)((int)((int)&v_l116)))->FUN_006e9cc0();
    }
    __forceinline ~G1_006f05a0() {
        ((C_006e7f30*)((int)((int)&v_l116)))->FUN_006e7f30();
    }
};

// @ 0x006f05a0
bool __fastcall FUN_006f05a0(char* self, int edx_unused, int a4, int a8, int a12, float a16)
{
    int t1008;
    int t1012;
    int t1021;
    int t1023;
    int t1028;
    bool t1031;
    int t1034;
    int t1046;
    int t1049;
    int t1067;
    int t1069;
    int t1071;
    int t1085;
    int t1087;
    int t1089;
    int t1091;
    int t1098;
    int t1099;
    il2c_fr0 fr0;
    t1008 = (int)(*(int*)((char*)((int)(self)) + 64));
    t1012 = (int)(t1008 + (int)168);
    fr0.v_l244 = (int)((int)0);
    (*(int*)&fr0.v_l240[0]) = (int)((int)(a4));
    (*(int*)&fr0.v_l240[1]) = (int)((int)(a8));
    ((C_00a7bf40*)(t1012))->FUN_00a7bf40((unsigned int)((int)((int)&fr0.v_l228)), (unsigned int)((int)((int)&fr0.v_l240)));
    t1021 = (int)(fr0.v_l228);
    if (t1021 != ((int)(*(int*)((char*)(((int)(((int)(*(int*)((char*)(t1012) + 4))) + ((int)(((int)(*(int*)((char*)(t1012) + 8))) << (int)2))))))))) {
        t1023 = (int)(*(int*)((char*)(t1021) + 8));
        (*(int*)&fr0.v_l240[0]) = (int)(t1023);
    } else {
        (*(int*)&fr0.v_l240[0]) = (int)((int)(0));
        t1023 = (int)((int)(0));
    }
    fr0.v_l232 = (int)((int)(0));
    if (t1023 != (int)(0)) {
        t1028 = (int)((il2c_vc0*)(t1023))->s2((int)((int)(a4)), (int)((int)(a8)), (int)((int)((int)&fr0.v_l232)), a16);
        if ((unsigned char)(t1028) == (unsigned char)0) {
            t1031 = false;
            return t1031;
        }
    } else {
        t1034 = (int)((int)(a4) & (int)(a8));
        do {
            if (t1034 != (int)(-1)) {
                if ((int)(a4) == (int)2130706432 && (int)(a8) == (int)(0)) {
                    fr0.v_l244 = (int)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_01618d10)))) + 4))));
                } else {
                    ((C_006f1c40*)(t1008))->FUN_006f1c40((unsigned int)((int)(a4)), (unsigned int)((int)(a8)), (unsigned int)((int)((int)&fr0.v_l244)));
                }
                if (fr0.v_l244 != (int)(0)) {
                    break;
                }
            }
            if ((unsigned char)*(unsigned char*)((char*)((int)(self)) + 484) == (unsigned char)0) {
                t1031 = false;
                return t1031;
            }
            fr0.v_l244 = (int)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_01618d10)))) + 4))));
        } while (0);
    }
    if (((int)(*(int*)((char*)((int)(self)) + 460))) == (int)*(int*)((char*)((int)(self)) + 464)) {
        {
            G0_006f05a0 o0(t1046);
            t1049 = (int)((int)(self) + (int)440);
            ((C_006eeae0*)(((int)(t1049))))->FUN_006eeae0((unsigned int)(t1046));
        }
        t1067 = (int)((int)(a12));
        *(int*)((char*)(t1067)) = (int)(((int)(((int)(((int)(((int)(*(int*)((char*)(t1049) + 4))) - (int)*(int*)((char*)(t1049)))) / (int)104)) + (int)(-1))));
    } else {
        t1069 = (int)(*(int*)((char*)(((int)(*(volatile int*)((char*)((int)(self)) + 464)))) - 4));
        *(int*)((char*)((int)(self)) + 464) += (int)(-4);
        t1049 = (int)((int)(self) + (int)440);
        {
            G1_006f05a0 o1(t1071);
            ((C_006eac80*)(((int)(((int)(t1069 * (int)104)) + (int)*(int*)((char*)((int)(self)) + 440)))))->FUN_006eac80((unsigned int)(t1071));
        }
        t1067 = (int)((int)(a12));
        *(int*)((char*)(t1067)) = (int)(t1069);
    }
    t1085 = (int)(fr0.v_l244);
    t1087 = (int)(((int)(((int)(*(volatile int*)((char*)(t1067)))) * (int)104)) + (int)*(int*)((char*)(t1049)));
    t1089 = (int)(*(int*)((char*)(t1087)));
    if (t1085 != t1089) {
        if (t1085 != (int)(0)) {
            *(int*)((char*)(t1085) + 4) += (int)1;
        }
        *(int*)((char*)(t1087)) = (int)(t1085);
        if (t1089 != (int)(0)) {
            t1091 = (int)(((int)(*(int*)((char*)(t1089) + 4))) - (int)1);
            *(int*)((char*)(t1089) + 4) = (int)(t1091);
            if (t1091 == (int)(0)) {
                *(int*)((char*)(t1089) + 4) = (int)((int)1);
                delete (il2c_vc1*)(t1089);
            }
        }
    }
    t1098 = (int)((*(int*)&fr0.v_l240[0]));
    *(float*)((char*)(t1087) + 20) = a16;
    *(int*)((char*)(t1087) + 84) = (int)((int)(0));
    *(int*)((char*)(t1087) + 88) = (int)((int)(0));
    *(int*)((char*)(t1087) + 92) = (int)((int)(0));
    t1099 = (int)(*(int*)((char*)(t1087) + 96));
    if (t1098 != t1099) {
        if (t1098 != (int)(0)) {
            ((il2c_vc2*)(t1098))->s0();
        }
        *(int*)((char*)(t1087) + 96) = (int)(t1098);
        if (t1099 != (int)(0)) {
            ((il2c_vc3*)(t1099))->s1();
        }
    }
    *(int*)((char*)(t1087) + 100) = (int)(((int)(fr0.v_l232)));
    t1031 = true;
    return t1031;
}
