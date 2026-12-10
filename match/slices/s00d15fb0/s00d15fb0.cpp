// 0x00d15fb0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d15440/s00d15440.cpp, src/game/SPGonzago/SPGameEditInputStrategy.cpp.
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
    virtual void s11();
    virtual int s12(int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc3 {
    virtual void s0();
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
    virtual int s10(int);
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
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual int s16();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc8 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_01479b30[];
extern "C" int __cdecl FUN_0067de30(...);
struct C_008105b0 { int FUN_008105b0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00932f30(...);

extern "C" int __fastcall FUN_00d15fb0(char* self, int edx_unused)
{
    int t1003;
    int v_l4;
    int t1004;
    int t1007;
    int t1008;
    int t1020;
    unsigned char t21;
    t1003 = (int)((int)(self));
    v_l4 = (int)((int)0);
    t1004 = (int)FUN_0067de30();
    t1007 = (int)(v_l4);
    t1008 = (int)(t1004);
    if (t1007 != (int)0) {
        v_l4 = (int)((int)0);
        ((il2c_vc0*)(t1007))->s1();
    }
    t1004 = (int)FUN_00932f30((unsigned int)((int)g_01479b30), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
    t1007 = (int)((int)&v_l4);
    t1020 = (int)(t1008);
    t1008 = (int)((il2c_vc1*)(t1020))->s12((int)(t1004), (int)(t1007));
    if ((unsigned char)(t1008) != (unsigned char)0) {
        t1004 = (int)(t1003 + (int)224);
        t1003 = (int)((C_008105b0*)(t1004))->FUN_008105b0((unsigned int)((int)(-1413414920)), (unsigned int)((int)1));
        if (t1003 != (int)0) {
            t1007 = (int)(t1003);
            t1020 = (int)((il2c_vc2*)(t1007))->s3((int)((int)794110169));
            t1008 = (int)(t1020);
            if (t1008 != (int)0) {
                t1004 = (int)(t1008);
                ((il2c_vc3*)(t1004))->s0();
                t1003 = (int)(v_l4);
                t1007 = (int)((il2c_vc4*)(t1003))->s10((int)((int)408582676));
                t1020 = (int)(t1007);
                t1004 = (int)(t1008);
                t1003 = (int)((il2c_vc5*)(t1004))->s16();
                t21 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1020) + 16) & (unsigned char)48);
                if (t21 != (unsigned char)0) {
                    t1007 = (int)(*(int*)((char*)(t1020)));
                } else {
                    t1004 = (int)(*(unsigned short*)((char*)(t1020) + 18));
                    t1007 = (int)(((int)(t1004) != (int)((int)0)) ? (int)(t1020) : (int)((int)0));
                }
                t1020 = (int)(t1003 * (int)16);
                t1003 = (int)(*(int*)((char*)(t1020) + t1007));
                t1007 = (int)FUN_00932f30((unsigned int)(t1003), (unsigned int)((int)(-2128831035)), (unsigned int)((int)1));
                t1004 = (int)(t1007);
                t1020 = (int)(t1008);
                ((il2c_vc6*)(t1020))->s1();
                t1008 = (int)(v_l4);
                if (t1008 != (int)0) {
                    ((il2c_vc7*)(t1008))->s1();
                }
                t1003 = (int)(t1004);
                return (int)(t1003);
            }
        }
    }
    t1007 = (int)(v_l4);
    if (t1007 != (int)0) {
        ((il2c_vc8*)(t1007))->s1();
    }
    t1004 = (int)((int)0);
    return (int)(t1004);
}
