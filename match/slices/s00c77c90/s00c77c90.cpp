// 0x00c77c90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c77380/s00c77380.cpp, src/game/SPGonzago/SPPlayer.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4(int, int);
};

extern "C" unsigned char g_01472cd8[];
extern "C" unsigned char g_01472d21[];
extern "C" unsigned char g_01654c05[];
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bad[];
struct C_00454cb0 { void FUN_00454cb0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b5b800(...);
struct C_00bfc5f0 { int FUN_00bfc5f0(); };
extern "C" void __cdecl FUN_00f47380(...);
struct C_00fe5430 { void FUN_00fe5430(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_01002bd0(...);

extern "C" void __fastcall FUN_00c77c90(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1006;
    int t1010;
    int t1011;
    int t1014;
    int t1015;
    int t1021;
    int t1026;
    int t1027;
    int v_l16[4];
    int t1031;
    int t1032;
    int t1033;
    t1002 = (int)((int)(self));
    t1003 = (int)FUN_00b5b800();
    if (t1003 == (int)g_01654c05) {
        if ((unsigned char)*(unsigned char*)((char*)(t1002) + 4592) == (unsigned char)0) {
            t1006 = (int)FUN_01002bd0();
            if (t1006 != (int)0) {
                t1010 = (int)(t1006);
                t1011 = (int)((C_00bfc5f0*)(t1010))->FUN_00bfc5f0();
                t1014 = (int)(t1011);
                if (t1014 != (int)0) {
                    t1015 = (int)(t1014);
                    ((C_00fe5430*)(t1015))->FUN_00fe5430((unsigned int)((int)29), (unsigned int)((int)1));
                    t1021 = (int)(t1014);
                    ((il2c_vc0*)(t1021))->s4((int)((int)1), (int)((int)0));
                }
            }
            t1026 = (int)((int)g_01667bac);
            t1027 = (int)((int)&v_l16);
            *(unsigned char*)((char*)(t1002) + 4592) = (unsigned char)((int)1);
            (*(int*)&v_l16[0]) = (int)(t1026);
            (*(int*)&v_l16[1]) = (int)(t1026);
            (*(int*)&v_l16[2]) = (int)((int)g_01667bad);
            ((C_00454cb0*)(t1027))->FUN_00454cb0((unsigned int)((int)g_01472cd8), (unsigned int)((int)g_01472d21));
            t1031 = (int)((*(int*)&v_l16[2]));
            t1032 = (int)((*(int*)&v_l16[0]));
            t1033 = (int)(t1031 - t1032);
            if (t1033 > (int)1) {
                if (t1032 != (int)0) {
                    FUN_00f47380((unsigned int)(t1032));
                }
            }
        }
    }
    return;
}
