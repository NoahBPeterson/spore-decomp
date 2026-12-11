// 0x00c69760: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c69760/s00c69760.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void __cdecl FUN_01186577(...);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};

struct C_00b18550 { int FUN_00b18550(unsigned int); };
struct C_00c69600 { void FUN_00c69600(); };

extern "C" void __fastcall FUN_00c69760(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1007;
    int t1008;
    int t1012;
    int t1016;
    t1004 = (int)((int)(self));
    if ((int)(a4) != (int)0) {
        t1007 = (int)((int)(a4));
        t1008 = (int)((il2c_vc0*)(t1007))->s3((int)((int)&FUN_01186577));
        _ReadWriteBarrier();
        if (t1008 != (int)0) {
            t1012 = (int)(t1004);
            *(int*)((char*)(t1004) + 468) = (int)((int)(a8));
            ((C_00c69600*)(t1012))->FUN_00c69600();
            t1016 = (int)(t1004);
            t1008 = (int)((C_00b18550*)(t1016))->FUN_00b18550((unsigned int)((int)(a4)));
        }
    }
    return;
}
