// 0x00ae4610: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ae3ed0/s00ae3ed0.cpp, src/game/SPGonzago/_at_00ae0000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
struct il2c_bv12 { int d[3]; };
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7(il2c_bv12, int);
};

extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)
struct C_00576650 { void FUN_00576650(unsigned int); };
extern "C" int __cdecl FUN_0067dd60(...);

extern "C" void __fastcall FUN_00ae4610(char* self, int edx_unused)
{
    int t1004;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1013;
    int t1014;
    int t1025;
    int t1028;
    int t1032;
    int t1037;
    t1004 = (int)((int)(-1));
    t1006 = (int)(*(int*)((char*)((int)(self)) + 172));
    t1007 = (int)(t1004 + (int)2);
    t1008 = (int)((int)2147483647);
    if (t1006 > t1007) {
        t1009 = (int)(*(int*)((char*)((int)(self)) + 20));
        t1010 = (int)(t1009 + (int)144);
        do {
            if ((unsigned char)*(unsigned char*)((char*)(t1010) + 4) == (unsigned char)0) {
                t1011 = (int)(*(int*)((char*)(t1010)));
                if (t1011 < t1008) {
                    t1004 = (int)(t1007);
                    t1008 = (int)(t1011);
                }
            }
            t1007 = (int)(t1007 + (int)1);
            t1010 = (int)(t1010 + (int)100);
        } while (t1007 < t1006);
        if (t1004 != (int)(-1)) {
            int v_l4;
            t1013 = (int)(((int)(t1004 * (int)100)) + t1009);
            t1014 = (int)(t1013 + (int)96);
            v_l4 = (int)((int)0);
            if ((int)*(int*)((char*)(t1013) + 96) == (int)0) {
                if ((int)*(int*)((char*)(t1013) + 84) != (int)0) {
                    t1025 = (int)((il2c_vc1*)(((int)(((int)FUN_0067dd60())))))->s7(*(il2c_bv12*)(((int)(t1013 + (int)84))), (int)((int)0));
                    t1028 = (int)((int)&v_l4);
                    ((C_00576650*)(t1028))->FUN_00576650((unsigned int)(t1025));
                    t1032 = *(volatile int*)&v_l4;
                    if (t1032 != (int)0) {
                        ((C_00576650*)(((int)(t1014))))->FUN_00576650((unsigned int)(t1032));
                        t1037 = (int)(t1032 + (int)8);
                        _InterlockedDecrement((long volatile*)(((int)(t1037))));
                        if (((int)_InterlockedExchangeAdd((long volatile*)(((int)(t1037))), (long)(((int)((int)0))))) < (int)1) {
                            _InterlockedIncrement((long volatile*)(t1037));
                            return;
                        }
                        _InterlockedExchangeAdd((long volatile*)(t1037), (long)(((int)((int)0))));
                    }
                }
            }
        }
    }
    return;
}
