// 0x0115af60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0115a5b0/s0115a5b0.cpp, src/game/ealayer30/helper_lbmpeg_ealayer3.cpp.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual int s1(int);
};

extern "C" unsigned char g_014ce8b8[];
extern "C" unsigned char g_016e61a8[];
struct C_0112c820 { int FUN_0112c820(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_01170230 { int FUN_01170230(); };
struct C_01170500 { void FUN_01170500(); };
struct C_01170510 { void FUN_01170510(); };

extern "C" int __fastcall FUN_0115af60(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1014;
    int t1021;
    int t1025;
    t1002 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 59) != (unsigned char)0) {
        ((C_01170510*)((int)(self)))->FUN_01170510();
    }
    *(unsigned char*)((char*)(t1002) + 59) = (unsigned char)((int)1);
    *(int*)((char*)(t1002) + 24) = (int)((int)(a4));
    *(int*)((char*)(t1002) + 28) = (int)((int)(a4));
    if (((int)((il2c_vc0*)(((int)(t1002))))->s1((int)(((int)(*(unsigned char*)((char*)((int)(a4)))))))) == (int)(-1)) {
        t1014 = (int)((int)(-1));
        return (int)(t1014);
    }
    if (((int)((C_01170230*)(((int)(t1002))))->FUN_01170230()) < (int)0) {
        t1014 = (int)((int)(-1));
        return (int)(t1014);
    }
    if ((int)*(int*)((char*)(t1002) + 464) == (int)0) {
        *(unsigned short*)((char*)(t1002) + 20) = (unsigned short)((unsigned short)(((int)((int)576))));
        t1021 = (int)(*(unsigned char*)((char*)(t1002) + 60));
        t1025 = (int)((C_0112c820*)(((int)((int)(*(int*)g_016e61a8)))))->FUN_0112c820((unsigned int)(((int)(((int)(t1021 + ((int)(t1021 * (int)8)))) << (int)8))), (unsigned int)((int)g_014ce8b8), (unsigned int)((int)16), (unsigned int)((int)0));
        *(int*)((char*)(t1002) + 464) = (int)(t1025);
        if (t1025 == (int)0) {
            t1014 = (int)((int)(-1));
            return (int)(t1014);
        }
    }
    *(unsigned char*)((char*)(t1002) + 44) = (unsigned char)((int)1);
    *(unsigned char*)((char*)(t1002) + 45) = (unsigned char)((int)1);
    ((C_01170500*)(((int)(t1002))))->FUN_01170500();
    return (int)(((int)((int)0)));
}
