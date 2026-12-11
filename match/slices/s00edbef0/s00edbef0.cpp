// 0x00edbef0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00edaf10/s00edaf10.cpp, src/game/SPEditors/_at_00ed0000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};

extern "C" unsigned char g_016c7aa4[];
extern "C" void __cdecl FUN_00435ed0(...);
struct C_006c0200 { int FUN_006c0200(); };
extern "C" int __cdecl FUN_00a206f0(...);
extern "C" void __cdecl FUN_00edfda0(...);
struct C_00ee31d0 { void FUN_00ee31d0(); };
extern "C" int __cdecl FUN_00efc520(...);
struct C_00f3be60 { int FUN_00f3be60(unsigned int); };

extern "C" bool __fastcall FUN_00edbef0(char* self, int edx_unused, int a4, int a8)
{
    int t1000;
    int t1001;
    int t1002;
    int t1005;
    int t1007;
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    int t1017;
    int t1021;
    int t1025;
    int t1027;
    int t1035;
    int t1038;
    bool t1042;
    bool t1044;
    if ((int)(a4) == (int)130292457) {
        int x4;
        t1000 = (int)((int)(a8));
        t1001 = (int)(*(int*)((char*)(t1000) + 8));
        *(int*)&(x4) = (int)(t1001);
        t1002 = (int)(*(int*)((char*)(t1000) + 16));
        t1005 = (int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 116));
        if (t1005 != (int)0) {
            t1007 = (int)(*(int*)((char*)((int)(self)) + 68));
            if (t1007 != (int)0) {
                t1008 = (int)(t1007 + (int)4);
            } else {
                t1008 = (int)((int)0);
            }
            if (t1002 == t1008) {
                t1009 = (int)FUN_00efc520();
                t1012 = (int)(t1005);
                t1013 = (int)((C_00f3be60*)(t1012))->FUN_00f3be60((unsigned int)(t1009));
                if (t1013 != (int)0) {
                    t1017 = (int)(t1013 + (int)120);
                    FUN_00edfda0((unsigned int)(t1017), (unsigned int)(((int)((int)&x4))));
                    t1021 = (int)FUN_00a206f0();
                    if (t1021 != (int)0) {
                        t1025 = (int)(t1021);
                        t1027 = (int)((il2c_vc0*)(t1025))->s8();
                    } else {
                        t1027 = (int)((int)0);
                    }
                    FUN_00435ed0((unsigned int)((int)(-412312753)), (unsigned int)(t1027));
                    t1035 = (int)((C_006c0200*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 20)))))->FUN_006c0200();
                    t1038 = (int)(t1035);
                    ((C_00ee31d0*)(t1038))->FUN_00ee31d0();
                }
            }
        }
    }
    t1044 = false;
    return (bool)(t1044);
}
