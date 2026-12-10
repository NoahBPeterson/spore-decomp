// 0x00efca60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00efc270/s00efc270.cpp, src/game/SPEditors/_at_00ef0000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1 {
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

extern "C" unsigned char g_015ad298[];
extern "C" unsigned char g_016c7aa4[];
extern "C" unsigned char g_016c7c08[];
extern "C" unsigned char g_017f243b[];
extern "C" int __cdecl FUN_00efc530(...);
struct C_00f33620 { int FUN_00f33620(unsigned int); };

extern "C" bool __cdecl FUN_00efca60(int a4)
{
    int t1004;
    int t1007;
    int t1009;
    int t1012;
    int t1015;
    int t1016;
    int t1019;
    int t1022;
    int t1025;
    int t1026;
    int t1027;
    bool t1031;
    bool t1034;
    t1004 = (int)(((int)(*(int*)((char*)((int)(a4))))) + (int)100);
    if (((int)(*(int*)((char*)(t1004)))) != (int)0) {
        t1007 = (int)(((int)(*(int*)((char*)(t1004)))));
        t1009 = (int)((il2c_vc0*)(t1007))->s3((int)((int)g_017f243b));
        t1012 = (int)(t1009);
    } else {
        t1012 = (int)((int)0);
    }
    t1015 = (int)(t1012);
    t1016 = (int)((il2c_vc1*)(t1015))->s8();
    if (t1016 != (int)48704686) {
        if ((unsigned char)*(unsigned char*)((char*)((int)(a4)) + 32) == (unsigned char)0 || (t1019 = (int)FUN_00efc530((unsigned int)(t1012)), (unsigned char)(t1019) == (unsigned char)0)) {
            if ((int)(*(int*)g_015ad298) != (int)g_016c7c08 || (t1022 = (int)FUN_00efc530((unsigned int)(t1012)), !((unsigned char)(t1022) == (unsigned char)0 && (t1025 = (int)((int)(*(int*)g_016c7aa4)), t1026 = (int)(*(int*)((char*)(t1025) + 24)), t1027 = (int)((C_00f33620*)(t1026))->FUN_00f33620((unsigned int)(t1012)), (unsigned char)(t1027) == (unsigned char)0)))) {
                t1031 = true;
                return (bool)(t1031);
            }
        }
    }
    t1034 = false;
    return (bool)(t1034);
}
