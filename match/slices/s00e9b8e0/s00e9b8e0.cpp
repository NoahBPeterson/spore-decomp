// 0x00e9b8e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e9b2b0/s00e9b2b0.cpp, src/game/SPGonzago/SPViewObjectUFO.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc9 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc10 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc11 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc12 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc13 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc14 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc15 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc16 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc17 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc18 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc19 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc20 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc21 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc22 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int);
};
struct il2c_vc23 {
    virtual void s0();
    virtual void s1();
};

extern "C" int __cdecl FUN_00571db0(...);
struct C_0065ded0 { void FUN_0065ded0(unsigned int, unsigned int); };
struct C_00e98db0 { void FUN_00e98db0(unsigned int); };

struct il2c_m1_00e9b8e0 {
    __forceinline void f(int t1004, int& v_l4) {
        int t1009;
        int t1010;
        int t1012;
        int t1014;
        int t1015;
        int t1016;
        int t1022;
        int t1023;
        int t1024;
        int t1031;
        int t1032;
        int t6;
        t1009 = (int)(*(int*)((char*)this + 4));
        t1010 = (int)(t1009 - (int)*(int*)((char*)this));
        t1012 = (int)(t1010 >> (int)4);
        if (t1012 > t1004) {
            t1014 = (int)((int)0);
            v_l4 = (int)(t1012);
            do {
                t1015 = (int)(*(int*)((char*)((int)this)));
                t1016 = (int)(*(int*)((char*)(t1014) + t1015 + 12));
                ((il2c_vc0*)(t1016))->s3((int)((int)1));
                t1022 = (int)(*(int*)((char*)((int)this)));
                t6 = (int)(t1014 + t1022);
                t1023 = (int)(t6 + (int)12);
                t1024 = (int)(*(int*)((char*)(t1023)));
                if (t1024 != t1004) {
                    *(int*)((char*)(t1023)) = (int)(t1004);
                    ((il2c_vc1*)(t1024))->s1();
                }
                t1014 = (int)(t1014 + (int)16);
                v_l4 = (int)(v_l4 - (int)1);
            } while (v_l4 != (int)0);
        }
        t1031 = (int)(*(int*)((char*)((int)this) + 4));
        t1032 = (int)(*(int*)((char*)((int)this)));
        ((C_0065ded0*)((int)this))->FUN_0065ded0((unsigned int)(t1032), (unsigned int)(t1031));
    }
};

