// 0x010804c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01080450/s01080450.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1(int);
};

extern "C" unsigned char g_013cc170[];
extern "C" unsigned char g_013cc2bc[];
extern "C" unsigned char g_016e4178[];
extern "C" unsigned char g_016e42a0[];
extern "C" unsigned char g_016e42a4[];
extern "C" unsigned char g_016e42a8[];
extern "C" unsigned char g_016e42ac[];
extern "C" unsigned char g_016e42b0[];

extern "C" void __cdecl FUN_010804c0(void)
{
    int t1002;
    int t1004;
    int t1008;
    int t1012;
    int t1021;
    t1002 = (int)((int)(*(int*)g_013cc2bc));
    t1004 = (int)((int (__stdcall*)(unsigned int))(t1002))((unsigned int)(((int)((int)(*(int*)g_016e42a0)))));
    if (t1004 != (int)0) {
        t1008 = (int)((int (__stdcall*)(unsigned int))(t1002))((unsigned int)(((int)((int)(*(int*)g_016e42b0)))));
        if (t1008 != (int)0) {
            t1012 = (int)((int (__stdcall*)(unsigned int))(t1002))((unsigned int)(((int)((int)(*(int*)g_016e42a0)))));
            ((il2c_vc0*)(((int)((int)(*(int*)g_016e4178)))))->s1((int)(t1012));
        }
    }
    t1021 = (int)((int)(*(int*)g_013cc170));
    ((void (__stdcall*)(unsigned int, unsigned int))(t1021))((unsigned int)(((int)((int)(*(int*)g_016e42b0)))), (unsigned int)((int)0));
    ((void (__stdcall*)(unsigned int, unsigned int))(t1021))((unsigned int)(((int)((int)(*(int*)g_016e42a0)))), (unsigned int)((int)0));
    ((void (__stdcall*)(unsigned int, unsigned int))(t1021))((unsigned int)(((int)((int)(*(int*)g_016e42ac)))), (unsigned int)((int)0));
    ((void (__stdcall*)(unsigned int, unsigned int))(t1021))((unsigned int)(((int)((int)(*(int*)g_016e42a4)))), (unsigned int)((int)0));
    ((int (__stdcall*)(unsigned int, unsigned int))(t1021))((unsigned int)(((int)((int)(*(int*)g_016e42a8)))), (unsigned int)((int)0));
    return;
}
