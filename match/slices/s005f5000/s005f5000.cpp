// 0x005f5000: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEditors/SPSwatchStrategies.cpp.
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
    virtual void s9(int);
};

struct C_005f3b20 { void FUN_005f3b20(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" void __fastcall FUN_005f5000(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20, int a24, int a28, int a32)
{
    int x8;
    int t1002;
    int t1003;
    int t1008;
    int t1013;
    int t1017;
    int t1018;
    int t1019;
    int t1022;
    t1002 = (int)((int)(self));
    t1003 = (int)((int)(a8));
    if (t1003 != (int)0) {
        if ((int)(a12) != (int)0) {
            *(int*)((char*)(t1002) + 88) = (int)((int)(a32));
            *(unsigned char*)&(x8) = (unsigned char)((int)1);
            if ((int)*(int*)((char*)((int)(a4)) + 4) == (int)1033349348) {
                *(unsigned char*)&(x8) = (unsigned char)((int)0);
            }
            t1008 = (int)((int)(x8));
            t1013 = (int)(t1002);
            ((C_005f3b20*)(t1013))->FUN_005f3b20((unsigned int)(t1003), (unsigned int)((int)(a12)), (unsigned int)((int)1), (unsigned int)((int)(a16)), (unsigned int)((int)(a20)), (unsigned int)((int)(a24)), (unsigned int)((int)(a28)), (unsigned int)(t1008));
            t1017 = (int)(*(int*)((char*)((int)(a4))));
            *(int*)((char*)(t1002) + 64) = (int)(t1017);
            t1018 = (int)(*(int*)((char*)((int)(a4)) + 4));
            *(int*)((char*)(t1002) + 68) = (int)(t1018);
            t1019 = (int)(*(int*)((char*)((int)(a4)) + 8));
            *(int*)((char*)(t1002) + 72) = (int)(t1019);
            if ((int)*(int*)((char*)((int)(a4))) != (int)0) {
                t1022 = (int)(t1002);
                ((il2c_vc0*)(t1022))->s9((int)((int)(a4)));
            }
        }
    }
    return;
}
