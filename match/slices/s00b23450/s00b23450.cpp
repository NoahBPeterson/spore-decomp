// 0x00b23450: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b230b0/s00b230b0.cpp, src/game/SPGonzago/SPGameNounManager.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};

struct C_00aea5d0 { void FUN_00aea5d0(unsigned int, unsigned int); };

struct il2c_m1_00b23450 {
    __forceinline int f(int& a4, int t1001) {
        int t1011;
        int t1013;
        int t1016;
        int t1020;
        t1011 = (int)(*(int*)((char*)this + 4));
        if ((unsigned int)(t1011) < (unsigned int)*(int*)((char*)this + 8)) {
            t1013 = (int)(t1011 + (int)4);
            *(int*)((char*)((int)this) + 4) = (int)(t1013);
            if (t1011 != (int)0) {
                *(int*)((char*)(t1011)) = (int)(t1001);
                t1016 = (int)(t1001);
                ((il2c_vc1*)(t1016))->s0();
            }
        } else {
            t1020 = (int)((int)&a4);
            ((C_00aea5d0*)((int)this))->FUN_00aea5d0((unsigned int)(t1011), (unsigned int)(t1020));
            t1001 = (int)((int)(a4));
        }
        return t1001;
    }
};

extern "C" void __fastcall FUN_00b23450(char* self, int edx_unused, int a4)
{
    int hs_a4;
    int t1001;
    int t1004;
    int t1007;
    int t1026;
    t1001 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    if (t1001 != (int)0) {
        *(int*)((char*)(t1001) + 2904) |= (int)256;
        t1007 = (int)(t1001);
        _ReadWriteBarrier();
        *(int*)&(hs_a4) = (int)(t1001);
        ((il2c_vc0*)(t1007))->s0();
        t1001 = ((il2c_m1_00b23450*)((int)(t1004 + (int)92)))->f(hs_a4, t1001);
        if (t1001 != (int)0) {
            t1026 = (int)(t1001);
            ((il2c_vc2*)(t1026))->s1();
        }
    }
    return;
}