extern "C" void __fastcall FUN_00e9b8e0(char* self, int edx_unused)
{
    int t1004;
    int t1005;
    int v_l4;
    int t1037;
    int t1043;
    int t1049;
    int t1055;
    int t1061;
    int t1067;
    int t1073;
    int t1079;
    int t1085;
    int t1091;
    int t1097;
    int t1103;
    int t1109;
    int t1115;
    int t1121;
    int t1127;
    int t1133;
    int t1139;
    int t1145;
    int t1151;
    int t1157;
    int t1163;
    int t1169;
    int t1170;
    int t1171;
    int t1172;
    int t1173;
    t1004 = (int)((int)0);
    t1005 = (int)((int)(self));
    ((C_00e98db0*)((int)(self)))->FUN_00e98db0((unsigned int)(t1004));
    ((il2c_m1_00e9b8e0*)((int)(t1005 + (int)192)))->f(t1004, v_l4);
    t1037 = (int)(*(int*)((char*)(t1005) + 168));
    if (t1037 != t1004) {
        ((il2c_vc2*)(t1037))->s3((int)(t1004));
        t1043 = (int)(*(int*)((char*)(t1005) + 168));
        if (t1043 != t1004) {
            *(int*)((char*)(t1005) + 168) = (int)(t1004);
            ((il2c_vc3*)(t1043))->s1();
        }
    }
    t1049 = (int)(*(int*)((char*)(t1005) + 128));
    if (t1049 != t1004) {
        ((il2c_vc4*)(t1049))->s3((int)(t1004));
        t1055 = (int)(*(int*)((char*)(t1005) + 128));
        if (t1055 != t1004) {
            *(int*)((char*)(t1005) + 128) = (int)(t1004);
            ((il2c_vc5*)(t1055))->s1();
        }
    }
    t1061 = (int)(*(int*)((char*)(t1005) + 184));
    if (t1061 != t1004) {
        ((il2c_vc6*)(t1061))->s3((int)(t1004));
        t1067 = (int)(*(int*)((char*)(t1005) + 184));
        if (t1067 != t1004) {
            *(int*)((char*)(t1005) + 184) = (int)(t1004);
            ((il2c_vc7*)(t1067))->s1();
        }
    }
    t1073 = (int)(*(int*)((char*)(t1005) + 132));
    if (t1073 != t1004) {
        ((il2c_vc8*)(t1073))->s3((int)(t1004));
        t1079 = (int)(*(int*)((char*)(t1005) + 132));
        if (t1079 != t1004) {
            *(int*)((char*)(t1005) + 132) = (int)(t1004);
            ((il2c_vc9*)(t1079))->s1();
        }
    }
    t1085 = (int)(*(int*)((char*)(t1005) + 136));
    if (t1085 != t1004) {
        ((il2c_vc10*)(t1085))->s3((int)(t1004));
        t1091 = (int)(*(int*)((char*)(t1005) + 136));
        if (t1091 != t1004) {
            *(int*)((char*)(t1005) + 136) = (int)(t1004);
            ((il2c_vc11*)(t1091))->s1();
        }
    }
    t1097 = (int)(*(int*)((char*)(t1005) + 140));
    if (t1097 != t1004) {
        ((il2c_vc12*)(t1097))->s3((int)(t1004));
        t1103 = (int)(*(int*)((char*)(t1005) + 140));
        if (t1103 != t1004) {
            *(int*)((char*)(t1005) + 140) = (int)(t1004);
            ((il2c_vc13*)(t1103))->s1();
        }
    }
    t1109 = (int)(*(int*)((char*)(t1005) + 144));
    if (t1109 != t1004) {
        ((il2c_vc14*)(t1109))->s3((int)(t1004));
        t1115 = (int)(*(int*)((char*)(t1005) + 144));
        if (t1115 != t1004) {
            *(int*)((char*)(t1005) + 144) = (int)(t1004);
            ((il2c_vc15*)(t1115))->s1();
        }
    }
    t1121 = (int)(*(int*)((char*)(t1005) + 148));
    if (t1121 != t1004) {
        ((il2c_vc16*)(t1121))->s3((int)(t1004));
        t1127 = (int)(*(int*)((char*)(t1005) + 148));
        if (t1127 != t1004) {
            *(int*)((char*)(t1005) + 148) = (int)(t1004);
            ((il2c_vc17*)(t1127))->s1();
        }
    }
    t1133 = (int)(*(int*)((char*)(t1005) + 176));
    if (t1133 != t1004) {
        ((il2c_vc18*)(t1133))->s3((int)(t1004));
        t1139 = (int)(*(int*)((char*)(t1005) + 176));
        if (t1139 != t1004) {
            *(int*)((char*)(t1005) + 176) = (int)(t1004);
            ((il2c_vc19*)(t1139))->s1();
        }
    }
    t1145 = (int)(*(int*)((char*)(t1005) + 172));
    if (t1145 != t1004) {
        ((il2c_vc20*)(t1145))->s3((int)(t1004));
        t1151 = (int)(*(int*)((char*)(t1005) + 172));
        if (t1151 != t1004) {
            *(int*)((char*)(t1005) + 172) = (int)(t1004);
            ((il2c_vc21*)(t1151))->s1();
        }
    }
    t1157 = (int)(*(int*)((char*)(t1005) + 188));
    if (t1157 != t1004) {
        ((il2c_vc22*)(t1157))->s3((int)(t1004));
        t1163 = (int)(*(int*)((char*)(t1005) + 188));
        if (t1163 != t1004) {
            *(int*)((char*)(t1005) + 188) = (int)(t1004);
            ((il2c_vc23*)(t1163))->s1();
        }
    }
    t1169 = (int)(*(int*)((char*)(t1005) + 64));
    if (t1169 != t1004) {
        t1170 = (int)(*(int*)((char*)(t1005) + 80));
        t1171 = (int)(*(int*)((char*)(t1005) + 76));
        t1172 = (int)(*(int*)((char*)(t1005) + 72));
        t1173 = (int)(*(int*)((char*)(t1005) + 68));
        *(int*)((char*)(t1005) + 64) = (int)(t1004);
        t1169 = (int)FUN_00571db0((unsigned int)(t1169), (unsigned int)(t1173), (unsigned int)(t1172), (unsigned int)(t1171), (unsigned int)(t1170));
    }
    return;
}
