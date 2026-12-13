// 0x00b2ed10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b2e940/s00b2e940.cpp.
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
    virtual int s9(int);
};

extern "C" int __cdecl FUN_00921580(...);
struct C_009a9600 { void FUN_009a9600(unsigned int); };
struct C_00b2bb90 { void FUN_00b2bb90(); };
struct C_00b2d7c0 { void FUN_00b2d7c0(unsigned int, unsigned int, unsigned int); };
struct C_00b2e830 { void FUN_00b2e830(); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f48aa0(...);
struct C_00f921d0 { void FUN_00f921d0(unsigned int, unsigned int); };

struct il2c_m1_00b2ed10 {
    __forceinline void f() {
        int t1016;
        int t1017;
        t1016 = (int)(*(int*)((char*)this));
        if (t1016 != (int)0) {
            t1017 = (int)(t1016);
            ((C_00b2bb90*)(t1017))->FUN_00b2bb90();
            FUN_00f47380((unsigned int)(t1016));
        }
    }
};

extern "C" void __fastcall FUN_00b2ed10(char* self, int edx_unused)
{
    int t1005;
    int t1010;
    int t1014;
    int t1024;
    int t1027;
    int t1028;
    int t1034;
    int t1039;
    int t1040;
    int t1044;
    int t1047;
    int t1051;
    t1005 = (int)((int)(self));
    ((C_00f921d0*)(((int)(*(int*)((char*)(t1005) + 56)))))->FUN_00f921d0((unsigned int)((int)128), (unsigned int)((int)0));
    t1010 = (int)(t1005);
    ((C_00b2e830*)(t1010))->FUN_00b2e830();
    t1014 = (int)(*(int*)((char*)(t1005) + 408));
    if (t1014 != ((int)(t1005 + (int)404))) {
        do {
            ((il2c_m1_00b2ed10*)((int)(t1014 + (int)20)))->f();
            t1024 = (int)FUN_00921580((unsigned int)(t1014));
            t1014 = (int)(t1024);
        } while (t1014 != ((int)(t1005 + (int)404)));
    }
    t1028 = (int)(t1005 + (int)400);
    t1027 = (int)(*(int*)((char*)(t1028) + 12));
    if (t1027 != (int)0) {
        do {
            ((C_009a9600*)(t1028))->FUN_009a9600((unsigned int)(((int)(*(int*)((char*)(t1027))))));
            t1034 = (int)(*(int*)((char*)(t1027) + 4));
            FUN_00f47380((unsigned int)(t1027));
            t1027 = (int)(t1034);
        } while (t1034 != (int)0);
    }
    t1039 = (int)((int)0);
    t1040 = (int)(t1005);
    *(int*)((char*)(((int)(t1028 + (int)4)))) = (int)(((int)(t1028 + (int)4)));
    *(int*)((char*)(t1028) + 8) = (int)(((int)(t1028 + (int)4)));
    *(int*)((char*)(t1028) + 12) = (int)(t1039);
    *(unsigned char*)((char*)(t1028) + 16) = (unsigned char)((int)0);
    *(int*)((char*)(t1028) + 20) = (int)(t1039);
    ((C_00b2d7c0*)(t1040))->FUN_00b2d7c0((unsigned int)((int)(-1)), (unsigned int)((int)(-1)), (unsigned int)((int)1));
    *(unsigned char*)((char*)(t1005) + 52) = (unsigned char)((int)0);
    t1044 = (int)FUN_00f48aa0();
    if (t1044 != (int)0) {
        t1047 = (int)FUN_00f48aa0();
        t1051 = (int)(t1047);
        t1044 = (int)((il2c_vc0*)(t1051))->s9((int)(t1039));
    }
    return;
}
