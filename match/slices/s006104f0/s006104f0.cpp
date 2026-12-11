// 0x006104f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEditors/SPPollinator.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" unsigned char g_013ef064[];
extern "C" void __cdecl FUN_00472fe0(...);
struct C_0060db40 { void FUN_0060db40(unsigned int); };
struct C_0060f0d0 { void FUN_0060f0d0(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00610140 { int FUN_00610140(); };
extern "C" int __cdecl FUN_00615940(...);
struct C_0061a970 { int FUN_0061a970(unsigned int); };

struct il2c_m1_006104f0 {
    __forceinline void f(int t1012) {
        int t1036;
        int t1040;
        int t1041;
        int t1044;
        int t1055;
        if (t1012 != (int)0) {
            int x4;
            t1036 = (int)(t1012);
            *(int*)&(x4) = (int)(t1012);
            ((il2c_vc0*)(t1036))->s1();
            t1040 = (int)(*(int*)((char*)((int)this) + 8));
            if (t1040 != (int)*(int*)((char*)((int)this) + 12)) {
                t1041 = (int)(t1040 + (int)(-4));
                *(int*)((char*)((int)this) + 8) = (int)(t1041);
                if (t1041 != (int)0) {
                    *(int*)((char*)(t1041)) = (int)(t1012);
                    t1044 = (int)(t1012);
                    ((il2c_vc1*)(t1044))->s1();
                }
            } else {
                ((C_0060db40*)((int)this))->FUN_0060db40((unsigned int)(((int)((int)&x4))));
            }
            t1055 = (int)(t1012);
            ((il2c_vc2*)(t1055))->s2();
        }
    }
};

extern "C" void __fastcall FUN_006104f0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1002;
    int t1005;
    int t1008;
    int t1009;
    int t1012;
    int t1013;
    int t1014;
    int t1019;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t12;
    int t1027;
    int t1028;
    int t1029;
    int t1059;
    t1002 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 241) != (unsigned char)0) {
        t1005 = (int)FUN_00615940((unsigned int)((int)112));
        if (t1005 != (int)0) {
            t1008 = (int)(t1005);
            t1009 = (int)((C_0061a970*)(t1008))->FUN_0061a970((unsigned int)((int)0));
            t1012 = (int)(t1009);
        } else {
            t1012 = (int)((int)0);
        }
        t1013 = (int)((int)(a4));
        t1014 = (int)(t1012 + (int)16);
        FUN_00472fe0((unsigned int)(t1014), (unsigned int)((int)g_013ef064), (unsigned int)(t1013));
        t1019 = (int)(t1012 + (int)32);
        FUN_00472fe0((unsigned int)(t1019), (unsigned int)((int)g_013ef064), (unsigned int)(((int)((int)(a8)))));
        t1023 = (int)((int)(a12));
        t1024 = (int)(*(int*)((char*)(t1023) + 4));
        t1025 = (int)(*(int*)((char*)(t1023) + 8));
        t12 = (int)(t1025 * (int)4);
        t1027 = (int)(t1024 + t12);
        t1026 = (int)(*(int*)((char*)(t1027)));
        t1028 = (int)(*(int*)((char*)(t1024)));
        if (t1028 == (int)0) {
            t1024 = (int)(t1024 + (int)4);
            if ((int)*(int*)((char*)(t1024)) == t1028) {
                do {
                    t1024 = (int)(t1024 + (int)4);
                } while ((int)*(int*)((char*)(t1024)) == (int)0);
            }
            t1028 = (int)(*(volatile int*)((char*)(t1024)));
        }
        t1029 = (int)(t1012 + (int)48);
        ((C_0060f0d0*)(t1029))->FUN_0060f0d0((unsigned int)(t1028), (unsigned int)(t1024), (unsigned int)(t1026), (unsigned int)(t1027));
        ((il2c_m1_006104f0*)((int)(t1002 + (int)8)))->f(t1012);
        t1059 = (int)(t1002);
        ((C_00610140*)(t1059))->FUN_00610140();
    }
    return;
}
