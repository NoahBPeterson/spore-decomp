// 0x01067b60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010678e0/s010678e0.cpp, src/game/SPGonzago/SPUISpace.cpp.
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
    virtual void s9();
    virtual int s10();
};

extern "C" unsigned char g_0145d1c4[];
struct C_00ae9390 { int FUN_00ae9390(); };
struct C_00aea210 { void FUN_00aea210(); };
struct C_00aed2c0 { void FUN_00aed2c0(unsigned int, unsigned int); };
struct C_00b3d380 { int FUN_00b3d380(); };
extern "C" int __cdecl FUN_00b3d3f0(...);
extern "C" int __cdecl FUN_00b3d4a0(...);
struct C_00c71e30 { int FUN_00c71e30(); };
struct C_00ce6950 { int FUN_00ce6950(); };
struct C_00e012b0 { int FUN_00e012b0(unsigned int); };
struct C_00e18c70 { int FUN_00e18c70(unsigned int); };
extern "C" int __cdecl FUN_01002bd0(...);
extern "C" int __cdecl FUN_01021260(...);
struct C_01075500 { int FUN_01075500(); };

extern "C" bool __fastcall FUN_01067b60(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    unsigned char t5;
    int t1014;
    int t1015;
    int t1019;
    int t1021;
    unsigned char t11;
    int t1027;
    int t1031;
    int t1030;
    int t1032;
    int t1038;
    int t1039;
    int t1042;
    int t1045;
    int t1046;
    int t1049;
    int t1052;
    bool t1056;
    int t1058;
    int t1061;
    int t1062;
    int t1063;
    int t1066;
    int t1067;
    int t1068;
    int t1074;
    bool t1078;
    t1002 = (int)((int)(self));
    t1003 = (int)FUN_01002bd0();
    t1006 = (int)(*(int*)((char*)(t1003) + 80));
    t1007 = (int)((int)0);
    if (t1006 != (int)0) {
        do {
            t1008 = (int)(t1006);
            t1009 = (int)(t1008 & (int)15);
            t1010 = (int)(*(signed char*)((char*)(t1009) + (int)g_0145d1c4));
            t1006 = (int)((unsigned int)(t1006) >> (int)4);
            t1007 = (int)(t1007 + t1010);
        } while (t1006 != (int)0);
        if ((unsigned int)(t1007) > (unsigned int)0) {
            t1078 = true;
            return (bool)(t1078);
        }
    }
    t1011 = (int)((C_00b3d380*)(t1007))->FUN_00b3d380();
    t5 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1011) + 72) & (unsigned char)1);
    if (t5 == (unsigned char)0) {
        t1014 = (int)(*(int*)((char*)(t1002) + 548));
        t1015 = (int)((C_00e012b0*)(t1014))->FUN_00e012b0((unsigned int)((int)97954344));
        if (t1015 != (int)0) {
            t1019 = (int)(t1015);
            t1021 = (int)((il2c_vc0*)(t1019))->s10();
            t11 = (unsigned char)((unsigned char)(t1021) & (unsigned char)2);
            if (t11 != (unsigned char)0) {
                FUN_01021260();
                t1027 = (int)FUN_01002bd0();
                t1031 = (int)(t1027 + (int)24);
                t1030 = (int)(*(int*)((char*)(t1031)));
                t1032 = (int)((C_01075500*)(t1030))->FUN_01075500();
                if ((unsigned char)(t1032) == (unsigned char)0) {
                    t1039 = (int)((C_00e18c70*)(((int)FUN_00b3d3f0())))->FUN_00e18c70((unsigned int)((int)0));
                    if ((unsigned char)(t1039) == (unsigned char)0) {
                        t1042 = (int)FUN_00b3d4a0();
                        t1045 = (int)(t1042);
                        t1046 = (int)((C_00ae9390*)(t1045))->FUN_00ae9390();
                        if ((unsigned char)(t1046) != (unsigned char)0) {
                            t1049 = (int)FUN_00b3d4a0();
                            t1052 = (int)(t1049);
                            ((C_00aea210*)(t1052))->FUN_00aea210();
                            t1056 = true;
                            return (bool)(t1056);
                        }
                        t1058 = (int)FUN_01021260();
                        t1061 = (int)(t1058);
                        t1062 = (int)((int)0);
                        if (t1061 != (int)0) {
                            t1063 = (int)(t1061);
                            t1062 = (int)((C_00c71e30*)(t1063))->FUN_00c71e30();
                        }
                        t1066 = (int)(*(int*)((char*)(t1061) + 316));
                        t1067 = (int)(*(int*)((char*)(t1062) + 132));
                        t1068 = (int)((C_00ce6950*)(t1066))->FUN_00ce6950();
                        ((C_00aed2c0*)(((int)FUN_00b3d4a0())))->FUN_00aed2c0((unsigned int)(t1067), (unsigned int)(t1068));
                    }
                }
            }
        }
    }
    t1078 = true;
    return (bool)(t1078);
}

