// 0x010e0020: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010df100/s010df100.cpp, src/game/Havok/_at_010e0000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7(int, int, int);
};

struct C_01080ef0 { void FUN_01080ef0(unsigned int, unsigned int); };

template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
extern "C" void __fastcall FUN_010e0020(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1006;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int v_l68[16];
    int t1015;
    int t1017;
    int t1018;
    int v_l84[4];
    __declspec(align(16)) int il2c_al = 0;
    t1006 = (int)(*(int*)((char*)((int)(hs_bind(a4)))));
    t1008 = (int)((int)(self));
    t1009 = (int)(*(int*)((char*)((int)(a4)) + 8));
    t1010 = (int)(t1006 + (int)32);
    t1011 = (int)((int)&v_l68);
    ((C_01080ef0*)(t1011))->FUN_01080ef0((unsigned int)(t1009), (unsigned int)(t1010));
    t1015 = (int)(*(int*)((char*)(t1008) + 12));
    (*(int*)&v_l84[3]) = (int)((int)(a4));
    (*(int*)&v_l84[2]) = (int)(((int)((int)&v_l68)));
    t1017 = (int)(*(int*)((char*)((int)(a4)) + 4));
    t1018 = (int)(*(int*)((char*)(t1006) + 12));
    (*(int*)&v_l84[1]) = (int)(t1017);
    (*(int*)&v_l84[0]) = (int)(t1018);
    ((il2c_vc0*)(t1015))->s7((int)(((int)((int)&v_l84))), (int)((int)(a8)), (int)((int)(a12)));
    return;
}
