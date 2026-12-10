// 0x00f340e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f338c0/s00f338c0.cpp.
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

extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_0148d020[];
extern "C" unsigned char g_0148d030[];
extern "C" void __cdecl FUN_00571db0(...);
struct C_006a4950 { void FUN_006a4950(unsigned int, unsigned int); };
struct C_00f33760 { void FUN_00f33760(); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00f340e0(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1015;
    int t1019;
    int t1023;
    int t1027;
    int t1033;
    int t1037;
    int t1041;
    int t1045;
    int t1046;
    int t1048;
    int t1049;
    int t1053;
    int t1057;
    int t1062;
    int t1066;
    int t1070;
    int t1074;
    int t1078;
    int t1079;
    int t1086;
    t1002 = (int)((int)(self));
    t1003 = (int)(t1002 + (int)412);
    *(int*)((char*)(t1002)) = (int)((int)g_0148d030);
    *(int*)((char*)(t1002) + 4) = (int)((int)g_0148d020);
    ((C_00f33760*)(t1003))->FUN_00f33760();
    t1007 = (int)(*(int*)((char*)(t1002) + 376));
    if (t1007 != (int)0) {
        t1008 = (int)(*(int*)((char*)(t1002) + 392));
        t1009 = (int)(*(int*)((char*)(t1002) + 388));
        t1010 = (int)(*(int*)((char*)(t1002) + 384));
        t1011 = (int)(*(int*)((char*)(t1002) + 380));
        *(int*)((char*)(t1002) + 376) = (int)((int)0);
        FUN_00571db0((unsigned int)(t1007), (unsigned int)(t1011), (unsigned int)(t1010), (unsigned int)(t1009), (unsigned int)(t1008));
    }
    t1015 = (int)(*(int*)((char*)(t1002) + 356));
    if (t1015 != (int)0) {
        if ((int)*(int*)((char*)(t1015) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1015));
        }
    }
    t1019 = (int)(*(int*)((char*)(t1002) + 284));
    if (t1019 != (int)0) {
        if ((int)*(int*)((char*)(t1019) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1019));
        }
    }
    t1023 = (int)(*(int*)((char*)(t1002) + 264));
    if (t1023 != (int)0) {
        if ((int)*(int*)((char*)(t1023) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1023));
        }
    }
    t1027 = (int)(*(int*)((char*)(t1002) + 256));
    if (t1027 != (int)0) {
        ((il2c_vc0*)(t1027))->s1();
    }
    t1033 = (int)(*(int*)((char*)(t1002) + 180));
    if (t1033 != (int)0) {
        if ((int)*(int*)((char*)(t1033) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1033));
        }
    }
    t1037 = (int)(*(int*)((char*)(t1002) + 160));
    if (t1037 != (int)0) {
        if ((int)*(int*)((char*)(t1037) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1037));
        }
    }
    t1041 = (int)(*(int*)((char*)(t1002) + 140));
    if (t1041 != (int)0) {
        if ((int)*(int*)((char*)(t1041) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1041));
        }
    }
    t1045 = (int)(*(int*)((char*)(t1002) + 124));
    t1046 = (int)(*(int*)((char*)(t1002) + 120));
    t1048 = (int)(t1002 + (int)120);
    t1049 = (int)(t1048);
    ((C_006a4950*)(t1049))->FUN_006a4950((unsigned int)(t1046), (unsigned int)(t1045));
    t1053 = (int)(*(int*)((char*)(t1048)));
    if (t1053 != (int)0) {
        if ((int)*(int*)((char*)(t1053) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1053));
        }
    }
    t1057 = (int)(*(int*)((char*)(t1002) + 100));
    if (t1057 != (int)0) {
        if ((int)*(int*)((char*)(t1057) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1057));
        }
    }
    t1062 = (int)(*(int*)((char*)(t1002) + 80));
    if (t1062 != (int)0) {
        if ((int)*(int*)((char*)(t1062) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1062));
        }
    }
    t1066 = (int)(*(int*)((char*)(t1002) + 60));
    if (t1066 != (int)0) {
        if ((int)*(int*)((char*)(t1066) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1066));
        }
    }
    t1070 = (int)(*(int*)((char*)(t1002) + 40));
    if (t1070 != (int)0) {
        if ((int)*(int*)((char*)(t1070) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1070));
        }
    }
    t1074 = (int)(*(int*)((char*)(t1002) + 20));
    if (t1074 != (int)0) {
        if ((int)*(int*)((char*)(t1074) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1074));
        }
    }
    t1078 = (int)(*(int*)((char*)(t1002) + 16));
    if (t1078 != (int)0) {
        t1079 = (int)(*(int*)((char*)(t1078) + 4));
        *(int*)((char*)(t1078) + 4) = (int)(t1079 + (int)(-1));
        if (t1079 + (int)(-1) == (int)0) {
            *(int*)((char*)(t1078) + 4) = (int)((int)1);
            delete (il2c_vc1*)(t1078);
        }
    }
    t1086 = (int)(*(int*)((char*)(t1002) + 12));
    if (t1086 != (int)0) {
        ((il2c_vc2*)(t1086))->s1();
    }
    *(int*)((char*)(t1002)) = (int)((int)g_013eb394);
    int* hs_p1 = (int*)((char*)(t1002) + 4);
    *hs_p1 = (int)((int)g_013ec458);
    return;
}
