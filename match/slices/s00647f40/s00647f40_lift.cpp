// 0x00647f40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00647f40/s00647f40.cpp, src/game/SPEditors/SPUIAssetBrowser.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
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
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc9 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc10 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc11 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc12 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};
struct il2c_vc13 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc14 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc15 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc16 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc17 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc18 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc19 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc20 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc21 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc22 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc23 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc24 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc25 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc26 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc27 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc28 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc29 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc30 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc31 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc32 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc33 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc34 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc35 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc36 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc37 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc38 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc39 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};
struct il2c_vc40 {
    virtual void s0();
    virtual int s1();
};

extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_013ff80c[];
extern "C" unsigned char g_013ff81c[];
extern "C" unsigned char g_013ff838[];
extern "C" unsigned char g_013ff844[];
extern "C" void __cdecl FUN_00571db0(...);
struct C_00645ff0 { int FUN_00645ff0(unsigned int, unsigned int); };
struct C_00693230 { void FUN_00693230(unsigned int, unsigned int); };
struct C_00961d60 { void FUN_00961d60(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f47380(...);

struct il2c_m1_00647f40 {
    __forceinline int f(int t1005) {
        int t1073;
        int t1074;
        int t1083;
        int t1082;
        t1073 = (int)(*(int*)((char*)this + 8));
        t1074 = (int)(*(int*)((char*)this + 4));
        ((C_00961d60*)((int)this))->FUN_00961d60((unsigned int)(t1074), (unsigned int)(t1073));
        t1082 = (int)((int)1);
        *(int*)((char*)((int)this) + 12) = (int)(t1005);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1082)) {
            t1083 = (int)(*(int*)((char*)((int)this) + 4));
            FUN_00f47380((unsigned int)(t1083));
        }
        return t1082;
    }
};
struct il2c_m2_00647f40 {
    __forceinline void f(int t1005, int t1082) {
        int t1093;
        int t1094;
        int t1100;
        t1093 = (int)(*(int*)((char*)this + 8));
        t1094 = (int)(*(int*)((char*)this + 4));
        ((C_00961d60*)((int)this))->FUN_00961d60((unsigned int)(t1094), (unsigned int)(t1093));
        *(int*)((char*)((int)this) + 12) = (int)(t1005);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1082)) {
            t1100 = (int)(*(int*)((char*)((int)this) + 4));
            FUN_00f47380((unsigned int)(t1100));
        }
    }
};
struct il2c_m3_00647f40 {
    __forceinline void f(int t1005, int t1082) {
        int t1104;
        int t1105;
        int t1111;
        t1104 = (int)(*(int*)((char*)this + 8));
        t1105 = (int)(*(int*)((char*)this + 4));
        ((C_00693230*)((int)this))->FUN_00693230((unsigned int)(t1105), (unsigned int)(t1104));
        *(int*)((char*)((int)this) + 12) = (int)(t1005);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1082)) {
            t1111 = (int)(*(int*)((char*)((int)this) + 4));
            FUN_00f47380((unsigned int)(t1111));
        }
    }
};
struct il2c_m4_00647f40 {
    __forceinline void f(int t1005, int t1082) {
        int t1115;
        int t1116;
        int t1122;
        t1115 = (int)(*(int*)((char*)this + 8));
        t1116 = (int)(*(int*)((char*)this + 4));
        ((C_00693230*)((int)this))->FUN_00693230((unsigned int)(t1116), (unsigned int)(t1115));
        *(int*)((char*)((int)this) + 12) = (int)(t1005);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)(t1082)) {
            t1122 = (int)(*(int*)((char*)((int)this) + 4));
            FUN_00f47380((unsigned int)(t1122));
        }
    }
};
struct il2c_m5_00647f40 {
    __forceinline int f() {
        int t1130;
        int t1131;
        int t1137;
        t1130 = (int)(*(int*)((char*)this + 4));
        t1131 = (int)(*(int*)((char*)this));
        ((C_00645ff0*)((int)this))->FUN_00645ff0((unsigned int)(t1131), (unsigned int)(t1130));
        t1137 = (int)(*(int*)((char*)((int)this)));
        return t1137;
    }
};
struct il2c_m6_00647f40 {
    __forceinline int f() {
        int t1004;
        int t1005;
        t1004 = (int)(*(int*)((char*)this));
        t1005 = (int)((int)0);
        if (t1004 != t1005) {
            ((il2c_vc0*)(t1004))->s1();
        }
        return t1005;
    }
};

