// 0x0097e380: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0097e1f0/s0097e1f0.cpp, src/game/UTFSpore_Win32/ImageCursorProvider.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_013fa72c[];
extern "C" unsigned char g_014433a0[];
extern "C" unsigned char g_014433b8[];
extern "C" unsigned char g_014433d4[];
extern "C" int __cdecl FUN_009512c0(...);
extern "C" int __cdecl FUN_009512d0(...);
struct C_0097dad0 { int FUN_0097dad0(); };
struct C_0097e2b0 { void FUN_0097e2b0(unsigned int, unsigned int); };

#pragma pack(push, 1)
struct il2c_bc0 { virtual void f();  __forceinline il2c_bc0() {  } };
#pragma pack(pop)
extern "C" int __fastcall FUN_0097e380(char* self, int edx_unused)
{
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    int t1011;
    int t1014;
    int t1017;
    int t1018;
    int t1021;
    int t1022;
    int t1025;
    int t1031;
    int t1036;
    t1003 = (int)((int)(self));
    {
        char v_l1;
        t1005 = (int)((int)&v_l1);
    }
    {
        char v_l1;
        t1006 = (int)((int)&v_l1);
    }
    ((il2c_bc0*)((char*)((t1003)) + 4))->il2c_bc0::il2c_bc0();
    t1007 = (int)(t1003 + (int)12);
    *(int*)((char*)(t1003)) = (int)((int)g_014433b8);
    *(int*)((char*)(t1003) + 4) = (int)((int)g_014433a0);
    *(int*)((char*)(t1003) + 8) = (int)((int)0);
    ((C_0097e2b0*)(t1007))->FUN_0097e2b0((unsigned int)(t1006), (unsigned int)(t1005));
    *(int*)((char*)(t1003) + 1884) = (int)((int)0);
    t1011 = (int)FUN_009512c0();
    t1014 = (int)FUN_009512d0((unsigned int)((int)536), (unsigned int)((int)4), (unsigned int)((int)g_014433d4), (unsigned int)(t1011));
    if (t1014 != (int)0) {
        t1017 = (int)(t1014);
        t1018 = (int)((C_0097dad0*)(t1017))->FUN_0097dad0();
        t1021 = (int)(t1018);
    } else {
        t1021 = (int)((int)0);
    }
    t1022 = (int)(*(int*)((char*)(t1003) + 1884));
    if (t1021 != t1022) {
        if (t1021 != (int)0) {
            t1025 = (int)(t1021);
            ((il2c_vc0*)(t1025))->s0();
        }
        *(int*)((char*)(t1003) + 1884) = (int)(t1021);
        if (t1022 != (int)0) {
            t1031 = (int)(t1022);
            ((il2c_vc1*)(t1031))->s1();
        }
    }
    t1036 = (int)(t1003);
    return (int)(t1036);
}
