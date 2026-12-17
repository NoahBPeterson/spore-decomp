// 0x00faacd0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00faa5c0/s00faa5c0.cpp, src/game/SPTerrain/SPTerrainSphere.cpp.
extern "C" void __cdecl FUN_00fa9830(...);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4(int);
};
struct il2c_vc1 {
    virtual void s0();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};

extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_013f1ab0[];
extern "C" unsigned char g_014188c0[];
extern "C" unsigned char g_014906ec[];
extern "C" unsigned char g_0149100c[];
extern "C" unsigned char g_016c9e64[];
extern "C" int __cdecl FUN_0068f4d0(...);
struct C_0068f9b0 { void FUN_0068f9b0(unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" bool __cdecl FUN_00faacd0(int a4, int a8)
{
    int t1002;
    int t1007;
    int t1009;
    int t1013;
    int t1016;
    int t1022;
    int t1023;
    int t1032;
    int t1036;
    bool t1041;
    bool t1043;
    t1002 = (int)FUN_0068f4d0();
    t1007 = (int)(t1002);
    t1009 = (int)((il2c_vc0*)(t1007))->s4((int)((int)(a8)));
    if ((unsigned char)(t1009) != (unsigned char)0) {
        t1013 = (int)FUN_00f473a0((unsigned int)((int)20), (unsigned int)((int)g_0149100c), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
        if (t1013 != (int)0) {
            *(volatile int*)((char*)(t1013)) = (int)((int)g_013f1ab0);
            int* vp1 = (int*)((char*)(t1013) + 4);
            *vp1 = (int)((int)g_013ef094);
            t1016 = (int)((int)0);
            _InterlockedExchange((long volatile*)(((int)(t1013 + (int)8))), (long)(t1016));
            *(int*)((char*)(t1013) + 12) = (int)((int)(a4));
            *(int*)((char*)(t1013)) = (int)((int)g_014906ec);
            int* vp2 = (int*)((char*)(t1013) + 4);
            *vp2 = (int)((int)g_014188c0);
            *(int*)((char*)(t1013) + 16) = (int)(((int)((int)(*(int*)g_016c9e64))));
            (*(int*)((char*)(t1013)));
            t1022 = (int)(t1013);
        } else {
            t1022 = (int)((int)0);
        }
        if (t1022 != (int)0) {
            t1023 = (int)(t1013);
            ((il2c_vc1*)(t1023))->s0();
        }
        ((C_0068f9b0*)(((int)(*(int*)((char*)((int)(a8)))))))->FUN_0068f9b0((unsigned int)(t1022));
        t1032 = (int)(*(int*)((char*)((int)(a8))));
        *(int*)((char*)(t1032)) = (int)((int)&FUN_00fa9830);
        *(int*)((char*)(t1032) + 4) = (int)(t1022);
        *(int*)((char*)(((int)(*(int*)((char*)((int)(a8)))))) + 24) = (int)((int)(-2147483648));
        if (t1022 != (int)0) {
            t1036 = (int)(t1022);
            ((il2c_vc2*)(t1036))->s1();
        }
        t1041 = true;
        return (bool)(t1041);
    }
    t1043 = false;
    return (bool)(t1043);
}
