// 0x0075e6d0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0075de80/s0075de80.cpp, src/game/SPEngine/SPGraphicsRenderer.cpp.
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

extern "C" unsigned char g_015d9c6c[];
struct C_006237a0 { int FUN_006237a0(); };

extern "C" void __fastcall FUN_0075e6d0(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1007;
    int t1009;
    int t1012;
    int t1013;
    int t1014;
    unsigned char t7;
    int t1018;
    int t1019;
    int t1020;
    int t1024;
    int t1028;
    int t1029;
    t1003 = (int)((int)(self));
    t1007 = (int)((int)&a4);
    t1009 = (int)((il2c_vc0*)(((int)((int)(a4)))))->s9((int)(((int)(*(int*)((char*)(t1003) + 8)))), (int)(t1007));
    if ((unsigned char)(t1009) != (unsigned char)0) {
        t1012 = (int)((int)(a4));
        t1013 = (int)(*(unsigned short*)((char*)(t1012) + 18));
        do {
            if ((unsigned short)(t1013) != (unsigned short)13) {
                if ((unsigned short)(t1013) != (unsigned short)16) {
                    t1014 = (int)((int)g_015d9c6c);
                    break;
                }
            }
            t7 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1012) + 16) & (unsigned char)48);
            if (t7 != (unsigned char)0) {
                t1014 = (int)(*(int*)((char*)(t1012)));
            } else {
                t1014 = (int)(((int)(((int)((unsigned short)(t1013)))) != (int)((int)0)) ? (int)(t1012) : (int)((int)0));
            }
        } while (0);
        *(float*)((char*)(t1003)) = (float)(*(float*)((char*)(t1014)));
    }
    t1018 = (int)(*(int*)((char*)(t1003) + 4));
    t1019 = (int)(*(int*)((char*)(t1018) + 48));
    if (t1019 != (int)0) {
        t1020 = (int)((C_006237a0*)(t1019))->FUN_006237a0();
    } else {
        t1020 = (int)((int)0);
    }
    t1024 = (int)(((int)(*(int*)((char*)(t1018) + 52))) + t1020);
    *(int*)((char*)(t1003) + 12) = (int)(t1024);
    return;
}

