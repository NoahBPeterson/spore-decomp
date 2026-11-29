// 0x00dd0180: C++ lifted from retail's machine code by vs2005-cpp lift2il; c2force-equivalent, not byte-exact.
// cl 15.00 builds retail's bytes from it only with the choices in equivalent/00dd0180.c2force forced
// (tools/c2force/c2force.py); stock cl differs in those register / issue-order choices.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPVehicleBehaviorTree.cpp.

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
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};

struct C_00be3230 { void FUN_00be3230(unsigned int); };
struct C_00dc6530 { int FUN_00dc6530(); };
struct C_00dcf110 { void FUN_00dcf110(unsigned int, unsigned int); };
struct C_00e25bd0 { void FUN_00e25bd0(unsigned int, unsigned int); };
struct C_00eb6280 { void FUN_00eb6280(unsigned int); };

extern "C" void __fastcall FUN_00dd0180(char* self, int edx_unused)
{
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1011;
    int t1012;
    int t1013;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1025;
    int t1028;
    int t1031;
    int t1032;
    int t1036;
    int t1042;
    int t1046;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004) + 84));
    t1006 = (int)(*(int*)((char*)(t1004) + 80));
    t1007 = (int)(t1004 + (int)80);
    ((C_00e25bd0*)(t1007))->FUN_00e25bd0((unsigned int)(t1006), (unsigned int)(t1005));
    t1011 = (int)(*(int*)((char*)(t1004) + 64));
    t1012 = (int)(t1004 + (int)52);
    t1013 = (int)(t1012);
    ((C_00eb6280*)(t1013))->FUN_00eb6280((unsigned int)(t1011));
    t1017 = (int)(t1012 + (int)4);
    t1018 = (int)((int)0);
    t1019 = (int)(t1004 + (int)124);
    *(int*)((char*)(t1017)) = (int)(t1017);
    *(int*)((char*)(t1012) + 8) = (int)(t1017);
    *(int*)((char*)(t1012) + 12) = (int)(t1018);
    *(unsigned char*)((char*)(t1012) + 16) = (unsigned char)((unsigned char)(t1018));
    *(int*)((char*)(t1012) + 20) = (int)(t1018);
    t1020 = (int)(*(int*)((char*)(t1019) + 4));
    t1021 = (int)(*(int*)((char*)(t1019)));
    ((C_00dcf110*)(t1019))->FUN_00dcf110((unsigned int)(t1021), (unsigned int)(t1020));
    t1025 = (int)(*(int*)((char*)(t1004) + 148));
    if (t1025 != t1018) {
        t1028 = (int)((il2c_vc0*)(t1025))->s11();
        if ((unsigned char)(t1028) == (unsigned char)0) {
            t1031 = (int)(*(int*)((char*)(t1004) + 120));
            t1032 = (int)(*(int*)((char*)(t1004) + 148));
            ((C_00be3230*)(t1032))->FUN_00be3230((unsigned int)(t1031));
        }
    }
    t1036 = (int)(*(int*)((char*)(t1004) + 148));
    if (t1036 != t1018) {
        *(int*)((char*)(t1004) + 148) = (int)(t1018);
        ((il2c_vc1*)(t1036))->s1();
    }
    t1042 = (int)(t1004);
    ((C_00dc6530*)(t1042))->FUN_00dc6530();
    t1046 = (int)(*(int*)((char*)(t1004) + 160));
    *(int*)((char*)(t1004) + 160) = (int)(t1018);
    if (t1046 != t1018) {
        ((il2c_vc2*)(t1046))->s1();
        return;
    }
    return;
}

