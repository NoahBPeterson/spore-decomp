// 0x0091f300: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0091e650/s0091e650.cpp, src/game/UTFSpore_Win32/ReportWriter.cpp.
struct il2c_gm0 { void m(unsigned int, unsigned int); };
typedef void (il2c_gm0::*il2c_gp0)(unsigned int, unsigned int);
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

extern "C" unsigned char g_013cc0d0[];
extern "C" unsigned char g_013cc0d4[];
extern "C" unsigned char g_013cc0d8[];
extern "C" unsigned char g_01409cd4[];
extern "C" unsigned char g_01409ce0[];
extern "C" unsigned char g_0143d4f4[];
extern "C" unsigned char g_0143d500[];
extern "C" unsigned char g_0143d50c[];
extern "C" unsigned char g_0143d518[];
extern "C" unsigned char g_0143d544[];
extern "C" unsigned char g_0143d550[];
extern "C" int __stdcall FUN_011e1702(unsigned int, unsigned int, unsigned int, unsigned int);
extern "C" int __stdcall FUN_011e1708(unsigned int, unsigned int, unsigned int, unsigned int);
struct C_011e170e { int FUN_011e170e(unsigned int, unsigned int); };

extern "C" bool __fastcall FUN_0091f300(char* self, int edx_unused)
{
    int t1003;
    int t1011;
    int t1015;
    int v_l260[65];
    int t1016;
    int t1021;
    int t1022;
    int v_l268;
    int t1027;
    int t1028;
    int t1031;
    int t1033;
    int t1036;
    int t1038;
    int t1043;
    int t1046;
    int t1052;
    bool t1061;
    bool t1064;
    t1003 = (int)((int)(self));
    (((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)(t1003))))) + 40))))((unsigned int)((int)g_0143d544), (unsigned int)((int)g_0143d550));
    t1011 = (int)(t1003);
    ((il2c_vc1*)(t1011))->s10((int)((int)g_0143d50c), (int)((int)g_0143d518));
    t1015 = (int)((int)&v_l260);
    t1016 = (int)((int (__stdcall*)(unsigned int, unsigned int, unsigned int))(*(int*)g_013cc0d8))((unsigned int)((int)0), (unsigned int)(t1015), (unsigned int)((int)260));
    if (t1016 != (int)0) {
        if ((unsigned int)(t1016) < (unsigned int)260) {
            t1021 = (int)((int)&v_l260);
            t1022 = (int)(t1003);
            ((il2c_vc2*)(t1022))->s10((int)((int)g_0143d500), (int)(t1021));
        }
    }
    t1027 = (int)((int)&v_l260);
    t1028 = (int)((C_011e170e*)(t1027))->FUN_011e170e((unsigned int)(t1027), (unsigned int)(((int)((int)&v_l268))));
    t1031 = (int)(t1028);
    if ((unsigned int)(t1031) > (unsigned int)0) {
        t1033 = (int)((int (__stdcall*)(unsigned int, unsigned int))(*(int*)g_013cc0d4))((unsigned int)((int)64), (unsigned int)(t1031));
        t1036 = (int)(t1033);
        if (t1036 != (int)0) {
            t1038 = (int)FUN_011e1708((unsigned int)(((int)((int)&v_l260))), (unsigned int)((int)0), (unsigned int)(t1031), (unsigned int)(t1036));
            if (t1038 != (int)0) {
                int v_l272;
                int v_l264;
                t1043 = (int)FUN_011e1702((unsigned int)(t1036), (unsigned int)((int)g_01409ce0), (unsigned int)(((int)((int)&v_l272))), (unsigned int)(((int)((int)&v_l264))));
                if (t1043 != (int)0) {
                    t1046 = (int)(v_l272);
                    t1052 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1003))))) + 44));
                    ((void (__cdecl*)(int, int, int, int, int, int, int))(t1052))((int)(t1003), (int)((int)g_0143d4f4), (int)((int)g_01409cd4), (int)(((int)(*(unsigned short*)((char*)(t1046) + 10)))), (int)(((int)(*(unsigned short*)((char*)(t1046) + 8)))), (int)(((int)(*(unsigned short*)((char*)(t1046) + 14)))), (int)(((int)(*(unsigned short*)((char*)(t1046) + 12)))));
                }
            }
            ((void (__stdcall*)(unsigned int))(*(int*)g_013cc0d0))((unsigned int)(t1036));
        }
    }
    t1064 = false;
    return (bool)(t1064);
}
