// 0x00e300f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e2f6e0/s00e2f6e0.cpp, src/game/SPGonzago/_at_00e30000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void __cdecl FUN_00f62def(...);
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
    virtual void s10();
    virtual void s11(int, int, int);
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
    virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc2 {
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
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc3 {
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
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc7 {
    virtual ~il2c_vc7();
};

extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00e2f1c0 { void FUN_00e2f1c0(); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00e300f0(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    int t1005;
    int t1014;
    int t1015;
    int t1024;
    int t1025;
    int t1046;
    int t1058;
    int t1059;
    int t1079;
    int t1080;
    int t1083;
    t1002 = (int)self;
    if (t1002 != 0) {
        t1004 = t1002 + 28;
    } else {
        t1004 = 0;
    }
    t1005 = (int)FUN_0067dcc0();
    ((il2c_vc0*)t1005)->s11(t1004, (int)&FUN_00f62def, -9999);
    if (t1002 != 0) {
        t1014 = t1002 + 28;
    } else {
        t1014 = 0;
    }
    t1015 = (int)FUN_0067dcc0();
    ((il2c_vc1*)t1015)->s11(t1014, -751080798, -9999);
    if (t1002 != 0) {
        t1024 = t1002 + 28;
    } else {
        t1024 = 0;
    }
    t1025 = (int)FUN_0067dcc0();
    ((il2c_vc2*)t1025)->s11(t1024, 1396402852, -9999);
    if (*(int*)((char*)t1002 + 80) != 0) {
        ((il2c_vc3*)*(int*)((char*)*(int*)((char*)t1002 + 80) + 16))->s10(0);
        ((C_00e2f1c0*)*(int*)((char*)t1002 + 80))->FUN_00e2f1c0();
        t1046 = *(int*)((char*)t1002 + 80);
        if (t1046 != 0) {
            *(int*)((char*)t1002 + 80) = 0;
            _ReadWriteBarrier();
            ((il2c_vc4*)t1046)->s2();
        }
    }
    if (*(int*)((char*)t1002 + 44) != *(int*)((char*)t1002 + 60)) {
        do {
            ((C_00e2f1c0*)(((int)(*(int*)((char*)(((int)(*(volatile int*)((char*)(t1002) + 44)))))))))->FUN_00e2f1c0();
            t1058 = *(int*)((char*)t1002 + 44);
            t1059 = t1058 + 4;
            if (t1059 != *(int*)((char*)t1002 + 52)) {
                *(int*)((char*)t1002 + 44) = t1059;
                _ReadWriteBarrier();
                if (*(int*)(char*)t1058 != 0) {
                    ((il2c_vc5*)*(int*)(char*)t1058)->s2();
                }
            } else {
                if (*(int*)(char*)t1058 != 0) {
                    ((il2c_vc6*)*(int*)(char*)t1058)->s2();
                }
                if (*(int*)((char*)t1002 + 48) != 0) {
                    FUN_00f47380((unsigned int)*(int*)((char*)t1002 + 48));
                }
                t1079 = *(int*)((char*)t1002 + 56) + 4;
                *(int*)((char*)t1002 + 56) = t1079;
                _ReadWriteBarrier();
                t1080 = *(int*)(char*)t1079;
                *(int*)((char*)t1002 + 48) = t1080;
                *(int*)((char*)t1002 + 52) = t1080 + 256;
                _ReadWriteBarrier();
                *(int*)((char*)t1002 + 44) = (int)(((int)(*(volatile int*)((char*)(t1002) + 48))));
            }
            t1083 = *(int*)((char*)t1002 + 44);
        } while (t1083 != *(int*)((char*)t1002 + 60));
    }
    if (*(int*)((char*)t1002 + 92) != 0) {
        delete (il2c_vc7*)(((int)(*(int*)((char*)(t1002) + 92))));
        *(int*)((char*)t1002 + 92) = 0;
    }
    return;
}
