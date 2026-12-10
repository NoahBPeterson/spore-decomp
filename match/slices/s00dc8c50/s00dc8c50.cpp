// 0x00dc8c50: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00dc7eb0/s00dc7eb0.cpp, src/game/SPGonzago/SPVehicleBehaviorTree.cpp.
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
    virtual int s11();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

extern "C" void __cdecl FUN_006782c0(...);
struct C_00afedf0 { void FUN_00afedf0(unsigned int); };
struct C_00ca0000 { void FUN_00ca0000(unsigned int); };

extern "C" void __fastcall FUN_00dc8c50(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1005;
    int t1011;
    int t1012;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1022;
    int t1023;
    int t1029;
    int t1030;
    int t1038;
    int t1041;
    int t1042;
    int t1043;
    int t1044;
    int t1045;
    t1004 = (int)((int)(self));
    t1005 = (int)((int)(a4));
    ((C_00ca0000*)(t1005))->FUN_00ca0000((unsigned int)((int)0));
    t1011 = (int)(t1004);
    t1012 = (int)((il2c_vc0*)(t1011))->s11();
    if ((unsigned char)(t1012) == (unsigned char)0) {
        t1015 = (int)(*(int*)((char*)(t1004) + 84));
        t1016 = (int)(*(int*)((char*)(t1004) + 80));
        for (; t1016 != t1015; t1016 = (int)(t1016 + (int)4)) {
            if ((int)*(int*)((char*)(t1016)) == (int)(a4)) {
                break;
            }
        }
        if (t1016 != (int)*(int*)((char*)(t1004) + 84)) {
            t1018 = (int)(t1016 + (int)4);
            t1017 = (int)(*(volatile int*)((char*)(t1004) + 84));
            if ((unsigned int)(t1018) < (unsigned int)(t1017)) {
                FUN_006782c0((unsigned int)(t1018), (unsigned int)(t1017), (unsigned int)(t1016));
            }
            *(int*)((char*)(t1004) + 84) += (int)(-4);
            t1022 = (int)(*(volatile int*)((char*)(t1004) + 84));
            t1023 = (int)(*(int*)((char*)(t1022)));
            if (t1023 != (int)0) {
                ((il2c_vc1*)(t1023))->s1();
            }
        }
        t1029 = (int)(*(int*)((char*)(t1004) + 128));
        t1030 = (int)(t1029 - (int)*(int*)((char*)(t1004) + 124));
        t1038 = (int)(t1030 / (int)376);
        if (t1038 > (int)0) {
            t1041 = (int)((int)0);
            t1042 = (int)(t1038);
            do {
                if ((int)(a4) != (int)0) {
                    t1043 = (int)((int)(a4) + (int)52);
                } else {
                    t1043 = (int)((int)0);
                }
                t1044 = (int)(*(int*)((char*)(t1004) + 124));
                t1045 = (int)(t1044 + t1041);
                ((C_00afedf0*)(t1045))->FUN_00afedf0((unsigned int)(t1043));
                t1041 = (int)(t1041 + (int)376);
                t1042 = (int)(t1042 - (int)1);
            } while (t1042 != (int)0);
        }
    }
    return;
}
