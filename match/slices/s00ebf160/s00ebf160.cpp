// 0x00ebf160: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ebebc0/s00ebebc0.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#include <string.h>
struct il2c_fr0 {
    int v_l256[32];
    char pad0[124];
    int v_l4;
};
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" unsigned char g_013f09b4[];
extern "C" unsigned char g_016c744c[];
extern "C" unsigned char g_016c7488[];
struct C_00743b50 { void FUN_00743b50(); };
struct C_00810000 { int FUN_00810000(); };
struct C_00810590 { int FUN_00810590(unsigned int); };
struct C_008120d0 { void FUN_008120d0(unsigned int, unsigned int, unsigned int); };
struct C_00b72080 { void FUN_00b72080(unsigned int, unsigned int); };
struct C_00b72160 { int FUN_00b72160(); };
struct C_00b72210 { int FUN_00b72210(unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" void __cdecl FUN_00ebf160(void)
{
    char* il2c_e0;
    int t1005;
    int t1008;
    int t1009;
    int t1013;
    int t1017;
    int t1018;
    int t1021;
    int t1022;
    int t1025;
    int t20;
    int t1029;
    int t40;
    int t1030;
    int t1031;
    int t1034;
    int t1035;
    int t1038;
    int t1039;
    int t1040;
    int t1043;
    int t1049;
    int t1053;
    int t1054;
    int t1056;
    int t1060;
    int t1061;
    int t1062;
    int t1063;
    int t1064;
    int t1065;
    il2c_fr0 fr0;
    t1005 = (int)FUN_00f473a0((unsigned int)((int)28), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    t1008 = (int)(t1005);
    if (t1008 != (int)0) {
        t1009 = (int)(t1008);
        ((C_00743b50*)(t1009))->FUN_00743b50();
        t1013 = (int)(t1008);
    } else {
        t1013 = (int)((int)0);
    }
    *(int*)g_016c744c = (int)(t1013);
    ((C_00b72080*)(t1013))->FUN_00b72080((unsigned int)((int)48), (unsigned int)((int)64));
    t1017 = (int)((int)0);
    do {
        t1018 = (int)FUN_00f473a0((unsigned int)((int)24), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
        if (t1018 != (int)0) {
            t1021 = (int)(t1018);
            t1022 = (int)((C_00810000*)(t1021))->FUN_00810000();
        } else {
            t1022 = (int)((int)0);
        }
        t1025 = (int)(t1022);
        t20 = (int)((int)&fr0.v_l256);
        *(int*)((char*)(t20) + (t1017)*4) = (int)(t1022);
        ((C_008120d0*)(t1025))->FUN_008120d0((unsigned int)((int)g_016c7488), (unsigned int)((int)1), (unsigned int)((int)879355811));
        t1017 = (int)(t1017 + (int)1);
    } while (t1017 < (int)64);
    t1029 = (int)((int)&fr0.v_l4);
    t40 = (int)((int)64);
    do {
        t1030 = (int)((int)(*(int*)g_016c744c));
        t1031 = (int)((C_00b72160*)(t1030))->FUN_00b72160();
        t1034 = (int)((int)(*(int*)g_016c744c));
        t1035 = (int)((C_00b72210*)(t1034))->FUN_00b72210((unsigned int)(t1031));
        t1038 = (int)(*(int*)((char*)(t1029)));
        _ReadWriteBarrier();
        t1039 = (int)(t1035);
        t1040 = (int)(*(int*)((char*)(t1039) + 40));
        if (t1038 != t1040) {
            if (t1038 != (int)0) {
                t1043 = (int)(t1038);
                ((il2c_vc0*)(t1043))->s1();
            }
            *(int*)((char*)(t1039) + 40) = (int)(t1038);
            if (t1040 != (int)0) {
                t1049 = (int)(t1040);
                ((il2c_vc1*)(t1049))->s2();
            }
        }
        il2c_e0 = (char*)(t1039) + 20;
        t1053 = (int)(*(int*)(il2c_e0 + 4));
        t1054 = (int)(*(int*)il2c_e0);
        t1056 = (int)(*(int*)((char*)(t1039) + 24) - t1053);
        memcpy((void*)((unsigned int)(t1054)), (const void*)((unsigned int)(t1053)), (unsigned int)((unsigned int)(t1056)));
        t1060 = (int)(t1053 - t1054);
        t1061 = (int)(t1060 >> (int)2);
        t1062 = (int)(-t1061);
        t1063 = (int)(t1062 + t1062);
        t1064 = (int)(t1063 + t1063);
        *(int*)((char*)(t1039) + 24) += t1064;
        int* lq1 = (int*)((char*)(t1039) + 40);
        t1065 = (int)(*lq1);
        ((C_00810590*)(t1065))->FUN_00810590((unsigned int)((int)0));
        t1029 = (int)(t1029 - (int)4);
        t40 = (int)(t40 - (int)1);
    } while (t40 != (int)0);
    return;
}
