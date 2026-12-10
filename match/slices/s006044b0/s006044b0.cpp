// 0x006044b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00603820/s00603820.cpp, src/game/SPEditors/SPUISettings.cpp.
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

extern "C" unsigned char g_0151d5b4[];
struct C_00564a10 { int FUN_00564a10(unsigned int); };
struct C_00603820 { int FUN_00603820(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_006044b0(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int t1006;
    int t1008;
    int t1011;
    int t1012;
    int t1013;
    int t1016;
    unsigned char t8;
    int t1017;
    int t1018;
    int t1019;
    int t1024;
    t1003 = (int)((int)(self));
    t1004 = (int)((int)g_0151d5b4);
    if ((int)(*(int*)g_0151d5b4) != (int)0) {
        t1006 = (int)((int)(a4));
        do {
            t1008 = (int)(*(int*)((char*)(t1004)));
            if (t1006 != (int)0) {
                t1011 = (int)((int)&a4);
                t1012 = (int)(t1006);
                t1013 = (int)((il2c_vc0*)(t1012))->s9((int)(t1008), (int)(t1011));
                if ((unsigned char)(t1013) != (unsigned char)0) {
                    t1016 = (int)((int)(a4));
                    if ((unsigned short)*(unsigned short*)((char*)(t1016) + 18) == (unsigned short)10) {
                        t8 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1016) + 16) & (unsigned char)48);
                        if (t8 != (unsigned char)0) {
                            t1016 = (int)(*(int*)((char*)(t1016)));
                        }
                        t1017 = (int)(*(int*)((char*)(t1016)));
                        t1018 = (int)(t1003 + (int)36);
                        t1019 = (int)((C_00564a10*)(t1018))->FUN_00564a10((unsigned int)(t1004));
                        *(int*)((char*)(t1019)) = (int)(t1017);
                    }
                }
            }
            t1004 = (int)(t1004 + (int)4);
        } while ((int)*(int*)((char*)(t1004)) != (int)0);
    }
    t1024 = (int)(t1003);
    ((C_00603820*)(t1024))->FUN_00603820((unsigned int)((int)0), (unsigned int)((int)0));
    return;
}

