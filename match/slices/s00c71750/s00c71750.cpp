// 0x00c71750: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c709d0/s00c709d0.cpp, src/game/SPGonzago/SPPlanet.cpp.
struct il2c_ro {
    virtual void s0() throw();
    virtual void s1() throw();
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
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_gm4 { void m(unsigned int, unsigned int, unsigned int); };
typedef void (il2c_gm4::*il2c_gp4)(unsigned int, unsigned int, unsigned int);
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
    virtual int s9(int, int);
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
};

struct C_0041ea00 { int FUN_0041ea00(); };
extern "C" int __cdecl FUN_0067de30(...);
extern "C" int __cdecl FUN_00b3d3d0(...);
struct C_00b8d910 { void FUN_00b8d910(); };
struct C_00b8d920 { void FUN_00b8d920(unsigned int); };
struct C_00b8dab0 { int FUN_00b8dab0(); };
struct C_00b8dad0 { int FUN_00b8dad0(); };
extern "C" void __cdecl FUN_00b96f40(...);
struct C_00ce6950 { int FUN_00ce6950(); };
struct C_0103ca40 { void FUN_0103ca40(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00c71750(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1006;
    int t1020;
    int t1021;
    unsigned char t7;
    int t1024;
    unsigned char t1025;
    int t1026;
    int t1033;
    int t1034;
    float t1035;
    float t1036;
    int t1044;
    int t1045;
    int t1048;
    int t1049;
    int t1054;
    int t1055;
    int t1065;
    int t1066;
    int t1069;
    int t1070;
    int t1077;
    int t1084;
    int t1088;
    int t1095;
    int t1096;
    int t1100;
    t1004 = (int)((int)(a4));
    t1006 = (int)((int)(self));
    *(il2c_rp0*)((char*)(t1006) + 316) = (int)(t1004);
    t1020 = (int)(t1004);
    t1021 = (int)((C_00ce6950*)(t1020))->FUN_00ce6950();
    *(int*)((char*)(t1006) + 320) = (int)(t1021);
    t7 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1004) + 44) & (unsigned char)33);
    t1024 = (int)(t1004);
    t1025 = (unsigned char)((int)(t7) != (int)((unsigned char)0));
    t1026 = (int)((C_00b8dab0*)(t1024))->FUN_00b8dab0();
    if (t1026 == (int)5) {
        if (t1025 != (unsigned char)0) {
            ((C_00b8d920*)(((int)(*(int*)((char*)(t1006) + 316)))))->FUN_00b8d920((unsigned int)((int)0));
        }
    }
    t1033 = (int)(*(int*)((char*)(t1004) + 40));
    switch ((unsigned int)(t1033)) {
      case 0:
        t1034 = (int)(*(int*)((char*)(t1006) + 316));
        if (t1034 != (int)0) {
            *(unsigned char*)((char*)(t1034) + 152) = (unsigned char)((int)1);
        }
        t1035 = (float)((float)(1.0f));
        *(float*)((char*)(t1006) + 388) = (float)(t1035);
        break;
      case 1:
        t1035 = (float)((float)(1.0f));
        *(float*)((char*)(t1006) + 388) = (float)(t1035);
        break;
      case 2:
      case 3:
      case 4:
      case 5:
        t1036 = (float)((float)(5.0f));
        *(float*)((char*)(t1006) + 388) = (float)(t1036);
        ((C_0103ca40*)((int)FUN_00b3d3d0()))->FUN_0103ca40((unsigned int)(t1004), (unsigned int)((int)0));
    }
    t1044 = (int)(t1004);
    t1045 = (int)((C_00b8dab0*)(t1044))->FUN_00b8dab0();
    if (t1045 >= (int)2) {
        t1048 = (int)(t1004);
        t1049 = (int)((C_00b8dab0*)(t1048))->FUN_00b8dab0();
        if (t1049 <= (int)5) {
            if (((int)(*(int*)((char*)(t1004) + 348))) == (int)*(int*)((char*)(t1004) + 352)) {
                if (((int)(*(int*)((char*)(t1004) + 368))) == (int)*(int*)((char*)(t1004) + 372)) {
                    if (t1025 == (unsigned char)0) {
                        t1054 = (int)(t1004);
                        t1055 = (int)((C_00b8dab0*)(t1054))->FUN_00b8dab0();
                        FUN_00b96f40((unsigned int)(t1004), (unsigned int)(t1055));
                    }
                }
            }
        }
    }
    ((C_00b8d910*)(((int)(*(int*)((char*)(t1006) + 316)))))->FUN_00b8d910();
    t1065 = (int)((int)0);
    if ((int)*(int*)((char*)(t1006) + 316) != t1065) {
        int x4;
        *(int*)&(x4) = (int)(t1065);
        t1066 = (int)FUN_0067de30();
        t1069 = (int)((int)(x4));
        t1070 = (int)(t1066);
        if (t1069 != t1065) {
            int r1069 = (int)((int)(x4));
            *(int*)&(x4) = (int)(t1065);
            if (r1069 != 0) {
                ((il2c_vc2*)(r1069))->s1();
            }
        }
        t1077 = (int)(*(int*)((char*)(t1070)));
        t1084 = (int)(t1070);
        (((il2c_gm4*)(t1084))->*(*(il2c_gp4*)&(*(int*)((char*)(t1077) + 44))))((int)(((int)(*(int*)((char*)(((int)((C_00b8dad0*)(((int)(*(int*)((char*)(t1006) + 316)))))->FUN_00b8dad0())))))), (int)((int)55416826), (int)(((int)((int)&x4))));
        t1088 = (int)((int)(x4));
        if (t1088 != (int)0) {
            int v_l4;
            if ((unsigned char)((int)((il2c_vc5*)(t1088))->s9((int)((int)93109109), (int)(((int)((int)&v_l4))))) != (unsigned char)0) {
                t1095 = (int)(v_l4);
                if ((unsigned short)*(unsigned short*)((char*)(t1095) + 18) == (unsigned short)10) {
                    t1096 = (int)((C_0041ea00*)(t1095))->FUN_0041ea00();
                    *(int*)((char*)(t1006) + 452) = (int)(((int)(*(int*)((char*)(t1096)))));
                }
            }
            t1100 = (int)((int)(x4));
            if (t1100 != (int)0) {
                ((il2c_vc6*)(t1100))->s1();
            }
        }
    }
    return;
}
