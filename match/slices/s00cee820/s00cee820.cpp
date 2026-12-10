// 0x00cee820: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00cedff0/s00cedff0.cpp.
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
struct C_00c36230 { void FUN_00c36230(unsigned int); };

struct il2c_m1_00cee820 {
    __forceinline int f(int& x4, int t1001) {
        int t1015;
        int t1017;
        int t1020;
        int t1024;
        int t1030;
        t1015 = (int)(*(int*)((char*)this + 4));
        do {
            if ((unsigned int)(t1015) < (unsigned int)*(int*)((char*)this + 8)) {
                t1017 = (int)(t1015 + (int)4);
                *(int*)((char*)((int)this) + 4) = (int)(t1017);
                if (t1015 != (int)0) {
                    *(int*)((char*)(t1015)) = (int)(t1001);
                    if (t1001 == (int)0) {
                        break;
                    }
                    t1020 = (int)(t1001);
                    ((il2c_vc1*)(t1020))->s0();
                }
            } else {
                t1024 = (int)((int)&x4);
                ((C_00aea5d0*)((int)this))->FUN_00aea5d0((unsigned int)(t1015), (unsigned int)(t1024));
                t1001 = (int)((int)(x4));
            }
            if (t1001 != (int)0) {
                t1030 = (int)(t1001);
                ((il2c_vc2*)(t1030))->s1();
            }
        } while (0);
        return t1001;
    }
};

extern "C" void __fastcall FUN_00cee820(char* self, int edx_unused, int a4)
{
    int x4;
    int t1001;
    int t1004;
    int t1005;
    int t1011;
    t1001 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    t1005 = (int)(t1001);
    ((C_00c36230*)(t1005))->FUN_00c36230((unsigned int)(t1004));
    *(int*)&(x4) = (int)(t1001);
    if (t1001 != (int)0) {
        t1011 = (int)(t1001);
        ((il2c_vc0*)(t1011))->s0();
    }
    t1001 = ((il2c_m1_00cee820*)((int)(t1004 + (int)4)))->f(x4, t1001);
    return;
}
