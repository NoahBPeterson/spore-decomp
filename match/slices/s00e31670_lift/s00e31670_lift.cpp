// 0x00e31670: C++ lifted from retail's machine code by c2scope's lift2il + il2c_lift; complete, not byte-exact.
// Machine-shaped: temporaries, casts and FUN_/g_ names by address. A starting point for hand-written source.
struct il2c_ro {
    virtual void s0() throw();
    virtual void s1() throw();
    virtual void s2() throw();
};
struct il2c_rp0 {
    int p;
    __forceinline il2c_rp0() : p(0) {}
    __forceinline il2c_rp0(int q) : p(q) { if (p) ((il2c_ro*)p)->s0(); }
    __forceinline il2c_rp0(const il2c_rp0& o) : p(o.p) { if (p) ((il2c_ro*)p)->s0(); }
    __forceinline ~il2c_rp0() { if (p) ((il2c_ro*)p)->s1(); }
    __forceinline il2c_rp0& operator=(int q) { if (q != p) { int old = p; if (q) ((il2c_ro*)q)->s0(); p = q; if (old) ((il2c_ro*)old)->s1(); } return *this; }
    __forceinline il2c_rp0& operator=(const il2c_rp0& o) { if (o.p != p) { int old = p; int q = o.p; if (q) ((il2c_ro*)q)->s0(); p = q; if (old) ((il2c_ro*)old)->s1(); } return *this; }
};
struct il2c_rp1 {
    int p;
    __forceinline il2c_rp1() : p(0) {}
    __forceinline il2c_rp1(int q) : p(q) { if (p) ((il2c_ro*)p)->s1(); }
    __forceinline il2c_rp1(const il2c_rp1& o) : p(o.p) { if (p) ((il2c_ro*)p)->s1(); }
    __forceinline ~il2c_rp1() { if (p) ((il2c_ro*)p)->s2(); }
    __forceinline il2c_rp1& operator=(int q) { if (q != p) { int old = p; if (q) ((il2c_ro*)q)->s1(); p = q; if (old) ((il2c_ro*)old)->s2(); } return *this; }
    __forceinline il2c_rp1& operator=(const il2c_rp1& o) { if (o.p != p) { int old = p; int q = o.p; if (q) ((il2c_ro*)q)->s1(); p = q; if (old) ((il2c_ro*)old)->s2(); } return *this; }
};
struct il2c_vc16 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc19 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc24 {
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
    virtual int s14();
};
struct il2c_gm25 { void m(unsigned int); };
typedef void (il2c_gm25::*il2c_gp25)(unsigned int);
struct il2c_vc26 {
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
};

extern "C" unsigned char g_013f09b4[];
extern "C" int __cdecl FUN_00805ea0(...);
struct C_00810000 { int FUN_00810000(); };
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };
struct C_008120d0 { void FUN_008120d0(unsigned int, unsigned int, unsigned int); };
struct C_00e31550 { void FUN_00e31550(); };
extern "C" int __cdecl FUN_00f473a0(...);

