// 0x00c34680: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c33ab0/s00c33ab0.cpp, src/game/SPGonzago/SPEmpire.cpp.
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

extern "C" void __fastcall FUN_00c34680(char* self, int edx_unused, int a4)
{
    int hs_a4;
    int t1001;
    int t1002;
    int t1004;
    int t1005;
    int t1006;
    int t1008;
    int t1009;
    int t1012;
    int t1016;
    int t1017;
    int t1020;
    int t1024;
    int t1025;
    int t1031;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 116));
    t1002 = (int)(t1001 - (int)*(int*)((char*)((int)(self)) + 112));
    t1004 = (int)((int)(self) + (int)112);
    t1005 = (int)(t1002 >> (int)2);
    t1006 = (int)((int)0);
    t1008 = (int)((int)(a4));
    if (t1005 > (int)0) {
        t1009 = (int)(*(int*)((char*)(t1004)));
        do {
            if ((int)*(int*)((char*)(t1009)) == t1008) {
                return;
            }
            t1006 = (int)(t1006 + (int)1);
            t1009 = (int)(t1009 + (int)4);
        } while (t1006 < t1005);
    }
    *(int*)&(hs_a4) = (int)(t1008);
    if (t1008 != (int)0) {
        t1012 = (int)(t1008);
        ((il2c_vc0*)(t1012))->s0();
    }
    t1016 = (int)(*(int*)((char*)(t1004) + 4));
    if ((unsigned int)(t1016) < (unsigned int)*(int*)((char*)(t1004) + 8)) {
        t1017 = (int)(t1016 + (int)4);
        *(int*)((char*)(t1004) + 4) = (int)(t1017);
        if (t1016 != (int)0) {
            *(int*)((char*)(t1016)) = (int)(t1008);
            if (t1008 == (int)0) {
                return;
            }
            t1020 = (int)(t1008);
            ((il2c_vc1*)(t1020))->s0();
        }
    } else {
        t1024 = (int)((int)&hs_a4);
        t1025 = (int)(t1004);
        ((C_00aea5d0*)(t1025))->FUN_00aea5d0((unsigned int)(t1016), (unsigned int)(t1024));
        t1008 = (int)((int)(hs_a4));
    }
    if (t1008 != (int)0) {
        t1031 = (int)(t1008);
        ((il2c_vc2*)(t1031))->s1();
    }
    return;
}
