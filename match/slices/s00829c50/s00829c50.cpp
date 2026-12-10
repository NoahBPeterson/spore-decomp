// 0x00829c50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/Spui/_at_00820000.cpp.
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
};
struct il2c_vc3 {
    virtual void s0();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5 {
    virtual void s0();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
};

struct C_004b6000 { void FUN_004b6000(unsigned int, unsigned int); };
struct C_00e25bd0 { void FUN_00e25bd0(unsigned int, unsigned int); };

struct il2c_m1_00829c50 {
    __forceinline void f(int& a4, int a8) {
        int t1019;
        int t1020;
        int t1026;
        int t1029;
        int t1033;
        int t1034;
        int t1037;
        int t1041;
        int t1048;
        t1019 = (int)(*(int*)((char*)this + 4));
        t1020 = (int)(*(int*)((char*)this));
        ((C_00e25bd0*)((int)this))->FUN_00e25bd0((unsigned int)(t1020), (unsigned int)(t1019));
        t1026 = (int)((int)(a8));
        *(int*)&(a4) = (int)(t1026);
        if (t1026 != (int)0) {
            t1029 = (int)(t1026);
            ((il2c_vc2*)(t1029))->s0();
        }
        t1033 = (int)(*(int*)((char*)((int)this) + 4));
        do {
            if ((unsigned int)(t1033) < (unsigned int)*(int*)((char*)((int)this) + 8)) {
                t1034 = (int)(t1033 + (int)4);
                *(int*)((char*)((int)this) + 4) = (int)(t1034);
                if (t1033 != (int)0) {
                    *(int*)((char*)(t1033)) = (int)(t1026);
                    if (t1026 == (int)0) {
                        break;
                    }
                    t1037 = (int)(t1026);
                    ((il2c_vc3*)(t1037))->s0();
                }
            } else {
                t1041 = (int)((int)&a4);
                ((C_004b6000*)((int)this))->FUN_004b6000((unsigned int)(t1033), (unsigned int)(t1041));
                t1026 = (int)((int)(a4));
            }
            if (t1026 != (int)0) {
                t1048 = (int)(t1026);
                ((il2c_vc4*)(t1048))->s1();
            }
        } while (0);
    }
};

extern "C" void __fastcall FUN_00829c50(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1003;
    int t1004;
    int t1006;
    int t1009;
    int t1015;
    int t1052;
    int t1053;
    int t1056;
    int t1062;
    int t1066;
    int t1070;
    int t1074;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 40));
    _ReadWriteBarrier();
    t1006 = (int)((int)(a4));
    if (t1006 != t1004) {
        _ReadWriteBarrier();
        if (t1006 != (int)0) {
            t1009 = (int)(t1006);
            ((il2c_vc0*)(t1009))->s0();
        }
        *(int*)((char*)(t1003) + 40) = (int)(t1006);
        if (t1004 != (int)0) {
            t1015 = (int)(t1004);
            ((il2c_vc1*)(t1015))->s1();
        }
    }
    ((il2c_m1_00829c50*)((int)(t1003 + (int)20)))->f(a4, a8);
    t1052 = (int)(*(int*)((char*)(t1003) + 44));
    t1053 = (int)((int)(a12));
    if (t1053 != t1052) {
        if (t1053 != (int)0) {
            t1056 = (int)(t1053);
            ((il2c_vc5*)(t1056))->s0();
        }
        *(int*)((char*)(t1003) + 44) = (int)(t1053);
        if (t1052 != (int)0) {
            t1062 = (int)(t1052);
            ((il2c_vc6*)(t1062))->s1();
            t1066 = (int)((int)(a16));
            *(int*)((char*)(t1003) + 16) = (int)(t1066);
            return;
        }
        t1070 = (int)((int)(a16));
        *(int*)((char*)(t1003) + 16) = (int)(t1070);
        return;
    }
    t1074 = (int)((int)(a16));
    *(int*)((char*)(t1003) + 16) = (int)(t1074);
    return;
}
