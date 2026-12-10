// 0x007e72d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEngine/SPAppSystem.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6(int, int, int, int);
};

extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013cc4c8[];
extern "C" unsigned char g_013eb844[];
extern "C" unsigned char g_013eb90c[];
extern "C" unsigned char g_013ebc58[];
extern "C" unsigned char g_01413a38[];
extern "C" unsigned char g_0153c326[];
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00838020 { int FUN_00838020(unsigned int, unsigned int, unsigned int); };
struct C_008380b0 { int FUN_008380b0(unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" void __stdcall FUN_007e72d0(int a4)
{
    int t1001;
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1015;
    int t1018;
    int t1021;
    int t1022;
    int t1024;
    int t1025;
    int t1029;
    t1001 = (int)((int)(a4));
    t1003 = (int)(t1001);
    _ReadWriteBarrier();
    t1004 = (int)((C_008380b0*)(t1003))->FUN_008380b0((unsigned int)((int)g_01413a38));
    if ((unsigned char)(t1004) != (unsigned char)0) {
        t1007 = (int)((int)0);
        *(int*)((char*)(t1007)) = (int)(t1007);
    }
    t1008 = (int)((int)0);
    t1009 = (int)((int)&a4);
    t1010 = (int)(t1001);
    *(int*)&(a4) = (int)(t1008);
    t1011 = (int)((C_00838020*)(t1010))->FUN_00838020((unsigned int)(t1009), (unsigned int)(t1008), (unsigned int)((int)1));
    if ((int)(a4) > t1008) {
        t1015 = (int)((int (__cdecl*)(...))(*(int*)g_013cc4c8))(((int)(*(int*)((char*)(t1011)))));
        t1008 = (int)(t1015);
    }
    t1018 = (int)FUN_00f473a0((unsigned int)((int)64), (unsigned int)((int)g_013ebc58), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    if (t1018 != (int)0) {
        *(int*)((char*)(t1018) + 48) = (int)((int)0);
        *(int*)((char*)(t1018)) = (int)((int)g_013eb90c);
        t1021 = (int)((int)0);
        t1022 = (int)(t1018 + (int)4);
        _InterlockedExchange((long volatile*)(t1022), (long)(t1021));
        *(int*)((char*)(t1018)) = (int)((int)g_013eb844);
        *(int*)((char*)(t1018) + 56) = (int)((int)0);
        t1024 = (int)(t1018);
    } else {
        t1024 = (int)((int)0);
    }
    *(int*)((char*)(t1024) + 8) = (int)(t1008);
    t1025 = (int)FUN_0067dcc0();
    t1029 = (int)(t1025);
    ((il2c_vc0*)(t1029))->s6((int)((int)g_0153c326), (int)(t1024), (int)((int)0), (int)((int)0));
    return;
}
