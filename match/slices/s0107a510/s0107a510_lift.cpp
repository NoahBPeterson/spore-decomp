// 0x0107a510: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPUISpace.cpp.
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
    virtual int s9(int, int);
};

extern "C" unsigned char g_0149c61c[];
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00a1ad60 { int FUN_00a1ad60(); };
struct C_00ff3f00 { int FUN_00ff3f00(); };
extern "C" int __cdecl FUN_01002bd0(...);
struct C_0107a070 { void FUN_0107a070(unsigned int); };

extern "C" void __fastcall FUN_0107a510(char* self, int edx_unused)
{
    char* il2c_r0;
    int t1002;
    int t1006;
    int t1009;
    int t1010;
    int t1013;
    int t1014;
    int t1015;
    int t1018;
    int t1022;
    int t1023;
    int t1026;
    int t1027;
    int t1030;
    t1002 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 232) == (unsigned char)0) {
        t1006 = (int)FUN_01002bd0();
        t1009 = (int)(t1006);
        t1010 = (int)((C_00a1ad60*)(t1009))->FUN_00a1ad60();
        t1013 = (int)((int)0);
        if (t1010 != t1013) {
            t1014 = (int)(t1010);
            t1015 = (int)((C_00ff3f00*)(t1014))->FUN_00ff3f00();
            if (t1015 != t1013) {
                t1018 = (int)(t1002);
                ((C_0107a070*)(t1018))->FUN_0107a070((unsigned int)(t1015));
            }
        }
        t1022 = (int)(t1002 + (int)12);
        t1023 = (int)FUN_0067dcc0();
        t1026 = (int)(t1023);
        il2c_r0 = (char*)(t1002) + 276;
        *(int*)(il2c_r0) = (int)(t1026);
        *(int*)(il2c_r0 + 4) = (int)(t1022);
        *(int*)(il2c_r0 + 8) = (int)((int)g_0149c61c);
        *(int*)(il2c_r0 + 12) = (int)((int)4);
        *(int*)(il2c_r0 + 16) = (int)(t1013);
        if (*(int*)(il2c_r0) != t1013) {
            if (*(int*)(il2c_r0 + 4) != t1013) {
                do {
                    t1027 = (int)(*(int*)((char*)(t1013) + (int)g_0149c61c));
                    t1030 = (int)(t1026);
                    t1023 = (int)((il2c_vc0*)(t1030))->s9((int)(t1022), (int)(t1027));
                    t1013 = (int)(t1013 + (int)4);
                } while ((unsigned int)(t1013) < (unsigned int)16);
            }
        }
        *(unsigned char*)((char*)(t1002) + 232) = (unsigned char)((int)1);
    }
    return;
}
