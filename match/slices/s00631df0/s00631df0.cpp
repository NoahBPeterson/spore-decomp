// 0x00631df0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00631810/s00631810.cpp, src/game/SPEditors/SPPlayModePhotoBrowser.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

struct C_005c8480 { void FUN_005c8480(unsigned int, unsigned int); };

struct il2c_m1_00631df0 {
    __forceinline int f(int& x4, int t1001) {
        int t1011;
        int t1013;
        int t1016;
        int t1020;
        int t1026;
        t1011 = (int)(*(int*)((char*)this + 4));
        do {
            if ((unsigned int)(t1011) < (unsigned int)*(int*)((char*)this + 8)) {
                t1013 = (int)(t1011 + (int)4);
                *(int*)((char*)((int)this) + 4) = (int)(t1013);
                if (t1011 != (int)0) {
                    *(int*)((char*)(t1011)) = (int)(t1001);
                    if (t1001 == (int)0) {
                        break;
                    }
                    t1016 = (int)(t1001);
                    ((il2c_vc1*)(t1016))->s1();
                }
            } else {
                t1020 = (int)((int)&x4);
                ((C_005c8480*)((int)this))->FUN_005c8480((unsigned int)(t1011), (unsigned int)(t1020));
                t1001 = (int)((int)(x4));
            }
            if (t1001 != (int)0) {
                t1026 = (int)(t1001);
                ((il2c_vc2*)(t1026))->s2();
            }
        } while (0);
        return t1001;
    }
};

extern "C" void __fastcall FUN_00631df0(char* self, int edx_unused, int a4)
{
    int x4;
    int t1001;
    int t1004;
    int t1007;
    t1001 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    *(int*)&(x4) = (int)(t1001);
    if (t1001 != (int)0) {
        t1007 = (int)(t1001);
        ((il2c_vc0*)(t1007))->s1();
    }
    t1001 = ((il2c_m1_00631df0*)((int)(t1004 + (int)4)))->f(x4, t1001);
    return;
}
