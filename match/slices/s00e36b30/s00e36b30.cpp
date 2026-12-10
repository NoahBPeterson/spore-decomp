// 0x00e36b30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e36150/s00e36150.cpp, src/game/SPGonzago/_at_00e30000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" unsigned char g_013f6b3c[];
struct C_00810000 { int FUN_00810000(); };
struct C_00810090 { void FUN_00810090(unsigned int, unsigned int); };
struct C_008120d0 { int FUN_008120d0(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00e368e0(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" bool __fastcall FUN_00e36b30(char* self, int edx_unused, int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1000;
    int t1004;
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1013;
    int t1015;
    int t1018;
    int t1024;
    int t1028;
    int t1029;
    int t1030;
    int t1033;
    int t1040;
    bool t1042;
    int t1044;
    int t1048;
    int t1052;
    bool t1054;
    t1000 = (int)((int)(a20));
    t1004 = (int)((int)(self));
    t1005 = (int)((int)(a24));
    *(int*)((char*)(t1004) + 72) = (int)(t1000);
    *(int*)((char*)(t1004) + 76) = (int)(t1005);
    t1006 = (int)FUN_00f473a0((unsigned int)((int)24), (unsigned int)((int)g_013f6b3c), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1006 != (int)0) {
        t1009 = (int)(t1006);
        t1010 = (int)((C_00810000*)(t1009))->FUN_00810000();
        t1013 = (int)(t1010);
    } else {
        t1013 = (int)((int)0);
    }
    t1015 = (int)(*(int*)((char*)(t1004) + 12));
    if (t1013 != t1015) {
        if (t1013 != (int)0) {
            t1018 = (int)(t1013);
            ((il2c_vc0*)(t1018))->s1();
        }
        *(int*)((char*)(t1004) + 12) = (int)(t1013);
        if (t1015 != (int)0) {
            t1024 = (int)(t1015);
            ((il2c_vc1*)(t1024))->s2();
        }
    }
    t1028 = (int)(*(int*)((char*)(t1004) + 12));
    t1029 = (int)((int)&a4);
    t1030 = (int)((C_008120d0*)(t1028))->FUN_008120d0((unsigned int)(t1029), (unsigned int)((int)0), (unsigned int)((int)95787254));
    t1033 = (int)(*(int*)((char*)(t1004) + 12));
    if ((unsigned char)(t1030) == (unsigned char)0) {
        if (t1033 != (int)0) {
            *(int*)((char*)(t1004) + 12) = (int)((int)0);
            ((il2c_vc2*)(t1033))->s2();
            t1040 = (int)((int)0);
            return (((int)(*(int*)((char*)(t1004) + 12)) != (int)(t1040)));
        }
    } else {
        t1044 = (int)((int)(a16));
        *(int*)((char*)(t1004) + 8) = (int)(t1044);
        ((C_00810090*)(t1033))->FUN_00810090((unsigned int)((int)&FUN_00e368e0), (unsigned int)(t1004));
        t1048 = (int)(*(int*)((char*)(t1004) + 12));
        FUN_00e368e0((unsigned int)(t1004), (unsigned int)(t1048), (unsigned int)((int)1));
    }
    t1052 = (int)((int)0);
    return (((int)(*(int*)((char*)(t1004) + 12)) != (int)(t1052)));
}