// @ 0x00e31670
extern "C" void __fastcall FUN_00e31670(char* self, int edx_unused)
{
    int t1003;
    int t1005;
    int t1008;
    int t1009;
    int t1012;
    int t1026;
    int t1032;
    int t1036;
    int t1050;
    int t1054;
    int t1068;
    int t1072;
    int t1086;
    int t1090;
    int t1104;
    int t1108;
    int t1122;
    int t1126;
    int t1140;
    int t1144;
    int t1158;
    int t1162;
    int t1164;
    int t1167;
    int t1182;
    int t1186;
    int t1188;
    int t1191;
    int t1206;
    int t1210;
    int t1226;
    int t1229;
    int t1230;
    int t1232;
    int t1233;
    int t1237;
    int t1248;
    {
        int v_l16[4];
        t1003 = (int)((int)(self));
        if ((int)*(int*)((char*)(t1003) + 12) == (int)0) {
            t1005 = (int)FUN_00f473a0((unsigned int)((int)24), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
            if (t1005 != (int)0) {
                t1008 = (int)(t1005);
                t1009 = (int)((C_00810000*)(t1008))->FUN_00810000();
                t1012 = (int)(t1009);
            } else {
                t1012 = (int)((int)0);
            }
            *(il2c_rp1*)((char*)(t1003) + 12) = (int)(t1012);
            t1026 = (int)(*(int*)((char*)(t1003) + 12));
            (*(int*)&v_l16[0]) = (int)((int)(-350527473));
            (*(int*)&v_l16[1]) = (int)((int)84978011);
            (*(int*)&v_l16[2]) = (int)((int)1078345984);
            ((C_008120d0*)(t1026))->FUN_008120d0((unsigned int)(((int)((int)&v_l16))), (unsigned int)((int)1), (unsigned int)((int)1063291710));
        }
        t1032 = (int)((C_008105b0*)(((int)(*(int*)((char*)(t1003) + 12)))))->FUN_008105b0((unsigned int)((int)(-1790436677)), (unsigned int)((int)1));
        t1036 = (int)(t1032);
        *(il2c_rp0*)((char*)(t1003) + 128) = (int)(t1036);
        t1050 = (int)((C_008105b0*)(((int)(*(int*)((char*)(t1003) + 12)))))->FUN_008105b0((unsigned int)((int)1967659735), (unsigned int)((int)1));
        t1054 = (int)(t1050);
        *(il2c_rp0*)((char*)(t1003) + 132) = (int)(t1054);
        t1068 = (int)((C_008105b0*)(((int)(*(int*)((char*)(t1003) + 12)))))->FUN_008105b0((unsigned int)((int)(-1253565727)), (unsigned int)((int)1));
        t1072 = (int)(t1068);
        *(il2c_rp0*)((char*)(t1003) + 136) = (int)(t1072);
        t1086 = (int)((C_008105b0*)(((int)(*(int*)((char*)(t1003) + 12)))))->FUN_008105b0((unsigned int)((int)(-1253565718)), (unsigned int)((int)1));
        t1090 = (int)(t1086);
        *(il2c_rp0*)((char*)(t1003) + 140) = (int)(t1090);
        t1104 = (int)((C_008105b0*)(((int)(*(int*)((char*)(t1003) + 12)))))->FUN_008105b0((unsigned int)((int)1430788851), (unsigned int)((int)1));
        t1108 = (int)(t1104);
        *(il2c_rp0*)((char*)(t1003) + 144) = (int)(t1108);
        t1122 = (int)((C_008105b0*)(((int)(*(int*)((char*)(t1003) + 12)))))->FUN_008105b0((unsigned int)((int)(-1253565685)), (unsigned int)((int)1));
        t1126 = (int)(t1122);
        *(il2c_rp0*)((char*)(t1003) + 148) = (int)(t1126);
        t1140 = (int)((C_008105b0*)(((int)(*(int*)((char*)(t1003) + 12)))))->FUN_008105b0((unsigned int)((int)(-716694763)), (unsigned int)((int)1));
        t1144 = (int)(t1140);
        *(il2c_rp0*)((char*)(t1003) + 152) = (int)(t1144);
        t1158 = (int)((C_008105b0*)(((int)(*(int*)((char*)(t1003) + 12)))))->FUN_008105b0((unsigned int)((int)(-1253565592)), (unsigned int)((int)1));
        if (t1158 != (int)0) {
            t1162 = (int)(t1158);
            t1164 = (int)((il2c_vc16*)(t1162))->s3((int)((int)17148221));
            t1167 = (int)(t1164);
        } else {
            t1167 = (int)((int)0);
        }
        *(il2c_rp0*)((char*)(t1003) + 156) = (int)(t1167);
        t1182 = (int)((C_008105b0*)(((int)(*(int*)((char*)(t1003) + 12)))))->FUN_008105b0((unsigned int)((int)(-716694689)), (unsigned int)((int)1));
        if (t1182 != (int)0) {
            t1186 = (int)(t1182);
            t1188 = (int)((il2c_vc19*)(t1186))->s3((int)((int)17148221));
            t1191 = (int)(t1188);
        } else {
            t1191 = (int)((int)0);
        }
        *(il2c_rp0*)((char*)(t1003) + 160) = (int)(t1191);
        t1206 = (int)((C_008105b0*)(((int)(*(int*)((char*)(t1003) + 12)))))->FUN_008105b0((unsigned int)((int)(-716694670)), (unsigned int)((int)1));
        t1210 = (int)(t1206);
        *(il2c_rp0*)((char*)(t1003) + 164) = (int)(t1210);
        t1226 = (int)((il2c_vc24*)(((int)(*(int*)((char*)(t1003) + 148)))))->s14();
        t1229 = (int)(*(int*)((char*)(t1003) + 128));
        *(float*)((char*)(t1003) + 108) = (float)(*(float*)((char*)(t1226)));
        t1230 = (int)(*(int*)((char*)(t1229)));
        *(float*)((char*)(t1003) + 112) = (float)(*(float*)((char*)(t1226) + 4));
        *(float*)((char*)(t1003) + 116) = (float)(*(float*)((char*)(t1226) + 8));
        t1232 = (int)(t1230 + (int)108);
        *(float*)((char*)(t1003) + 120) = (float)(*(float*)((char*)(t1226) + 12));
        t1233 = (int)FUN_00805ea0((unsigned int)(((int)((int)&v_l16))));
        t1237 = (int)(t1229);
        (((il2c_gm25*)(t1237))->*(*(il2c_gp25*)&(*(int*)((char*)(t1232)))))((unsigned int)(t1233));
        ((il2c_vc26*)(((int)(*(int*)((char*)(t1003) + 128)))))->s37();
        t1248 = (int)(t1003);
    }
    ((C_00e31550*)(t1248))->FUN_00e31550();
    return;
}
