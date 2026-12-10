// 0x00e01d00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e01750/s00e01750.cpp, src/game/SPGonzago/SPUIGlobalUI.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual int s1();
};
struct il2c_gm1 { void m(unsigned int); };
typedef void (il2c_gm1::*il2c_gp1)(unsigned int);

extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)
extern "C" unsigned char g_013cc2b8[];
extern "C" unsigned char g_016a1890[];
extern "C" int __cdecl FUN_0067caa0(...);
struct C_00810590 { void FUN_00810590(unsigned int); };
struct C_00b32220 { void FUN_00b32220(unsigned int); };
extern "C" int __cdecl FUN_00b3d380(...);

extern "C" void __fastcall FUN_00e01d00(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1007;
    int t1009;
    int t1012;
    int t1014;
    int t1015;
    int t1019;
    int t1020;
    unsigned __int64 t11;
    unsigned int t1025;
    unsigned __int64 t12;
    unsigned int t1026;
    int t1027;
    int v_l8[2];
    int t1031;
    int t1032;
    int t1034;
    int t1037;
    t1002 = (int)((int)(self));
    t1003 = (int)FUN_0067caa0();
    t1007 = (int)(t1003);
    t1009 = (int)((il2c_vc0*)(t1007))->s1();
    if (t1009 != (int)0) {
        t1012 = (int)(t1009 + (int)(-4));
    } else {
        t1012 = (int)((int)0);
    }
    *(unsigned char*)((char*)(t1012) + 653) = (unsigned char)((int)1);
    t1014 = (int)(*(int*)((char*)(t1002) + 92));
    t1015 = (int)(*(int*)((char*)(t1014) + 8));
    if (t1015 != (int)0) {
        ((C_00810590*)(t1015))->FUN_00810590((unsigned int)((int)0));
    }
    t1019 = (int)(*(int*)((char*)(t1014) + 4));
    if (t1019 != (int)0) {
        if ((int)*(int*)((char*)(t1019) + 16) != (int)0) {
            t1020 = (int)(*(volatile int*)((char*)(t1019) + 16));
            ((C_00810590*)(t1020))->FUN_00810590((unsigned int)((int)0));
        }
    }
    if ((int)*(int*)((char*)(t1002) + 80) == (int)1) {
        t11 = (unsigned __int64)__rdtsc();
        t1025 = (unsigned int)((unsigned int)(t11));
        t12 = (unsigned __int64)(t11 >> (int)32);
        t1026 = (unsigned int)((unsigned int)(t12));
        *(int*)((char*)(t1002) + 64) = (int)((int)(t1025));
        *(int*)((char*)(t1002) + 68) = (int)((int)(t1026));
    } else {
        t1027 = (int)((int)&v_l8);
        (((il2c_gm1*)(t1027))->*(*(il2c_gp1*)g_013cc2b8))((unsigned int)(t1027));
        t1031 = (int)((*(int*)&v_l8[0]));
        t1032 = (int)((*(int*)&v_l8[1]));
        *(int*)((char*)(t1002) + 64) = (int)(t1031);
        *(int*)((char*)(t1002) + 68) = (int)(t1032);
    }
    *(int*)((char*)(t1002) + 72) = (int)((int)0);
    *(int*)((char*)(t1002) + 76) = (int)((int)0);
    if ((unsigned char)(*(unsigned char*)g_016a1890) == (unsigned char)0) {
        t1034 = (int)FUN_00b3d380();
        t1037 = (int)(t1034);
        ((C_00b32220*)(t1037))->FUN_00b32220((unsigned int)((int)79640743));
    }
    *(unsigned char*)g_016a1890 = (unsigned char)((int)1);
    return;
}

