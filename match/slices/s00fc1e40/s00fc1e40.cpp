// 0x00fc1e40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fc10d0/s00fc10d0.cpp, src/game/SPTerrain/SPTerrainSystem.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual ~il2c_vc1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
};
struct il2c_vc4 {
    virtual ~il2c_vc4();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int);
};
struct il2c_vc6 {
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
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20(int);
};

extern "C" void __cdecl FUN_0067cc50(...);
extern "C" int __cdecl FUN_0067dd80(...);
extern "C" int __cdecl FUN_0067ddd0(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f48a60(...);
extern "C" int __cdecl FUN_00f48a90(...);
extern "C" void __cdecl FUN_00f48ab0(...);
extern "C" void __cdecl FUN_00f48ac0(...);
extern "C" void __cdecl FUN_00f48ad0(...);
extern "C" void __cdecl FUN_00f48ae0(...);
struct C_00f6b840 { void FUN_00f6b840(); };
struct C_00f93c00 { void FUN_00f93c00(); };
struct C_00f95d90 { void FUN_00f95d90(); };
extern "C" void __cdecl FUN_00fa0360(...);
struct C_00fb7a60 { void FUN_00fb7a60(); };
extern "C" void __cdecl FUN_00fc0fe0(...);

extern "C" bool __fastcall FUN_00fc1e40(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1007;
    int t1010;
    int t1014;
    int t1017;
    int t1018;
    int t1022;
    int t1044;
    int t1048;
    int t1049;
    int t1050;
    int t1060;
    int t1069;
    int t1073;
    int t1079;
    int t1083;
    int t1086;
    int t1090;
    int t1094;
    int t1102;
    int t1106;
    int t1111;
    int t1115;
    bool t1120;
    t1002 = (int)((int)(self));
    t1003 = (int)FUN_00f48a90();
    if (t1003 != (int)0) {
        t1007 = (int)FUN_00f48a90();
        t1010 = (int)(t1007);
        ((C_00fb7a60*)(t1010))->FUN_00fb7a60();
        t1014 = (int)FUN_00f48a90();
        t1017 = (int)(t1014);
        if (t1017 != (int)0) {
            t1018 = (int)(*(int*)((char*)(t1017) + 12));
            if (t1018 != (int)0) {
                if ((int)*(int*)((char*)(t1018) - 4) != (int)0) {
                    FUN_00f47380((unsigned int)(t1018));
                }
            }
            t1022 = (int)(*(int*)((char*)(t1017)));
            if (t1022 != (int)0) {
                ((il2c_vc0*)(t1022))->s1();
            }
            FUN_00f47380((unsigned int)(t1017));
        }
        FUN_00f48ae0((unsigned int)((int)0));
    }
    FUN_00fa0360();
    FUN_00fc0fe0();
    if ((int)*(int*)((char*)(t1002) + 16) != (int)0) {
        FUN_00f48ad0((unsigned int)((int)0));
        t1044 = (int)(*(int*)((char*)(t1002) + 16));
        ((C_00f93c00*)(t1044))->FUN_00f93c00();
        t1048 = (int)(*(int*)((char*)(t1002) + 16));
        if (t1048 != (int)0) {
            t1049 = (int)(t1048 + (int)4);
            *(int*)((char*)(t1002) + 16) = (int)((int)0);
            t1050 = (int)(*(int*)((char*)(t1049) + 4));
            *(int*)((char*)(t1049) + 4) = (int)(t1050 + (int)(-1));
            if (t1050 + (int)(-1) == (int)0) {
                *(int*)((char*)(t1049) + 4) = (int)((int)1);
                delete (il2c_vc1*)(t1049);
            }
        }
    }
    if ((int)*(int*)((char*)(t1002) + 20) != (int)0) {
        FUN_0067cc50((unsigned int)((int)0));
        t1060 = (int)(*(int*)((char*)(t1002) + 20));
        if (t1060 != (int)0) {
            *(int*)((char*)(t1002) + 20) = (int)((int)0);
            ((il2c_vc2*)(t1060))->s1();
        }
    }
    if ((int)*(int*)((char*)(t1002) + 12) != (int)0) {
        FUN_00f48ab0((unsigned int)((int)0));
        t1069 = (int)(*(int*)((char*)(t1002) + 12));
        ((C_00f6b840*)(t1069))->FUN_00f6b840();
        t1073 = (int)(*(int*)((char*)(t1002) + 12));
        if (t1073 != (int)0) {
            *(int*)((char*)(t1002) + 12) = (int)((int)0);
            ((il2c_vc3*)(t1073))->s3();
        }
    }
    t1079 = (int)FUN_00f48a60();
    if (t1079 != (int)0) {
        t1083 = (int)FUN_00f48a60();
        t1086 = (int)(t1083);
        ((C_00f95d90*)(t1086))->FUN_00f95d90();
        t1090 = (int)FUN_00f48a60();
        if (t1090 != (int)0) {
            t1094 = (int)(t1090);
            delete (il2c_vc4*)(t1094);
        }
        FUN_00f48ac0((unsigned int)((int)0));
    }
    t1102 = (int)FUN_0067dd80();
    if (t1102 != (int)0) {
        t1106 = (int)(t1102);
        ((il2c_vc5*)(t1106))->s6((int)((int)66825764));
    }
    t1111 = (int)FUN_0067ddd0();
    if (t1111 != (int)0) {
        t1115 = (int)(t1111);
        ((il2c_vc6*)(t1115))->s20((int)((int)66825764));
    }
    t1120 = true;
    return (bool)(t1120);
}

