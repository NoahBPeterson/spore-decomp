// 0x007f4710: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/Spui/IMESupport.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6(int);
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
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
};

extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_01414ba4[];
extern "C" unsigned char g_01414d84[];
extern "C" unsigned char g_0141506c[];
extern "C" unsigned char g_0141507c[];
extern "C" int __cdecl FUN_0067dce0(...);
extern "C" int __cdecl FUN_0067dcf0(...);
struct C_007f30e0 { bool FUN_007f30e0(unsigned int, unsigned int); };
struct C_0084a340 { void FUN_0084a340(unsigned int); };
struct C_0084a350 { void FUN_0084a350(unsigned int); };
struct C_0084b2e0 { int FUN_0084b2e0(); };
extern "C" int __cdecl FUN_00883860(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" bool __fastcall FUN_007f4710(char* self, int edx_unused)
{
    int t1005;
    int t1006;
    int t1009;
    int t1073;
    int t1011;
    int t1014;
    int t1015;
    int t1018;
    int t1021;
    int t1025;
    int t1028;
    int t1032;
    int t1038;
    int t1044;
    int t1047;
    int t1048;
    int t1050;
    unsigned char t1051;
    int t1052;
    int t1053;
    int t1056;
    int t1062;
    int t1066;
    bool t1070;
    bool t1075;
    t1005 = (int)((int)(self));
    t1006 = (int)FUN_00883860();
    t1009 = (int)((int)0);
    t1073 = (int)(t1006);
    t1011 = (int)FUN_00f473a0((unsigned int)((int)216), (unsigned int)((int)g_0141507c), (unsigned int)(t1009), (unsigned int)(t1009), (unsigned int)(t1009), (unsigned int)(t1009));
    if (t1011 != t1009) {
        t1014 = (int)(t1011);
        t1015 = (int)((C_0084b2e0*)(t1014))->FUN_0084b2e0();
    } else {
        t1015 = (int)((int)0);
    }
    *(int*)((char*)(t1005) + 4) = (int)(t1015);
    t1018 = (int)FUN_0067dcf0();
    t1021 = (int)(*(int*)((char*)(t1005) + 4));
    ((C_0084a340*)(t1021))->FUN_0084a340((unsigned int)(t1018));
    t1025 = (int)FUN_0067dce0();
    t1028 = (int)(*(int*)((char*)(t1005) + 4));
    ((C_0084a350*)(t1028))->FUN_0084a350((unsigned int)(t1025));
    t1032 = (int)(*(int*)((char*)(t1005) + 4));
    ((il2c_vc0*)(t1032))->s6((int)(t1073));
    t1038 = (int)(*(int*)((char*)(t1005) + 4));
    ((il2c_vc1*)(t1038))->s1();
    t1044 = (int)FUN_00f473a0((unsigned int)((int)68), (unsigned int)((int)g_0141506c), (unsigned int)(t1009), (unsigned int)(t1009), (unsigned int)(t1009), (unsigned int)(t1009));
    if (t1044 != t1009) {
        *(int*)((char*)(t1044)) = (int)((int)g_01414d84);
        t1047 = (int)((int)0);
        t1048 = (int)(t1044 + (int)4);
        _InterlockedExchange((long volatile*)(t1048), (long)(t1047));
        *(int*)((char*)(t1044)) = (int)((int)g_01414ba4);
        *(unsigned char*)((char*)(t1044) + 8) = (unsigned char)((unsigned char)(t1009));
        *(int*)((char*)(t1044) + 12) = (int)(t1009);
        *(int*)((char*)(t1044) + 16) = (int)(t1009);
        t1050 = (int)((int)2147483647);
        _ReadWriteBarrier();
        *(int*)((char*)(t1044) + 20) = (int)(t1050);
        *(int*)((char*)(t1044) + 24) = (int)(t1050);
        t1051 = (unsigned char)((int)1);
        *(unsigned char*)((char*)(t1044) + 28) = (unsigned char)((unsigned char)(t1009));
        *(int*)((char*)(t1044) + 32) = (int)(t1009);
        *(int*)((char*)(t1044) + 36) = (int)(t1009);
        *(int*)((char*)(t1044) + 40) = (int)(t1009);
        *(unsigned char*)((char*)(t1044) + 44) = (unsigned char)(t1051);
        *(int*)((char*)(t1044) + 48) = (int)(t1009);
        *(int*)((char*)(t1044) + 52) = (int)(t1009);
        *(unsigned char*)((char*)(t1044) + 56) = (unsigned char)(t1051);
        *(int*)((char*)(t1044) + 60) = (int)(t1009);
        *(int*)((char*)(t1044) + 64) = (int)(t1009);
        t1052 = (int)(t1044);
    } else {
        t1052 = (int)((int)0);
    }
    t1053 = (int)(*(int*)((char*)(t1005) + 8));
    if (t1052 != t1053) {
        if (t1052 != t1009) {
            t1056 = (int)(t1052);
            ((il2c_vc2*)(t1056))->s2();
        }
        *(int*)((char*)(t1005) + 8) = (int)(t1052);
        if (t1053 != t1009) {
            t1062 = (int)(t1053);
            ((il2c_vc3*)(t1062))->s3();
        }
    }
    t1066 = (int)(*(int*)((char*)(t1005) + 8));
    if (t1066 == t1009) {
        t1070 = false;
        return (bool)(t1070);
    }
    t1075 = (bool)((C_007f30e0*)(t1066))->FUN_007f30e0((unsigned int)((int)(*(int*)((char*)(t1005) + 4))), (unsigned int)(t1073));
    return (bool)((unsigned char)(t1075));
}
