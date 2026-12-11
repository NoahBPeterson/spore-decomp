// 0x0108bb40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0108b2f0/s0108b2f0.cpp, match/slices/s0108bb40/s0108bb40.cpp, src/game/Havok/_at_01080000.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};

extern "C" unsigned char g_013cc2bc[];
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_0149e260[];
extern "C" unsigned char g_016e4174[];
extern "C" unsigned char g_016e4178[];
struct C_0107db10 { void FUN_0107db10(unsigned int, unsigned int, unsigned int); };

struct il2c_m1_0108bb40 {
    __forceinline void f(int t1002) {
        int t1003;
        int t1004;
        int t1005;
        int t1010;
        int t1011;
        int t1012;
        int t2;
        t1003 = (int)(*(int*)((char*)this));
        t2 = (int)(t1003 & (int)(-2147483648));
        if (t2 == (int)0) {
            t1004 = (int)((int)(*(int*)g_016e4174));
            t1005 = (int)((int (__stdcall*)(unsigned int))(*(int*)g_013cc2bc))((unsigned int)(t1004));
            t1010 = (int)(((int)(*(int*)((char*)this))) & (int)1073741823);
            t1011 = (int)(t1010 * (int)32);
            t1012 = (int)(t1005);
            ((C_0107db10*)(t1012))->FUN_0107db10((unsigned int)(((int)(*(int*)((char*)(t1002) + 12)))), (unsigned int)(t1011), (unsigned int)((int)20));
        }
    }
};

extern "C" int __fastcall FUN_0108bb40(char* self, int edx_unused, int a4)
{
    int t1002;
    unsigned char t8;
    int t1022;
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002)) = (int)((int)g_0149e260);
    il2c_m1_0108bb40* mp1 = (il2c_m1_0108bb40*)(t1002 + (int)20);
    mp1->f(t1002);
    t8 = (unsigned char)((unsigned char)(a4) & (unsigned char)1);
    *(int*)((char*)(t1002)) = (int)((int)g_013ef094);
    if (t8 != (unsigned char)0) {
        ((il2c_vc0*)(((int)((int)(*(int*)g_016e4178)))))->s5((int)(t1002), (int)(((int)(*(unsigned short*)((char*)(t1002) + 4)))), (int)((int)41));
    }
    t1022 = (int)(t1002);
    return (int)(t1022);
}
