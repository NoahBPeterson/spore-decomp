// 0x00e30010: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e2f6e0/s00e2f6e0.cpp, src/game/SPGonzago/_at_00e30000.cpp.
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

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" int __cdecl FUN_00f473a0(...);
struct C_01044f80 { void FUN_01044f80(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00e30010(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1005;
    int t1008;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1020;
    int t1023;
    int t1024;
    int t1027;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1038;
    t1003 = (int)(*(int*)((char*)((int)(a4))));
    t1005 = (int)((int)(self));
    if (t1003 != (int)0) {
        t1008 = (int)(t1003);
        ((il2c_vc0*)(t1008))->s1();
    }
    t1012 = (int)(*(int*)((char*)(t1005) + 36));
    t1013 = (int)(t1012 - (int)*(int*)((char*)(t1005)));
    t1014 = (int)(t1013 >> (int)2);
    t1015 = (int)(t1014 + (int)1);
    if (t1015 >= (int)*(int*)((char*)(t1005) + 4)) {
        t1016 = (int)(t1005);
        ((C_01044f80*)(t1016))->FUN_01044f80((unsigned int)((int)1), (unsigned int)((int)1));
    }
    t1020 = (int)FUN_00f473a0((unsigned int)((int)256), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    t1023 = (int)(*(int*)((char*)(t1005) + 36));
    *(int*)((char*)(t1023) + 4) = (int)(t1020);
    t1024 = (int)(*(int*)((char*)(t1005) + 24));
    if (t1024 != (int)0) {
        *(int*)((char*)(t1024)) = (int)(t1003);
        if (t1003 != (int)0) {
            t1027 = (int)(t1003);
            ((il2c_vc1*)(t1027))->s1();
        }
    }
    t1031 = (int)(*(int*)((char*)(t1005) + 36));
    t1032 = (int)(t1031 + (int)4);
    *(int*)((char*)(t1005) + 36) = (int)(t1032);
    t1033 = (int)(*(int*)((char*)(t1032)));
    *(int*)((char*)(t1005) + 28) = (int)(t1033);
    t1034 = (int)(t1033 + (int)256);
    *(int*)((char*)(t1005) + 32) = (int)(t1034);
    t1035 = (int)(*(volatile int*)((char*)(t1005) + 28));
    *(int*)((char*)(t1005) + 24) = (int)(t1035);
    if (t1003 != (int)0) {
        t1038 = (int)(t1003);
        ((il2c_vc2*)(t1038))->s2();
    }
    return;
}
