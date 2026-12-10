// 0x00bf1ba0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bf1ba0/s00bf1ba0.cpp, src/game/SPGonzago/SPCivilization.cpp.
extern "C" void __cdecl FUN_0137e8e0(...);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};

extern "C" unsigned char g_018c6de8[];
struct C_00b20c60 { int FUN_00b20c60(unsigned int); };

extern "C" int __fastcall FUN_00bf1ba0(char* self, int edx_unused)
{
    int t1001;
    int t1005;
    int t1007;
    int t1010;
    t1001 = (int)((C_00b20c60*)((int)(self)))->FUN_00b20c60((unsigned int)((int)g_018c6de8));
    if (t1001 != (int)0) {
        t1005 = (int)(t1001);
        t1007 = (int)((il2c_vc0*)(t1005))->s3((int)((int)&FUN_0137e8e0));
        return (int)(t1007);
    }
    t1010 = (int)((int)0);
    return (int)(t1010);
}
