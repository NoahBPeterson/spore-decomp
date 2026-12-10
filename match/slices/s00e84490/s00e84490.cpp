// 0x00e84490: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e83910/s00e83910.cpp, src/game/SPGonzago/SPCellSlowCompile.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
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
    virtual int s9(int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

struct C_0041ea00 { int FUN_0041ea00(); };
struct C_006751a0 { void FUN_006751a0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00675250(...);

extern "C" int __cdecl FUN_00e84490(int a4, int a8)
{
    int t1001;
    int v_l8;
    int t1009;
    int t1013;
    int v_l4;
    int t1015;
    int t1018;
    int t1019;
    int t1022;
    int t1023;
    int t1029;
    int t1031;
    t1001 = (int)((int)&v_l8);
    v_l8 = (int)((int)0);
    ((C_006751a0*)((int)FUN_00675250()))->FUN_006751a0((unsigned int)((int)(a4)), (unsigned int)(t1001));
    t1009 = (int)(v_l8);
    if (t1009 != (int)0) {
        t1013 = (int)((int)&v_l4);
        t1015 = (int)((il2c_vc0*)(t1009))->s9((int)((int)(a8)), (int)(t1013));
        do {
            if ((unsigned char)(t1015) != (unsigned char)0) {
                t1018 = (int)(v_l4);
                _ReadWriteBarrier();
                if ((unsigned short)*(unsigned short*)((char*)(t1018) + 18) == (unsigned short)10) {
                    t1019 = (int)((C_0041ea00*)(t1018))->FUN_0041ea00();
                    t1022 = (int)(*(int*)((char*)(t1019)));
                    break;
                }
            }
            t1022 = (int)(v_l4);
        } while (0);
        t1023 = (int)(v_l8);
        if (t1023 != (int)0) {
            ((il2c_vc1*)(t1023))->s1();
        }
        t1029 = (int)(t1022);
        return (int)(t1029);
    }
    t1031 = (int)(v_l4);
    return (int)(t1031);
}
