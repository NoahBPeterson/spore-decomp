// 0x00c1d290: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c1c9f0/s00c1c9f0.cpp, src/game/SPGonzago/SPCreatureBase.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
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
#include <string.h>
struct il2c_so3 { int m0; int m1; int m2; };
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
    virtual void s11();
    virtual int s12();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int);
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_0168d964[];
extern "C" unsigned char g_0168d988[];
extern "C" unsigned char g_0168d98c[];
extern "C" unsigned char g_0168d990[];
struct C_0041cb40 { void FUN_0041cb40(unsigned int); };
extern "C" void __cdecl FUN_0059c190(...);
extern "C" int __cdecl FUN_0067ddd0(...);
struct C_00b76460 { int FUN_00b76460(unsigned int); };

extern "C" int __fastcall FUN_00c1d290(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1005;
    int v_l96;
    int t1006;
    int t1009;
    int t1010;
    int t1017;
    int t1020;
    int t1026;
    int t1027;
    int t1030;
    int t1031;
    float t1045;
    float t1046;
    int t1047;
    float t1048;
    int t1049;
    float t1050;
    int t1051;
    int t1057;
    int t1058;
    int t1059;
    int t1067;
    int t1068;
    int t1069;
    int t1072;
    int t1077;
    int t1078;
    int t1082;
    int t1090;
    int t1091;
    int t1098;
    t1003 = (int)((int)0);
    t1005 = (int)((int)(self));
    v_l96 = (int)(t1003);
    t1006 = (int)FUN_0067ddd0();
    t1009 = (int)(v_l96);
    t1010 = (int)(t1006);
    if (t1009 != t1003) {
        int r1009 = (int)(v_l96);
        v_l96 = (int)(t1003);
        if (r1009 != 0) {
            ((il2c_vc0*)(r1009))->s1();
        }
    }
    t1017 = (int)((int)(a4));
    t1020 = (int)(t1010);
    if ((unsigned char)((int)((il2c_vc1*)(t1020))->s11((int)(t1017), (int)(t1003), (int)(((int)((int)&v_l96))))) != (unsigned char)0) {
        int v_l92[9];
        int v_l56[14];
        t1026 = (int)(t1005 + (int)3272);
        t1027 = (int)((C_00b76460*)(t1026))->FUN_00b76460((unsigned int)(((int)((int)&a4))));
        t1030 = (int)(v_l96);
        t1031 = (int)(t1027);
        *(il2c_rp0*)((char*)(t1031)) = (int)(t1030);
        t1045 = (float)((float)(*(float*)g_0168d988));
        (*(float*)&v_l56[1]) = (float)(t1045);
        t1046 = (float)((float)(*(float*)g_0168d98c));
        t1047 = (int)((int)0);
        (*(float*)&v_l56[2]) = (float)(t1046);
        t1048 = (float)((float)(*(float*)g_0168d990));
        *(unsigned short*)&v_l56[0] = (unsigned short)((unsigned short)(t1047));
        t1049 = (int)((int)0);
        _ReadWriteBarrier();
        *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)((unsigned short)(t1049));
        (*(float*)&v_l56[3]) = (float)(t1048);
        (*(float*)&v_l56[4]) = (float)(((float)((float)(1.0f))));
        t1051 = (int)((int)&v_l56[5]);
        ((C_0041cb40*)(t1051))->FUN_0041cb40((unsigned int)((int)g_0168d964));
        t1057 = (int)(t1005 + (int)192);
        t1058 = (int)(t1057);
        t1059 = (int)((il2c_vc4*)(t1058))->s11();
        *(il2c_so3*)((char*)&v_l56 + 4) = *(il2c_so3*)((char*)(t1059));
        *(unsigned short*)&v_l56[0] = (unsigned short)((unsigned short)((*(int*)&v_l56[0])) | (unsigned short)4);
        t1067 = (int)((int)1);
        *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)((*(unsigned short*)((char*)&v_l56 + 2)) + (unsigned short)(t1067));
        t1068 = (int)(t1057);
        t1069 = (int)((il2c_vc5*)(t1068))->s12();
        t1072 = (int)((int)&v_l92);
        FUN_0059c190((unsigned int)(t1072), (unsigned int)(t1069));
        t1077 = (int)((int)&v_l92);
        t1078 = (int)((int)&v_l56[5]);
        memcpy((void*)(t1078), (const void*)(t1077), (unsigned int)((int)36));
        t1082 = (int)(v_l96);
        *(unsigned short*)&v_l56[0] = (unsigned short)((unsigned short)((*(int*)&v_l56[0])) | (unsigned short)2);
        *(unsigned short*)((char*)&v_l56 + 2) = (unsigned short)((*(unsigned short*)((char*)&v_l56 + 2)) + (unsigned short)(t1067));
        ((il2c_vc6*)(t1082))->s6((int)(((int)((int)&v_l56))));
    }
    t1090 = (int)(v_l96);
    t1091 = (int)(t1090);
    if (t1090 != (int)0) {
        ((il2c_vc7*)(t1090))->s1();
    }
    t1098 = (int)(t1091);
    return (int)(t1098);
}
