// 0x00ac0cb0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ac0180/s00ac0180.cpp, src/game/SPGonzago/_at_00ac0000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int);
};

extern "C" unsigned char g_01459c6c[];
extern "C" unsigned char g_01459c90[];
extern "C" unsigned char g_01459c98[];
extern "C" unsigned char g_01459d0c[];
extern "C" int __cdecl FUN_00401090(...);
struct C_004df550 { int FUN_004df550(unsigned int); };
struct C_00c87660 { void FUN_00c87660(); };
struct C_00c877f0 { int FUN_00c877f0(unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" void __stdcall FUN_00ac0cb0(int a4, int a8, int a12, int a16)
{
    int t18;
    int t1008;
    int t1009;
    int t1012;
    int t1014;
    int t1017;
    int t1018;
    int t1024;
    int t1030;
    int t1031;
    int t1035;
    int t1039;
    int t1040;
    t18 = (int)((int)(a12));
    if (t18 < (int)1) {
        t18 = (int)((int)1);
    }
    t1009 = (int)((C_004df550*)(((int)FUN_00401090())))->FUN_004df550((unsigned int)((int)(a8)));
    t1012 = (int)(t1009);
    if (t1012 != (int)0) {
        t1014 = (int)FUN_00f473a0((unsigned int)((int)128), (unsigned int)((int)g_01459d0c), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
        t1017 = (int)(t1014);
        if (t1017 != (int)0) {
            t1018 = (int)(t1017);
            ((C_00c87660*)(t1018))->FUN_00c87660();
            *(int*)((char*)(t1017)) = (int)((int)g_01459c98);
            *(int*)((char*)(t1017) + 8) = (int)((int)g_01459c90);
            *(int*)((char*)(t1017) + 12) = (int)((int)g_01459c6c);
            *(int*)((char*)(t1017) + 124) = (int)((int)0);
        } else {
            t1017 = (int)((int)0);
        }
        t1024 = (int)(t1017);
        ((il2c_vc0*)(t1024))->s1();
        t1030 = (int)(t1012 + (int)1284);
        t1031 = (int)(t1017);
        ((il2c_vc1*)(t1031))->s5((int)(t1030));
        t1035 = (int)((unsigned char)(a16));
        t1039 = (int)(((int)(t1035) != (int)((int)0)) ? (int)((int)6) : (int)((int)1));
        t1040 = (int)(t1017);
        *(int*)((char*)(t1017) + 124) = (int)(t1012);
        *(int*)((char*)(t1017) + 20) = (int)(t1039);
        t1009 = (int)((C_00c877f0*)(t1040))->FUN_00c877f0((unsigned int)((int)0));
        *(int*)((char*)(t1017) + 16) = (int)(t18);
        *(int*)((char*)((int)(a4))) = (int)(t1017);
    }
    return;
}

