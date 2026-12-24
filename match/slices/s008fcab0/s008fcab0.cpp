// 0x008fcab0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008fc670/s008fc670.cpp, src/game/UTFSpore_Win32/DocumentFactory.cpp.
#include <string.h>
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_01439ddc[];
extern "C" unsigned char g_0154daf4[];
struct C_008e2dd0 { int FUN_008e2dd0(unsigned int); };
struct C_008e5ca0 { void FUN_008e5ca0(); };
struct C_008e5ea0 { void FUN_008e5ea0(unsigned int); };
struct C_008e60a0 { int FUN_008e60a0(unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" int __stdcall FUN_008fcab0(int a4, int a8, int a12)
{
    int t1003;
    int t1006;
    int t1009;
    int t1012;
    int t1013;
    int t1014;
    int t1017;
    int t1020;
    int t1025;
    int t1028;
    int t1029;
    int t1033;
    int t1038;
    int t1039;
    int t1043;
    int t1049;
    int t1054;
    int t1058;
    int t1063;
    int t1069;
    int t1074;
    int t1076;
    t1003 = (int)(*(int*)((char*)((int)(a12)) + 16));
    t1006 = (int)strcmp((const char*)(t1003), (const char*)(((int)((int)(*(int*)g_0154daf4)))));
    if (t1006 == (int)0) {
        int v_l1084[271];
        t1009 = (int)FUN_00f473a0((unsigned int)((int)796), (unsigned int)((int)g_01439ddc), (unsigned int)(t1006), (unsigned int)(t1006), (unsigned int)(t1006), (unsigned int)(t1006));
        if (t1009 != (int)0) {
            t1013 = (int)(t1009);
            t1012 = (int)(*(int*)((char*)((int)(a12)) + 12));
            t1014 = (int)((C_008e2dd0*)(t1013))->FUN_008e2dd0((unsigned int)(t1012));
            t1017 = (int)(t1014);
        } else {
            t1017 = (int)((int)0);
        }
        if (t1017 != (int)0) {
            t1020 = (int)(t1017);
            ((il2c_vc0*)(t1020))->s0();
        }
        t1025 = (int)(*(int*)((char*)((int)(a12)) + 60));
        t1028 = (int)(*(int*)((char*)((int)(a12)) + 60));
        t1029 = (int)((il2c_vc1*)(t1028))->s7();
        *(int*)((char*)((int)(a8))) = (int)(t1029);
        t1033 = (int)((int)&v_l1084);
        ((C_008e5ea0*)(t1033))->FUN_008e5ea0((unsigned int)(t1017));
        t1038 = (int)((int)&v_l1084);
        *(int*)((char*)(t1017) + 68) = (int)(((int)(*(int*)((char*)((int)(a12)) + 8))));
        t1039 = (int)((C_008e60a0*)(t1038))->FUN_008e60a0((unsigned int)(t1025));
        if (t1039 != (int)0) {
            t1043 = (int)((int)&v_l1084);
            ((C_008e5ca0*)(t1043))->FUN_008e5ca0();
            t1049 = (int)(t1017);
            ((il2c_vc2*)(t1049))->s1();
            t1054 = (int)((int)1);
            return (int)(t1054);
        }
        t1058 = (int)(t1017);
        ((il2c_vc3*)(t1058))->s0();
        t1063 = (int)((int)&v_l1084);
        *(int*)((char*)((int)(a4))) = (int)(t1017);
        ((C_008e5ca0*)(t1063))->FUN_008e5ca0();
        t1069 = (int)(t1017);
        ((il2c_vc4*)(t1069))->s1();
        t1074 = (int)((int)0);
        return (int)(t1074);
    }
    t1076 = (int)((int)3);
    return (int)(t1076);
}
