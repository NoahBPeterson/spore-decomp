// 0x0081bce0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0081b990/s0081b990.cpp, src/game/Spui/SPUIPopupMenu.cpp.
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

extern "C" unsigned char g_0164dc58[];

extern "C" bool __fastcall FUN_0081bce0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1006;
    int t1007;
    int t1008;
    int t1011;
    int t1012;
    int t1013;
    unsigned char t7;
    int t1014;
    int t1017;
    bool t1018;
    bool t1020;
    char* __restrict rp_self = (char*)(self);
    t1002 = (int)((int)(self));
    t1003 = (int)((int)(a4));
    t1006 = (int)((int)&a4);
    t1007 = (int)(*(int*)(rp_self + 4));
    t1008 = (int)((il2c_vc0*)(t1003))->s9((int)(t1007), (int)(t1006));
    if ((unsigned char)(t1008) != (unsigned char)0) {
        t1011 = (int)((int)(a4));
        t1012 = (int)(*(unsigned short*)((char*)(t1011) + 18));
        do {
            if ((unsigned short)(t1012) != (unsigned short)10) {
                if ((unsigned short)(t1012) != (unsigned short)16) {
                    t1013 = (int)((int)g_0164dc58);
                    break;
                }
            }
            t7 = (unsigned char)((unsigned char)*(unsigned char*)((char*)(t1011) + 16) & (unsigned char)48);
            if (t7 != (unsigned char)0) {
                t1013 = (int)(*(int*)((char*)(t1011)));
            } else {
                t1014 = (int)((unsigned short)(t1012));
                t1013 = (int)(((int)(t1014) != (int)((int)0)) ? (int)(t1011) : (int)((int)0));
            }
        } while (0);
        t1017 = (int)(*(int*)((char*)(t1013)));
        if ((int)*(int*)(rp_self + 12) != t1017) {
            *(int*)(rp_self + 12) = (int)(t1017);
            t1018 = true;
            return (bool)(t1018);
        }
    }
    t1020 = false;
    return (bool)(t1020);
}
