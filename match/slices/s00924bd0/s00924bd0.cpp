// 0x00924bd0: C++ lifted from retail's machine code by vs2005-cpp lift2il; c2force-equivalent, not byte-exact.
// cl 15.00 builds retail's bytes from it only with the choices in equivalent/00924bd0.c2force forced
// (tools/c2force/c2force.py); stock cl differs in those register / issue-order choices.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s009245b0/s009245b0.cpp.

struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_0143dc78[];
extern "C" unsigned char g_0143dd04[];
extern "C" unsigned char g_0143dd20[];
struct C_00922130 { void FUN_00922130(); };
struct C_009221b0 { void FUN_009221b0(unsigned int); };
struct C_00922270 { void FUN_00922270(); };
struct C_00ae6970 { int FUN_00ae6970(); };
struct C_00e25bd0 { void FUN_00e25bd0(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00924bd0(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1009;
    int t1010;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1021;
    int t1025;
    int t1029;
    int t1035;
    int t1041;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 12));
    *(int*)((char*)(t1003)) = (int)((int)g_0143dd20);
    *(int*)((char*)(t1003) + 4) = (int)((int)g_0143dd04);
    FUN_00f47380((unsigned int)(t1004));
    t1009 = (int)(t1003 + (int)56);
    t1010 = (int)(t1009);
    ((C_009221b0*)(t1010))->FUN_009221b0((unsigned int)((int)g_0143dc78));
    t1014 = (int)(*(int*)((char*)(t1003) + 28));
    t1015 = (int)(*(int*)((char*)(t1003) + 24));
    t1016 = (int)(t1003 + (int)24);
    t1017 = (int)(t1016);
    ((C_00e25bd0*)(t1017))->FUN_00e25bd0((unsigned int)(t1015), (unsigned int)(t1014));
    t1021 = (int)(t1009);
    ((C_00922270*)(t1021))->FUN_00922270();
    t1025 = (int)(t1009);
    ((C_00922130*)(t1025))->FUN_00922130();
    t1029 = (int)(*(int*)((char*)(t1003) + 48));
    if (t1029 != (int)0) {
        ((il2c_vc0*)(t1029))->s1();
    }
    t1035 = (int)(*(int*)((char*)(t1003) + 44));
    if (t1035 != (int)0) {
        ((il2c_vc1*)(t1035))->s1();
    }
    t1041 = (int)(t1016);
    ((C_00ae6970*)(t1041))->FUN_00ae6970();
    *(int*)((char*)(t1003) + 4) = (int)((int)g_013eb938);
    *(int*)((char*)(t1003)) = (int)((int)g_013eb938);
    return;
}