extern "C" void __fastcall FUN_00647f40(char* self, int edx_unused)
{
    int t1003;
    int t1005;
    int t1011;
    int t1017;
    int t1023;
    int t1029;
    int t1035;
    int t1041;
    int t1047;
    int t1053;
    int t1059;
    int t1060;
    int t1061;
    int t1062;
    int t1063;
    int t1067;
    int t1082;
    int t1087;
    int t1126;
    int t1137;
    int t1140;
    int t1147;
    int t1152;
    int t1157;
    int t1162;
    int t1167;
    int t1172;
    int t1177;
    int t1182;
    int t1187;
    int t1192;
    int t1197;
    int t1202;
    int t1207;
    int t1212;
    int t1217;
    int t1222;
    int t1227;
    int t1232;
    int t1237;
    int t1242;
    int t1247;
    int t1252;
    int t1257;
    int t1262;
    int t1267;
    int t1272;
    int t1277;
    int t1282;
    int t1287;
    t1003 = (int)((int)(self));
    *(int*)((char*)(t1003)) = (int)((int)g_013ff844);
    *(int*)((char*)(t1003) + 4) = (int)((int)g_013ff838);
    *(int*)((char*)(t1003) + 8) = (int)((int)g_013ff81c);
    *(int*)((char*)(t1003) + 12) = (int)((int)g_013ff80c);
    _ReadWriteBarrier();
    t1005 = ((il2c_m6_00647f40*)((int)(t1003 + (int)552)))->f();
    t1011 = (int)(*(int*)((char*)(t1003) + 548));
    if (t1011 != t1005) {
        ((il2c_vc1*)(t1011))->s2();
    }
    t1017 = (int)(*(int*)((char*)(t1003) + 544));
    if (t1017 != t1005) {
        ((il2c_vc2*)(t1017))->s1();
    }
    t1023 = (int)(*(int*)((char*)(t1003) + 540));
    if (t1023 != t1005) {
        ((il2c_vc3*)(t1023))->s1();
    }
    t1029 = (int)(*(int*)((char*)(t1003) + 536));
    if (t1029 != t1005) {
        ((il2c_vc4*)(t1029))->s1();
    }
    t1035 = (int)(*(int*)((char*)(t1003) + 444));
    if (t1035 != t1005) {
        ((il2c_vc5*)(t1035))->s1();
    }
    t1041 = (int)(*(int*)((char*)(t1003) + 436));
    if (t1041 != t1005) {
        ((il2c_vc6*)(t1041))->s2();
    }
    t1047 = (int)(*(int*)((char*)(t1003) + 432));
    if (t1047 != t1005) {
        ((il2c_vc7*)(t1047))->s2();
    }
    t1053 = (int)(*(int*)((char*)(t1003) + 404));
    if (t1053 != t1005) {
        ((il2c_vc8*)(t1053))->s1();
    }
    t1059 = (int)(*(int*)((char*)(t1003) + 384));
    if (t1059 != t1005) {
        t1060 = (int)(*(int*)((char*)(t1003) + 400));
        t1061 = (int)(*(int*)((char*)(t1003) + 396));
        t1062 = (int)(*(int*)((char*)(t1003) + 392));
        t1063 = (int)(*(int*)((char*)(t1003) + 388));
        *(int*)((char*)(t1003) + 384) = (int)(t1005);
        FUN_00571db0((unsigned int)(t1059), (unsigned int)(t1063), (unsigned int)(t1062), (unsigned int)(t1061), (unsigned int)(t1060));
    }
    t1067 = (int)(*(int*)((char*)(t1003) + 380));
    if (t1067 != t1005) {
        ((il2c_vc9*)(t1067))->s1();
    }
    t1082 = ((il2c_m1_00647f40*)((int)(t1003 + (int)348)))->f(t1005);
    t1087 = (int)(*(int*)((char*)(t1003) + 344));
    if (t1087 != t1005) {
        ((il2c_vc10*)(t1087))->s1();
    }
    ((il2c_m2_00647f40*)((int)(t1003 + (int)312)))->f(t1005, t1082);
    ((il2c_m3_00647f40*)((int)(t1003 + (int)280)))->f(t1005, t1082);
    ((il2c_m4_00647f40*)((int)(t1003 + (int)248)))->f(t1005, t1082);
    t1126 = (int)(*(int*)((char*)(t1003) + 228));
    if (t1126 != t1005) {
        if ((int)*(int*)((char*)(t1126) - 4) != t1005) {
            FUN_00f47380((unsigned int)(t1126));
        }
    }
    t1137 = ((il2c_m5_00647f40*)((int)(t1003 + (int)204)))->f();
    if (t1137 != t1005) {
        FUN_00f47380((unsigned int)(t1137));
    }
    t1140 = (int)(*(int*)((char*)(t1003) + 200));
    if (t1140 != t1005) {
        ((il2c_vc11*)(t1140))->s1();
    }
    t1147 = (int)(*(int*)((char*)(t1003) + 196));
    if (t1147 != t1005) {
        ((il2c_vc12*)(t1147))->s2();
    }
    t1152 = (int)(*(int*)((char*)(t1003) + 192));
    if (t1152 != t1005) {
        ((il2c_vc13*)(t1152))->s1();
    }
    t1157 = (int)(*(int*)((char*)(t1003) + 188));
    if (t1157 != t1005) {
        ((il2c_vc14*)(t1157))->s1();
    }
    t1162 = (int)(*(int*)((char*)(t1003) + 184));
    if (t1162 != t1005) {
        ((il2c_vc15*)(t1162))->s1();
    }
    t1167 = (int)(*(int*)((char*)(t1003) + 180));
    if (t1167 != t1005) {
        ((il2c_vc16*)(t1167))->s1();
    }
    t1172 = (int)(*(int*)((char*)(t1003) + 176));
    if (t1172 != t1005) {
        ((il2c_vc17*)(t1172))->s1();
    }
    t1177 = (int)(*(int*)((char*)(t1003) + 172));
    if (t1177 != t1005) {
        ((il2c_vc18*)(t1177))->s1();
    }
    t1182 = (int)(*(int*)((char*)(t1003) + 168));
    if (t1182 != t1005) {
        ((il2c_vc19*)(t1182))->s1();
    }
    t1187 = (int)(*(int*)((char*)(t1003) + 164));
    if (t1187 != t1005) {
        ((il2c_vc20*)(t1187))->s1();
    }
    t1192 = (int)(*(int*)((char*)(t1003) + 160));
    if (t1192 != t1005) {
        ((il2c_vc21*)(t1192))->s1();
    }
    t1197 = (int)(*(int*)((char*)(t1003) + 156));
    if (t1197 != t1005) {
        ((il2c_vc22*)(t1197))->s1();
    }
    t1202 = (int)(*(int*)((char*)(t1003) + 152));
    if (t1202 != t1005) {
        ((il2c_vc23*)(t1202))->s1();
    }
    t1207 = (int)(*(int*)((char*)(t1003) + 148));
    if (t1207 != t1005) {
        ((il2c_vc24*)(t1207))->s1();
    }
    t1212 = (int)(*(int*)((char*)(t1003) + 144));
    if (t1212 != t1005) {
        ((il2c_vc25*)(t1212))->s1();
    }
    t1217 = (int)(*(int*)((char*)(t1003) + 140));
    if (t1217 != t1005) {
        ((il2c_vc26*)(t1217))->s1();
    }
    t1222 = (int)(*(int*)((char*)(t1003) + 136));
    if (t1222 != t1005) {
        ((il2c_vc27*)(t1222))->s1();
    }
    t1227 = (int)(*(int*)((char*)(t1003) + 132));
    if (t1227 != t1005) {
        ((il2c_vc28*)(t1227))->s1();
    }
    t1232 = (int)(*(int*)((char*)(t1003) + 128));
    if (t1232 != t1005) {
        ((il2c_vc29*)(t1232))->s1();
    }
    t1237 = (int)(*(int*)((char*)(t1003) + 124));
    if (t1237 != t1005) {
        ((il2c_vc30*)(t1237))->s1();
    }
    t1242 = (int)(*(int*)((char*)(t1003) + 120));
    if (t1242 != t1005) {
        ((il2c_vc31*)(t1242))->s1();
    }
    t1247 = (int)(*(int*)((char*)(t1003) + 116));
    if (t1247 != t1005) {
        ((il2c_vc32*)(t1247))->s1();
    }
    t1252 = (int)(*(int*)((char*)(t1003) + 112));
    if (t1252 != t1005) {
        ((il2c_vc33*)(t1252))->s1();
    }
    t1257 = (int)(*(int*)((char*)(t1003) + 108));
    if (t1257 != t1005) {
        ((il2c_vc34*)(t1257))->s1();
    }
    t1262 = (int)(*(int*)((char*)(t1003) + 104));
    if (t1262 != t1005) {
        ((il2c_vc35*)(t1262))->s1();
    }
    t1267 = (int)(*(int*)((char*)(t1003) + 100));
    if (t1267 != t1005) {
        ((il2c_vc36*)(t1267))->s1();
    }
    t1272 = (int)(*(int*)((char*)(t1003) + 96));
    if (t1272 != t1005) {
        ((il2c_vc37*)(t1272))->s1();
    }
    t1277 = (int)(*(int*)((char*)(t1003) + 92));
    if (t1277 != t1005) {
        ((il2c_vc38*)(t1277))->s1();
    }
    t1282 = (int)(*(int*)((char*)(t1003) + 88));
    if (t1282 != t1005) {
        ((il2c_vc39*)(t1282))->s2();
    }
    t1287 = (int)(*(int*)((char*)(t1003) + 24));
    if (t1287 != t1005) {
        ((il2c_vc40*)(t1287))->s1();
    }
    *(int*)((char*)(t1003) + 12) = (int)((int)g_013ec458);
    *(int*)((char*)(t1003) + 8) = (int)((int)g_013eb938);
    *(int*)((char*)(t1003)) = (int)((int)g_013eb394);
    return;
}
