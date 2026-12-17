// 0x00ea17b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ea0910/s00ea0910.cpp, src/game/SPGonzago/SPAudioCityMusicEditor.cpp.
extern "C" void __cdecl FUN_00ea1200(...);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};

extern "C" unsigned char g_0148730c[];
extern "C" unsigned char g_015a8ba8[];
struct C_004db620 { void FUN_004db620(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00810090 { void FUN_00810090(unsigned int, unsigned int); };
struct C_00810590 { void FUN_00810590(unsigned int); };
struct C_008120d0 { int FUN_008120d0(unsigned int, unsigned int, unsigned int); };
struct C_00b25fb0 { int FUN_00b25fb0(); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00e9ffb0 { void FUN_00e9ffb0(unsigned int); };
struct C_00ea1570 { void FUN_00ea1570(); };
struct C_00ea2310 { int FUN_00ea2310(); };
struct C_00ea4250 { int FUN_00ea4250(unsigned int, unsigned int); };

extern "C" bool __fastcall FUN_00ea17b0(char* self, int edx_unused)
{
    int t1003;
    bool t1004;
    int t1005;
    int t1008;
    int t1009;
    int t1012;
    int t1016;
    int t1019;
    int t1021;
    int t1024;
    int t1026;
    int t1030;
    int t1033;
    int t1041;
    int t1053;
    bool t1059;
    t1003 = (int)((int)(self));
    t1004 = false;
    t1005 = (int)FUN_00b3d300();
    t1008 = (int)(t1005);
    t1009 = (int)((C_00b25fb0*)(t1008))->FUN_00b25fb0();
    if ((int)(*(int*)((char*)(t1009) + 628)) != (int)0) {
        t1012 = (int)(*(int*)((char*)(t1009) + 628));
        t1016 = (int)((il2c_vc0*)(t1012))->s3((int)((int)69350040));
        t1019 = (int)(t1016);
        if (t1019 != (int)0) {
            t1021 = (int)((C_008120d0*)(((int)(*(int*)((char*)(t1003) + 220)))))->FUN_008120d0((unsigned int)((int)g_015a8ba8), (unsigned int)((int)1), (unsigned int)((int)95787258));
            if ((unsigned char)(t1021) != (unsigned char)0) {
                t1024 = (int)(*(int*)((char*)(t1003) + 220));
                t1026 = (int)((C_00ea4250*)(((int)(*(int*)((char*)(t1003) + 224)))))->FUN_00ea4250((unsigned int)(t1024), (unsigned int)((int)1));
                if ((unsigned char)(t1026) != (unsigned char)0) {
                    t1030 = (int)((C_00ea2310*)(((int)(*(int*)((char*)(t1003) + 248)))))->FUN_00ea2310();
                    if ((unsigned char)(t1030) != (unsigned char)0) {
                        t1033 = (int)(t1003);
                        ((C_00e9ffb0*)(t1033))->FUN_00e9ffb0((unsigned int)(t1019));
                        ((C_00810590*)(((int)(*(int*)((char*)(t1003) + 220)))))->FUN_00810590((unsigned int)((int)0));
                        t1041 = (int)(t1003 + (int)4);
                        ((C_004db620*)(((int)(t1003 + (int)256))))->FUN_004db620((unsigned int)((int)FUN_0067dcc0()), (unsigned int)(t1041), (unsigned int)((int)g_0148730c), (unsigned int)((int)2));
                        ((C_00810090*)(((int)(*(int*)((char*)(t1003) + 220)))))->FUN_00810090((unsigned int)((int)&FUN_00ea1200), (unsigned int)(t1003));
                        t1053 = (int)(t1003);
                        ((C_00ea1570*)(t1053))->FUN_00ea1570();
                        t1059 = true;
                        t1004 = (bool)(t1059);
                    }
                }
            }
        }
    }
    return t1004;
}
