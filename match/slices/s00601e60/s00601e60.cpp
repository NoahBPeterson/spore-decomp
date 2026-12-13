// 0x00601e60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00600e80/s00600e80.cpp, src/game/SPEditors/SPUISettings.cpp.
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
    virtual void s11(int, int, int);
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
    virtual void s11(int, int, int);
};

struct C_00601da0 { void FUN_00601da0(unsigned int); };
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00811ad0 { void FUN_00811ad0(unsigned int); };

struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" bool __fastcall FUN_00601e60(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1004;
    int t1;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1014;
    int t1015;
    int t5;
    int t1016;
    int t1020;
    int t1021;
    int t1025;
    int t1030;
    int t1034;
    bool t1039;
    t1002 = (int)((int)(self));
    t1004 = (int)(((il2c_vr*)((char*)(t1002) + 524))->d4());
    t1 = (int)(t1004 & (int)(-4));
    if (t1 != (int)0) {
        do {
            t1006 = (int)(((il2c_vr*)((char*)(t1002) + 524))->d4());
            t1007 = (int)(*(int*)((char*)(t1002) + 524));
            t1008 = (int)(t1006 >> (int)2);
            t1009 = (int)(*(int*)((char*)(t1007) + (t1008)*4 - 4));
            t1010 = (int)(t1002);
            ((C_00601da0*)(t1010))->FUN_00601da0((unsigned int)(t1009));
            t1015 = (int)(((il2c_vr*)((char*)(t1002) + 524))->d4());
            t5 = (int)(t1015 & (int)(-4));
        } while (t5 != (int)0);
    }
    t1016 = (int)(*(int*)((char*)(t1002) + 20));
    if (t1016 != (int)0) {
        ((C_00811ad0*)(t1016))->FUN_00811ad0((unsigned int)((int)1));
    }
    t1020 = (int)(t1002 + (int)16);
    t1021 = (int)FUN_0067dcc0();
    t1025 = (int)(t1021);
    ((il2c_vc0*)(t1025))->s11((int)(t1020), (int)((int)37281436), (int)((int)(-9999)));
    t1030 = (int)FUN_0067dcc0();
    t1034 = (int)(t1030);
    ((il2c_vc1*)(t1034))->s11((int)(t1020), (int)((int)103240403), (int)((int)(-9999)));
    t1039 = true;
    return (bool)(t1039);
}
