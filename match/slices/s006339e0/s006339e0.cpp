// 0x006339e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00633560/s00633560.cpp, src/game/SPEditors/SPPlayModePhotoBrowser.cpp.
struct il2c_vc0 {
    virtual int s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual int s1();
};

extern "C" unsigned char g_013ec594[];
extern "C" unsigned char g_013f6a90[];
extern "C" unsigned char g_013fe354[];
extern "C" unsigned char g_013fe4c4[];
struct C_006338a0 { void FUN_006338a0(); };
struct C_00835e30 { int FUN_00835e30(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_009512c0(...);
extern "C" int __cdecl FUN_009512d0(...);

extern "C" void __fastcall FUN_006339e0(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1006;
    int v_l12;
    float t1011;
    int v_l8[2];
    float t1012;
    int t1013;
    int t21;
    int t1014;
    int t1017;
    int t1020;
    int t1021;
    int t1024;
    int t1025;
    int t1028;
    int t1033;
    int t1036;
    t1004 = (int)((int)(self));
    t1006 = (int)((int)0);
    v_l12 = (int)(t1004);
    *(int*)((char*)(t1004) + 36) = (int)((int)(a4));
    *(int*)((char*)(t1004) + 28) = (int)((int)(-1));
    *(int*)((char*)(t1004) + 80) = (int)(t1006);
    ((C_006338a0*)((int)(self)))->FUN_006338a0();
    t1011 = (float)((float)(5.0f));
    (*(float*)&v_l8[0]) = (float)(t1011);
    t1012 = (float)((float)(-15.0f));
    (*(float*)&v_l8[1]) = (float)(t1012);
    t1013 = (int)(t1004 + (int)3728);
    t21 = (int)((int)5);
    do {
        t1014 = (int)FUN_009512c0();
        t1017 = (int)FUN_009512d0((unsigned int)((int)104), (unsigned int)((int)4), (unsigned int)((int)g_013ec594), (unsigned int)(t1014));
        if (t1017 != t1006) {
            t1020 = (int)((int)&v_l8);
            t1021 = (int)(t1017);
            t1017 = (int)((C_00835e30*)(t1021))->FUN_00835e30((unsigned int)((int)g_013f6a90), (unsigned int)((int)58019436), (unsigned int)((int)g_013fe354), (unsigned int)(t1020), (unsigned int)(t1006), (unsigned int)((int)g_013fe4c4), (unsigned int)(t1006));
            t1024 = (int)(t1017);
        } else {
            t1024 = (int)((int)0);
        }
        t1025 = (int)(*(int*)((char*)(t1013)));
        if (t1024 != t1025) {
            if (t1024 != t1006) {
                t1028 = (int)(t1024);
                t1017 = (int)((il2c_vc0*)(t1028))->s0();
            }
            *(int*)((char*)(t1013)) = (int)(t1024);
            if (t1025 != t1006) {
                t1033 = (int)(t1025);
                t1017 = (int)((il2c_vc1*)(t1033))->s1();
            }
        }
        *(int*)((char*)(t1013) + 28) = (int)(t1006);
        t1013 = (int)(t1013 + (int)4);
        t21 = (int)(t21 - (int)1);
    } while (t21 != (int)0);
    t1036 = (int)(v_l12);
    *(int*)((char*)(t1036) + 3752) = (int)(t1006);
    return;
}

