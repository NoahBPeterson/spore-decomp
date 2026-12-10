// 0x00947270: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00946dc0/s00946dc0.cpp, src/game/UTFSpore_Win32/httppostbodystream.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9(int);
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
    virtual void s10(int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9(int);
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9(int);
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
extern "C" unsigned char g_0143f464[];
struct C_00572620 { void FUN_00572620(unsigned int); };
struct C_0093b7d0 { int FUN_0093b7d0(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" bool __fastcall FUN_00947270(char* self, int edx_unused)
{
    int t1004;
    int v_l4;
    int t1006;
    int t1009;
    int t1010;
    int t1013;
    int t1014;
    int t1015;
    int t1018;
    int t1019;
    int t1020;
    int t1023;
    int t1027;
    int t1030;
    int t1036;
    int t1040;
    int t1041;
    int t1044;
    int t1045;
    int t1048;
    int t1052;
    int t1053;
    int t1056;
    int t1060;
    int t1063;
    int t1066;
    int t1067;
    int t1070;
    int t1075;
    bool t1082;
    bool t1088;
    t1004 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1004) + 56) == (unsigned char)0) {
        if ((int)*(int*)((char*)(t1004) + 68) != (int)0) {
            if ((int)*(int*)((char*)(t1004) + 60) == (int)0) {
                v_l4 = (int)((int)0);
                t1006 = (int)FUN_00f473a0((unsigned int)((int)28), (unsigned int)((int)g_0143f464), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
                t1009 = (int)(t1006);
                if (t1009 != (int)0) {
                    t1010 = (int)(*(int*)((char*)(t1004) + 68));
                    t1013 = (int)(*(int*)((char*)(t1004) + 64));
                    t1014 = (int)(t1010);
                    t1015 = (int)((il2c_vc0*)(t1014))->s9((int)((int)0));
                    t1018 = (int)(t1015 - t1013);
                    t1019 = (int)(t1009);
                    t1020 = (int)((C_0093b7d0*)(t1019))->FUN_0093b7d0((unsigned int)(t1010), (unsigned int)(t1013), (unsigned int)(t1018));
                } else {
                    t1020 = (int)((int)0);
                }
                t1023 = (int)((int)&v_l4);
                ((C_00572620*)(t1023))->FUN_00572620((unsigned int)(t1020));
                t1027 = (int)(v_l4);
                _ReadWriteBarrier();
                if (t1027 != (int)0) {
                    t1030 = (int)(t1027);
                    ((il2c_vc1*)(t1030))->s10((int)((int)0), (int)((int)0));
                    t1036 = (int)(t1027);
                    ((il2c_vc2*)(t1036))->s1();
                    t1040 = (int)(t1004 + (int)12);
                    t1041 = (int)FUN_00f473a0((unsigned int)((int)12), (unsigned int)((int)g_013f2150), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
                    t1044 = (int)(t1041);
                    t1045 = (int)(t1044 + (int)8);
                    if (t1045 != (int)0) {
                        *(int*)((char*)(t1045)) = (int)(t1027);
                        t1048 = (int)(t1027);
                        ((il2c_vc3*)(t1048))->s1();
                    }
                    *(int*)((char*)(t1044)) = (int)(t1040);
                    t1052 = (int)(*(int*)((char*)(t1040) + 4));
                    *(int*)((char*)(t1044) + 4) = (int)(t1052);
                    t1053 = (int)(*(int*)((char*)(t1040) + 4));
                    *(int*)((char*)(t1053)) = (int)(t1044);
                    *(int*)((char*)(t1040) + 4) = (int)(t1044);
                    t1056 = (int)(t1027);
                    ((il2c_vc4*)(t1056))->s2();
                    t1060 = (int)(*(int*)((char*)(t1004) + 68));
                    t1063 = (int)((il2c_vc5*)(t1060))->s9((int)((int)0));
                    t1066 = (int)(t1063 - (int)*(int*)((char*)(t1004) + 64));
                    t1067 = (int)(*(int*)((char*)(t1004) + 68));
                    *(int*)((char*)(t1004) + 48) += t1066;
                    t1070 = (int)((il2c_vc6*)(t1067))->s9((int)((int)0));
                    *(int*)((char*)(t1004) + 64) = (int)(t1070);
                    t1075 = (int)(t1027);
                    ((il2c_vc7*)(t1075))->s2();
                    t1082 = true;
                    return (bool)(t1082);
                }
            }
        }
    }
    *(int*)((char*)(t1004) + 52) = (int)((int)(-1));
    t1088 = false;
    return (bool)(t1088);
}
