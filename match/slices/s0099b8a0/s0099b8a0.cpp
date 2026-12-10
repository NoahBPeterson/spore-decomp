// 0x0099b8a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0099afe0/s0099afe0.cpp, src/game/UTFSpore_Win32/XmlDeserializer.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8(int, int, int, int);
};
struct il2c_vc1 {
    virtual void s0();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4(int);
};

extern "C" unsigned char g_013cc4a8[];
extern "C" unsigned char g_013f3858[];
extern "C" unsigned char g_0141a3cc[];
struct C_00900720 { int FUN_00900720(unsigned int); };
extern "C" int __cdecl FUN_00920090(...);
struct C_00975d40 { int FUN_00975d40(unsigned int); };
struct C_00998fb0 { int FUN_00998fb0(unsigned int); };
struct C_0099a470 { void FUN_0099a470(unsigned int); };
struct C_0099b5a0 { void FUN_0099b5a0(unsigned int, unsigned int); };
struct C_0099b730 { int FUN_0099b730(unsigned int, unsigned int); };

extern "C" int __fastcall FUN_0099b8a0(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int t1005;
    int t1008;
    int t1009;
    int t1010;
    int t1013;
    int t1018;
    int t1021;
    int t1023;
    int t1026;
    int t1027;
    int t1031;
    int t1033;
    int t1036;
    int t1037;
    int t1044;
    int t1046;
    int t1050;
    int t1051;
    int t1052;
    int t1055;
    int t1056;
    int t1057;
    int t1061;
    int t1062;
    int t1063;
    int t1068;
    int t1074;
    int t1075;
    int t1080;
    int v_l16[4];
    int t1081;
    int t1085;
    int t1086;
    int t1087;
    int t1088;
    int t1091;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 148));
    t1005 = (int)((C_00900720*)(t1004))->FUN_00900720((unsigned int)((int)g_013f3858));
    t1008 = (int)(*(int*)((char*)(t1003) + 148));
    t1009 = (int)(t1005);
    t1010 = (int)((C_00900720*)(t1008))->FUN_00900720((unsigned int)((int)g_0141a3cc));
    if (t1010 == (int)0) {
        t1013 = (int)(t1003);
        ((C_0099a470*)(t1013))->FUN_0099a470((unsigned int)((int)801439746));
        t1018 = (int)((int)0);
        return (int)(t1018);
    }
    t1021 = (int)((int)(*(int*)g_013cc4a8));
    t1023 = (int)((int (__cdecl*)(int, int, int))(t1021))((int)(t1010), (int)((int)0), (int)((int)0));
    t1026 = (int)(t1023);
    t1027 = (int)FUN_00920090();
    t1031 = (int)(t1027);
    t1033 = (int)((il2c_vc0*)(t1031))->s8((int)(t1026), (int)((int)(-297840274)), (int)((int)0), (int)((int)0));
    t1036 = (int)(t1033);
    if (t1036 == (int)0) {
        t1037 = (int)(t1003);
        ((C_0099a470*)(t1037))->FUN_0099a470((unsigned int)((int)801439746));
        t1044 = (int)((int)0);
        return (int)(t1044);
    }
    do {
        if (t1009 != (int)0) {
            t1046 = (int)((int (__cdecl*)(int, int, int))(t1021))((int)(t1009), (int)((int)0), (int)((int)0));
            *(int*)((char*)((int)(a4))) = (int)(t1046);
            if (t1046 == (int)0) {
                break;
            }
            t1050 = (int)(t1046 + (int)65536);
            if (!((unsigned int)(t1050) <= (unsigned int)32767 || (t1051 = (int)(*(int*)((char*)(t1003) + 132)), t1052 = (int)((C_00998fb0*)(t1051))->FUN_00998fb0((unsigned int)((int)2)), (unsigned char)(t1052) == (unsigned char)0))) {
                t1055 = (int)(*(int*)((char*)((int)(a4))));
                t1056 = (int)(*(int*)((char*)(t1003) + 132));
                t1057 = (int)(t1056 + (int)60);
                ((C_0099b5a0*)(t1057))->FUN_0099b5a0((unsigned int)(t1055), (unsigned int)(t1036));
            }
        } else {
            t1061 = (int)(*(int*)((char*)(t1003) + 84));
            *(int*)((char*)((int)(a4))) = (int)(t1061);
            *(int*)((char*)(t1003) + 84) += (int)1;
        }
        if ((int)*(int*)((char*)((int)(a4))) != (int)0) {
            t1062 = (int)(t1003 + (int)100);
            t1063 = (int)((C_00975d40*)(t1062))->FUN_00975d40((unsigned int)((int)(a4)));
            *(int*)((char*)(t1063)) = (int)(t1036);
        }
    } while (0);
    t1068 = (int)(t1036);
    ((il2c_vc1*)(t1068))->s0();
    t1074 = (int)(t1036);
    t1075 = (int)((il2c_vc2*)(t1074))->s3((int)((int)(-289045630)));
    if (t1075 != (int)0) {
        t1080 = (int)((int)&v_l16);
        t1081 = (int)(t1075);
        ((il2c_vc3*)(t1081))->s4((int)(t1080));
        t1085 = (int)(t1003 + (int)92);
        t1086 = (int)((int)&v_l16);
        t1087 = (int)(t1003);
        t1088 = (int)((C_0099b730*)(t1087))->FUN_0099b730((unsigned int)(t1086), (unsigned int)(t1085));
        if ((unsigned char)(t1088) == (unsigned char)0) {
            t1044 = (int)((int)0);
            return (int)(t1044);
        }
    }
    t1091 = (int)(t1036);
    return (int)(t1091);
}

