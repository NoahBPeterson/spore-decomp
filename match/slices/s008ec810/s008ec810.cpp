// 0x008ec810: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008ec360/s008ec360.cpp, src/game/UTFSpore_Win32/Page.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

struct C_008e2b20 { void FUN_008e2b20(); };
struct C_008eb7a0 { void FUN_008eb7a0(); };
struct C_008ebbe0 { void FUN_008ebbe0(unsigned int, unsigned int); };
struct C_008ebd50 { void FUN_008ebd50(unsigned int); };
struct C_00928c40 { void FUN_00928c40(unsigned int); };
struct C_00928dc0 { void FUN_00928dc0(); };
struct C_00e25bd0 { void FUN_00e25bd0(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_008ec810 {
    __forceinline void f(int t1004) {
        int t1020;
        int t1026;
        int t1031;
        ((C_00e25bd0*)((int)this))->FUN_00e25bd0((unsigned int)(((int)(*(int*)((char*)this)))), (unsigned int)(((int)(*(int*)((char*)this + 4)))));
        t1020 = (int)(t1004);
        ((C_00928c40*)(t1020))->FUN_00928c40((unsigned int)((int)0));
        t1026 = (int)(t1004 + (int)636);
        ((C_008ebbe0*)(t1026))->FUN_008ebbe0((unsigned int)(((int)(*(int*)((char*)(t1026) + 4)))), (unsigned int)(((int)(*(int*)((char*)(t1026) + 8)))));
        t1031 = (int)(*(int*)((char*)(t1026) + 4));
        *(int*)((char*)(t1026) + 12) = (int)((int)0);
        do {
            if ((unsigned int)*(int*)((char*)(t1026) + 8) > (unsigned int)1) {
                if (t1031 != (int)*(int*)((char*)(t1026) + 48)) {
                    if ((unsigned int)(t1031) >= (unsigned int)*(int*)((char*)(t1026) + 36)) {
                        if ((unsigned int)(t1031) < (unsigned int)*(int*)((char*)(t1026) + 40)) {
                            *(int*)((char*)(t1031)) = (int)(((int)(*(int*)((char*)(t1026) + 28))));
                            *(int*)((char*)(t1026) + 28) = (int)(t1031);
                            break;
                        }
                    }
                    FUN_00f47380((unsigned int)(t1031));
                }
            }
        } while (0);
        ((C_008e2b20*)((int)this))->FUN_008e2b20();
    }
};
struct il2c_m2_008ec810 {
    __forceinline void f() {
        int t1040;
        t1040 = (int)(*(int*)((char*)this));
        if (t1040 != (int)0) {
            ((il2c_vc0*)(t1040))->s1();
        }
    }
};
struct il2c_m3_008ec810 {
    __forceinline void f() {
        int t1046;
        t1046 = (int)(*(int*)((char*)this));
        if (t1046 != (int)0) {
            ((il2c_vc1*)(t1046))->s1();
        }
    }
};

extern "C" void __fastcall FUN_008ec810(char* self, int edx_unused)
{
    int t1004;
    int t1009;
    int t1052;
    t1004 = (int)((int)(self));
    ((C_008eb7a0*)((int)(self)))->FUN_008eb7a0();
    t1009 = (int)(t1004);
    ((C_008ebd50*)(t1009))->FUN_008ebd50((unsigned int)(((int)(*(int*)((char*)(t1004) + 60)))));
    ((il2c_m1_008ec810*)((int)(t1004 + (int)68)))->f(t1004);
    ((il2c_m2_008ec810*)((int)(t1004 + (int)40)))->f();
    ((il2c_m3_008ec810*)((int)(t1004 + (int)36)))->f();
    t1052 = (int)(t1004);
    ((C_00928dc0*)(t1052))->FUN_00928dc0();
    return;
}
