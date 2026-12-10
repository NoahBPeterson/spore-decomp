// 0x00998050: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00997f50/s00997f50.cpp, src/game/UTFSpore_Win32/HitMaskFactory.cpp.
struct il2c_vc0 {
    virtual void s0();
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
    virtual int s9(int, int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_014468f8[];
struct C_00997f50 { int FUN_00997f50(); };
extern "C" int __cdecl FUN_00f473a0(...);

template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
extern "C" bool __fastcall FUN_00998050(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    int t1011;
    int t1014;
    int t1023;
    int t1025;
    int t1026;
    int t1032;
    bool t1037;
    int t1040;
    bool t1042;
    t1003 = (int)((int)(self));
    t1004 = (int)FUN_00f473a0((unsigned int)((int)60), (unsigned int)((int)g_014468f8), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1004 != (int)0) {
        t1007 = (int)(t1004);
        t1008 = (int)((C_00997f50*)(t1007))->FUN_00997f50();
        t1011 = (int)(t1008);
    } else {
        t1011 = (int)((int)0);
    }
    t1014 = (int)(t1011);
    ((il2c_vc0*)(t1014))->s0();
    if ((int)(a4) != (int)0) {
        t1023 = (int)(t1011 + (int)40);
        t1025 = (int)(t1003);
        t1026 = (int)((il2c_vc1*)(t1025))->s9((int)((int)(a4)), (int)(hs_bind(t1023)), (int)((int)(a12)), (int)((int)(a16)));
        if ((unsigned char)(t1026) == (unsigned char)0) {
            t1032 = (int)(t1011);
            ((il2c_vc2*)(t1032))->s1();
            t1037 = false;
            return (bool)(t1037);
        }
    }
    t1040 = (int)(t1011 + (int)40);
    *(int*)((char*)((int)(a8))) = (int)(t1040);
    t1042 = true;
    return (bool)(t1042);
}
