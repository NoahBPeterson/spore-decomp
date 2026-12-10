// 0x00b85a30: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b85380/s00b85380.cpp, src/game/SPGonzago/SPPlanetModel.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_01465488[];
extern "C" unsigned char g_01465490[];
extern "C" unsigned char g_014654e0[];
struct C_00b5b9a0 { int FUN_00b5b9a0(); };
struct C_00b7f3f0 { void FUN_00b7f3f0(unsigned int, unsigned int); };
struct C_00b7f430 { void FUN_00b7f430(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00b85a30(char* self, int edx_unused)
{
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1013;
    int t1014;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1025;
    int t1029;
    int t1033;
    int t1037;
    int t1041;
    int t1045;
    int t1049;
    int t1053;
    int t1054;
    int t1055;
    int t1056;
    int t1060;
    int t1066;
    t1004 = (int)((int)(self));
    t1005 = (int)(t1004 + (int)244);
    *(int*)((char*)(t1004)) = (int)((int)g_014654e0);
    _ReadWriteBarrier();
    t1006 = (int)(t1004 + (int)4);
    *(int*)((char*)(t1006)) = (int)((int)g_01465490);
    *(int*)((char*)(t1004) + 8) = (int)((int)g_01465488);
    _ReadWriteBarrier();
    t1007 = (int)(*(int*)((char*)(t1005) + 8));
    t1008 = (int)(*(int*)((char*)(t1005) + 4));
    t1009 = (int)(t1005);
    ((C_00b7f430*)(t1009))->FUN_00b7f430((unsigned int)(t1008), (unsigned int)(t1007));
    t1013 = (int)(*(int*)((char*)(t1005) + 4));
    *(int*)((char*)(t1005) + 12) = (int)((int)0);
    if ((unsigned int)*(int*)((char*)(t1005) + 8) > (unsigned int)1) {
        if (t1013 != (int)*(int*)((char*)(t1005) + 48)) {
            do {
                if ((unsigned int)(t1013) >= (unsigned int)*(int*)((char*)(t1005) + 36)) {
                    if ((unsigned int)(t1013) < (unsigned int)*(int*)((char*)(t1005) + 40)) {
                        t1014 = (int)(*(int*)((char*)(t1005) + 28));
                        *(int*)((char*)(t1013)) = (int)(t1014);
                        *(int*)((char*)(t1005) + 28) = (int)(t1013);
                        break;
                    }
                }
                FUN_00f47380((unsigned int)(t1013));
            } while (0);
        }
    }
    t1018 = (int)(*(int*)((char*)(t1004) + 216));
    t1019 = (int)(*(int*)((char*)(t1004) + 212));
    t1020 = (int)(t1004 + (int)212);
    t1021 = (int)(t1020);
    ((C_00b7f3f0*)(t1021))->FUN_00b7f3f0((unsigned int)(t1019), (unsigned int)(t1018));
    t1025 = (int)(*(int*)((char*)(t1020)));
    if (t1025 != (int)0) {
        if ((int)*(int*)((char*)(t1025) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1025));
        }
    }
    t1029 = (int)(*(int*)((char*)(t1004) + 192));
    if (t1029 != (int)0) {
        if ((int)*(int*)((char*)(t1029) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1029));
        }
    }
    t1033 = (int)(*(int*)((char*)(t1004) + 172));
    if (t1033 != (int)0) {
        if ((int)*(int*)((char*)(t1033) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1033));
        }
    }
    t1037 = (int)(*(int*)((char*)(t1004) + 148));
    if (t1037 != (int)0) {
        if ((int)*(int*)((char*)(t1037) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1037));
        }
    }
    t1041 = (int)(*(int*)((char*)(t1004) + 128));
    if (t1041 != (int)0) {
        if ((int)*(int*)((char*)(t1041) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1041));
        }
    }
    t1045 = (int)(*(int*)((char*)(t1004) + 100));
    if (t1045 != (int)0) {
        if ((int)*(int*)((char*)(t1045) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1045));
        }
    }
    t1049 = (int)(*(int*)((char*)(t1004) + 80));
    if (t1049 != (int)0) {
        if ((int)*(int*)((char*)(t1049) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1049));
        }
    }
    t1053 = (int)(*(int*)((char*)(t1004) + 56));
    t1054 = (int)(*(int*)((char*)(t1004) + 64));
    t1055 = (int)(t1054 - t1053);
    t1056 = (int)(t1055 & (int)(-2));
    if (t1056 > (int)2) {
        if (t1053 != (int)0) {
            FUN_00f47380((unsigned int)(t1053));
        }
    }
    t1060 = (int)(*(int*)((char*)(t1004) + 32));
    if (t1060 != (int)0) {
        ((il2c_vc0*)(t1060))->s1();
    }
    t1066 = (int)(t1006);
    ((C_00b5b9a0*)(t1066))->FUN_00b5b9a0();
    *(int*)((char*)(t1004)) = (int)((int)g_013eb394);
    _ReadWriteBarrier();
    return;
}

