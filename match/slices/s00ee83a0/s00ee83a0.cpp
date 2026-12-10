// 0x00ee83a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ee7990/s00ee7990.cpp, src/game/SPEditors/_at_00ee0000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
};

struct C_00644b10 { void FUN_00644b10(); };
struct C_00644b60 { int FUN_00644b60(); };
extern "C" void __cdecl FUN_0064a990(...);
extern "C" void __cdecl FUN_00ee7cb0(...);

extern "C" void __fastcall FUN_00ee83a0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1004;
    int t1006;
    int t1009;
    int t1015;
    int t1019;
    int t1021;
    int t1029;
    int t1030;
    int t1031;
    int v_l72[18];
    int t1035;
    int t1036;
    int t1040;
    int il2c_f1;
    t1001 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    t1006 = (int)(*(int*)((char*)(t1004) + 368));
    if (t1001 != t1006) {
        _ReadWriteBarrier();
        if (t1001 != (int)0) {
            t1009 = (int)(t1001);
            ((il2c_vc0*)(t1009))->s0();
        }
        *(int*)((char*)(t1004) + 368) = (int)(t1001);
        if (t1006 != (int)0) {
            t1015 = (int)(t1006);
            ((il2c_vc1*)(t1015))->s1();
        }
    }
    t1019 = (int)(*(int*)((char*)(t1004) + 368));
    t1021 = (int)((int)&a4);
    FUN_00ee7cb0((unsigned int)((int)((il2c_vc2*)(t1019))->s7()), (unsigned int)(t1021), (unsigned int)((int)0));
    t1029 = (int)((int)(a4));
    do {
        il2c_f1 = 0;
        if (t1029 != (int)43792522) {
            if (t1029 != (int)982246440) {
                if (t1029 != (int)1835049420) {
                    il2c_f1 = 1;
                }
                if (il2c_f1 == 0) {
                    t1030 = (int)((int)216852549);
                    break;
                }
            }
            if (il2c_f1 == 0) {
                t1030 = (int)((int)(-932237043));
                break;
            }
        }
        if (il2c_f1 == 0) {
            t1030 = (int)((int)(-601885333));
            break;
        }
        t1030 = (int)((int)*(volatile int*)&(a4));
    } while (0);
    t1031 = (int)((int)&v_l72);
    ((C_00644b10*)(t1031))->FUN_00644b10();
    t1035 = (int)((int)&v_l72);
    t1036 = (int)(t1004 + (int)16);
    (*(int*)&v_l72[0]) = (int)(t1030);
    (*(int*)&v_l72[14]) = (int)(t1036);
    FUN_0064a990((unsigned int)(t1035));
    t1040 = (int)((int)&v_l72);
    ((C_00644b60*)(t1040))->FUN_00644b60();
    return;
}
