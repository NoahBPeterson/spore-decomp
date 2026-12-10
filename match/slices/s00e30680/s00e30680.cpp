// 0x00e30680: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e2f6e0/s00e2f6e0.cpp, src/game/SPGonzago/_at_00e30000.cpp.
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
    virtual void s9();
    virtual void s10(int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

struct C_00e2f1c0 { void FUN_00e2f1c0(); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00e30680(char* self, int edx_unused)
{
    int t1002;
    int t1014;
    int t1026;
    int t1027;
    int t1047;
    int t1048;
    int t1051;
    t1002 = (int)self;
    if (*(int*)((char*)t1002 + 80) != 0) {
        ((il2c_vc0*)*(int*)((char*)*(int*)((char*)t1002 + 80) + 16))->s10(0);
        ((C_00e2f1c0*)*(int*)((char*)t1002 + 80))->FUN_00e2f1c0();
        t1014 = *(int*)((char*)t1002 + 80);
        if (t1014 != 0) {
            *(int*)((char*)t1002 + 80) = 0;
            _ReadWriteBarrier();
            ((il2c_vc1*)t1014)->s2();
        }
    }
    if (*(int*)((char*)t1002 + 44) != *(int*)((char*)t1002 + 60)) {
        do {
            ((C_00e2f1c0*)(((int)(*(int*)((char*)(((int)(*(volatile int*)((char*)(t1002) + 44)))))))))->FUN_00e2f1c0();
            t1026 = *(int*)((char*)t1002 + 44);
            t1027 = t1026 + 4;
            if (t1027 != *(int*)((char*)t1002 + 52)) {
                *(int*)((char*)t1002 + 44) = t1027;
                _ReadWriteBarrier();
                if (*(int*)(char*)t1026 != 0) {
                    ((il2c_vc2*)*(int*)(char*)t1026)->s2();
                }
            } else {
                if (*(int*)(char*)t1026 != 0) {
                    ((il2c_vc3*)*(int*)(char*)t1026)->s2();
                }
                if (*(int*)((char*)t1002 + 48) != 0) {
                    FUN_00f47380((unsigned int)*(int*)((char*)t1002 + 48));
                }
                t1047 = *(int*)((char*)t1002 + 56) + 4;
                *(int*)((char*)t1002 + 56) = t1047;
                _ReadWriteBarrier();
                t1048 = *(int*)(char*)t1047;
                *(int*)((char*)t1002 + 48) = t1048;
                *(int*)((char*)t1002 + 52) = t1048 + 256;
                _ReadWriteBarrier();
                *(int*)((char*)t1002 + 44) = (int)(((int)(*(volatile int*)((char*)(t1002) + 48))));
            }
            t1051 = *(int*)((char*)t1002 + 44);
        } while (t1051 != *(int*)((char*)t1002 + 60));
    }
    *(int*)((char*)t1002 + 88) = 0;
    return;
}
