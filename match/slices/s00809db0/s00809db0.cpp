// 0x00809db0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00809700/s00809700.cpp, src/game/Spui/_at_00800000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_01417ba8[];
extern "C" unsigned char g_015112d2[];
extern "C" unsigned char g_015112d6[];
struct C_00816a20 { void FUN_00816a20(unsigned int, unsigned int, float, float); };
struct C_00816cb0 { int FUN_00816cb0(unsigned int); };
struct C_00817040 { bool FUN_00817040(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" bool __cdecl FUN_00809db0(int a4, int a8)
{
    int t1003;
    int t1007;
    int t1008;
    int t1011;
    int t1014;
    int t1019;
    bool t1023;
    int t1024;
    int t1030;
    bool t1035;
    t1003 = (int)FUN_00f473a0((unsigned int)((int)120), (unsigned int)((int)g_01417ba8), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1003 != (int)0) {
        t1007 = (int)(t1003);
        t1008 = (int)((C_00816cb0*)(t1007))->FUN_00816cb0((unsigned int)((int)(a4)));
        t1011 = (int)(t1008);
    } else {
        t1011 = (int)((int)0);
    }
    _ReadWriteBarrier();
    if (t1011 != (int)0) {
        t1014 = (int)(t1011);
        ((il2c_vc0*)(t1014))->s0();
    }
    t1019 = (int)(t1011);
    t1023 = ((C_00817040*)(t1019))->FUN_00817040((unsigned int)((int)(a8)), (unsigned int)((int)1));
    if (t1023 != (unsigned char)0) {
        t1024 = (int)(t1011);
        ((C_00816a20*)(t1024))->FUN_00816a20((unsigned int)((int)g_015112d6), (unsigned int)((int)g_015112d2), (float)((float)(-1.0f)), (float)((float)(-1.0f)));
    }
    if (t1011 != (int)0) {
        t1030 = (int)(t1011);
        ((il2c_vc1*)(t1030))->s1();
    }
    t1035 = t1023;
    return t1035;
}
