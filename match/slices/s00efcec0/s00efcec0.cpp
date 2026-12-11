// 0x00efcec0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00efc270/s00efc270.cpp.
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
    virtual void s10();
    virtual void s11();
    virtual int s12(int);
};

extern "C" unsigned char g_0148b650[];
extern "C" unsigned char g_0148b660[];
extern "C" unsigned char g_016c7aa4[];
extern "C" unsigned char g_016c7d1c[];
struct C_0067c830 { void FUN_0067c830(unsigned int); };
struct C_0067c8c0 { void FUN_0067c8c0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_0067cac0(...);
extern "C" int __cdecl FUN_0067dd30(...);
extern "C" int __cdecl FUN_00eebf80(...);
struct C_00ef72a0 { int FUN_00ef72a0(); };

extern "C" bool __cdecl FUN_00efcec0(int a4, int a8)
{
    bool t1001;
    int t1003;
    int t1007;
    int t1009;
    int t1013;
    int t1014;
    int t1015;
    int t1020;
    int t1023;
    int t1024;
    int t1025;
    unsigned char t9;
    int t1026;
    int t1027;
    int t1028;
    unsigned char t11;
    int t1029;
    int t1030;
    unsigned char t15;
    int t1031;
    int t1032;
    bool t1048;
    t1001 = false;
    t1003 = (int)FUN_0067dd30();
    t1007 = (int)(t1003);
    t1009 = (int)((il2c_vc0*)(t1007))->s12((int)((int)95796062));
    if (t1009 != (int)0) {
        if ((int)(a8) != (int)0) {
            if ((unsigned char)*(unsigned char*)((char*)((int)(a8)) + 110) != t1001) {
                t1013 = (int)((int)(*(int*)g_016c7aa4));
                t1014 = (int)(*(int*)((char*)(t1013) + 212));
                t1015 = (int)((C_00ef72a0*)(t1014))->FUN_00ef72a0();
                if ((unsigned char)(t1015) == (unsigned char)0) {
                    t1020 = (int)FUN_00eebf80((unsigned int)((int)(a4)));
                    t1023 = (int)(*(int*)((char*)(t1020) + 548));
                    t1024 = (int)(t1023);
                    t1025 = (int)((unsigned int)(t1024) >> (int)4);
                    t9 = (unsigned char)((unsigned char)(t1025) & (unsigned char)1);
                    do {
                        if (t9 != (unsigned char)0) {
                            t1001 = true;
                            t1026 = (int)((int)(-1621974769));
                        } else {
                            t1027 = (int)(t1023);
                            t1028 = (int)((unsigned int)(t1027) >> (int)1);
                            t11 = (unsigned char)((unsigned char)(t1028) & (unsigned char)1);
                            if (t11 != (unsigned char)0) {
                                t1029 = (int)(*(int*)((char*)(t1020) + 556));
                                if (t1029 <= (int)(-1)) {
                                    break;
                                }
                                if ((unsigned int)(t1029) >= (unsigned int)3) {
                                    break;
                                }
                                t1026 = (int)(*(int*)((char*)((t1029)*4) + (int)g_0148b650));
                            } else {
                                t1030 = (int)((unsigned int)(t1023) >> (int)2);
                                t15 = (unsigned char)((unsigned char)(t1030) & (unsigned char)1);
                                if (t15 == (unsigned char)0) {
                                    break;
                                }
                                t1031 = (int)(*(int*)((char*)(t1020) + 560));
                                if (t1031 <= (int)(-1)) {
                                    break;
                                }
                                if ((unsigned int)(t1031) >= (unsigned int)32) {
                                    break;
                                }
                                t1026 = (int)(*(int*)((char*)((t1031)*4) + (int)g_0148b660));
                            }
                            t1001 = true;
                            if (t1026 == (int)0) {
                                break;
                            }
                        }
                        t1032 = (int)((int)(*(int*)g_016c7d1c));
                        if (t1032 != (int)0) {
                            ((C_0067c8c0*)((int)FUN_0067cac0()))->FUN_0067c8c0((unsigned int)(t1032), (unsigned int)((int)0));
                        }
                        ((C_0067c830*)((int)FUN_0067cac0()))->FUN_0067c830((unsigned int)(t1026));
                        *(int*)g_016c7d1c = (int)(t1026);
                    } while (0);
                }
            }
        }
    }
    t1048 = t1001;
    return t1048;
}
