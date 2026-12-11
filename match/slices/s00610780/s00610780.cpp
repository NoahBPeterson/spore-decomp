// 0x00610780: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEditors/SPPollinator.cpp.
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

struct C_0060db40 { void FUN_0060db40(unsigned int); };
struct C_00610140 { int FUN_00610140(); };
extern "C" int __cdecl FUN_006158b0(...);
struct C_00618da0 { int FUN_00618da0(unsigned int, unsigned int, unsigned int); };

struct il2c_m1_00610780 {
    __forceinline void f(int t1013) {
        int t1017;
        int t1021;
        int t1022;
        int t1025;
        int t1036;
        if (t1013 != (int)0) {
            int x4;
            t1017 = (int)(t1013);
            *(int*)&(x4) = (int)(t1013);
            ((il2c_vc0*)(t1017))->s1();
            t1021 = (int)(*(int*)((char*)((int)this) + 8));
            if (t1021 != (int)*(int*)((char*)((int)this) + 12)) {
                t1022 = (int)(t1021 + (int)(-4));
                *(int*)((char*)((int)this) + 8) = (int)(t1022);
                if (t1022 != (int)0) {
                    *(int*)((char*)(t1022)) = (int)(t1013);
                    t1025 = (int)(t1013);
                    ((il2c_vc1*)(t1025))->s1();
                }
            } else {
                ((C_0060db40*)((int)this))->FUN_0060db40((unsigned int)(((int)((int)&x4))));
            }
            t1036 = (int)(t1013);
            ((il2c_vc2*)(t1036))->s2();
        }
    }
};

extern "C" void __fastcall FUN_00610780(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1005;
    int t1008;
    int t1009;
    int t1010;
    int t1013;
    int t1040;
    t1002 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 241) != (unsigned char)0) {
        t1005 = (int)FUN_006158b0((unsigned int)((int)240));
        if (t1005 != (int)0) {
            t1008 = (int)((int)(a4));
            t1009 = (int)(t1005);
            t1010 = (int)((C_00618da0*)(t1009))->FUN_00618da0((unsigned int)((int)1), (unsigned int)(t1008), (unsigned int)((int)0));
            t1013 = (int)(t1010);
        } else {
            t1013 = (int)((int)0);
        }
        ((il2c_m1_00610780*)((int)(t1002 + (int)8)))->f(t1013);
        t1040 = (int)(t1002);
        ((C_00610140*)(t1040))->FUN_00610140();
    }
    return;
}
