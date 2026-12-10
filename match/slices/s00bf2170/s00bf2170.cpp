// 0x00bf2170: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bf1ba0/s00bf1ba0.cpp, src/game/SPGonzago/_at_00bf0000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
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
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual int s12(int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual int s19();
};
struct il2c_vc4 {
    virtual void s0();
    virtual int s1();
};

extern "C" unsigned char g_01469298[];
extern "C" unsigned char g_01654c05[];
struct C_0041ea70 { int FUN_0041ea70(); };
extern "C" int __cdecl FUN_0067de30(...);
extern "C" int __cdecl FUN_00b5b800(...);
extern "C" int __cdecl FUN_01021090(...);
extern "C" int __cdecl FUN_0102f810(...);
struct C_0102fbb0 { int FUN_0102fbb0(); };

extern "C" float __fastcall FUN_00bf2170(char* self, int edx_unused, int a4, float a8)
{
    int x4;
    int t1003;
    int t1004;
    int t1010;
    int t1013;
    int t1014;
    float t1022;
    int t1024;
    int t1025;
    float v_l4;
    int t1026;
    int t1030;
    int t8;
    int t1031;
    int t1032;
    int t1033;
    int t1034;
    int t1036;
    int t1038;
    int t1041;
    int t1042;
    float t1045;
    int t1048;
    int t1049;
    int t1052;
    int t1053;
    int t1058;
    int t1061;
    float t1064;
    int t1065;
    t1003 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    if (t1003 == (int)4) {
        return (float)((float)0);
    }
    *(int*)&(x4) = (int)((int)0);
    t1010 = (int)FUN_0067de30();
    t1013 = (int)((int)(x4));
    t1014 = (int)(t1010);
    if (t1013 != (int)0) {
        il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1013);
        *(int*)&(x4) = (int)((int)0);
        _ReadWriteBarrier();
        rq1->s1();
    }
    t1022 = (float)((float)0);
    t1024 = (int)((int)&x4);
    t1025 = (int)(t1014);
    il2c_vc1* __restrict rq2 = (il2c_vc1*)(t1014);
    v_l4 = (float)(t1022);
    t1026 = (int)rq2->s12((int)((int)(-1230649795)), (int)(t1024));
    if ((unsigned char)(t1026) != (unsigned char)0) {
        t1030 = (int)((int)(*(int*)&a8));
        t8 = (int)(t1003 * (int)2);
        t1031 = (int)(t1030 + t8);
        t1032 = (int)(t1031 + t1003);
        t1033 = (int)(*(int*)((char*)((t1032)*4) + (int)g_01469298));
        t1034 = (int)((int)(x4));
        if (t1034 != (int)0) {
            t1036 = (int)((int)&a8);
            t1038 = (int)((il2c_vc2*)(t1034))->s9((int)(t1033), (int)(t1036));
            if ((unsigned char)(t1038) != (unsigned char)0) {
                t1041 = (int)((int)(*(int*)&a8));
                if ((unsigned short)*(unsigned short*)((char*)(t1041) + 18) == (unsigned short)13) {
                    t1042 = (int)((C_0041ea70*)(t1041))->FUN_0041ea70();
                    t1045 = (float)(*(float*)((char*)(t1042)));
                    v_l4 = (float)(t1045);
                }
            }
        }
    }
    t1048 = (int)(t1004);
    t1049 = (int)((il2c_vc3*)(t1048))->s19();
    t1052 = (int)(t1049);
    t1053 = (int)FUN_01021090();
    do {
        if (t1052 == t1053) {
            t1053 = (int)FUN_00b5b800();
            if (t1053 == (int)g_01654c05) {
                t1058 = (int)FUN_0102f810();
                t1061 = (int)(t1058);
                t1053 = (int)((C_0102fbb0*)(t1061))->FUN_0102fbb0();
                t1064 = (float)(t1053);
                break;
            }
        }
        t1064 = (float)(v_l4);
    } while (0);
    t1065 = (int)((int)(x4));
    *(float*)&(a8) = (float)(t1064);
    if (t1065 != (int)0) {
        t1053 = (int)((il2c_vc4*)(t1065))->s1();
    }
    return (float)((float)(a8));
}
