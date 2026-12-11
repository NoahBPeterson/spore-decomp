// 0x00b452f0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b45170/s00b45170.cpp, src/game/SPGonzago/_at_00b40000.cpp.
extern "C" void __cdecl FUN_0116dd1b(...);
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
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual int s46(int);
};

extern "C" unsigned char g_0167eb70[];
struct C_00645ed0 { void FUN_00645ed0(unsigned int, unsigned int); };
struct C_00b3dec0 { void FUN_00b3dec0(unsigned int); };
extern "C" void __cdecl FUN_00b54340(...);
struct C_00c446d0 { void FUN_00c446d0(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00b452f0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1002;
    int t1005;
    int t1011;
    int t1014;
    int t1015;
    int t1019;
    int t1025;
    int t1028;
    int t1029;
    int t1035;
    int t1036;
    int t1038;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 32) == (int)0) {
        t1005 = (int)((int)(a4));
        FUN_00b54340((unsigned int)(t1005), (unsigned int)(((int)((int)(a8)))), (unsigned int)(((int)((int)(a12)))));
        return;
    }
    t1011 = (int)((int)(a4));
    if (t1011 != (int)0) {
        t1014 = (int)(t1011);
        t1015 = (int)((il2c_vc0*)(t1014))->s46((int)((int)&FUN_0116dd1b));
        if (t1015 != (int)0) {
            t1019 = (int)(t1015);
            ((C_00c446d0*)(t1019))->FUN_00c446d0((unsigned int)(((int)((int)(a8)))), (unsigned int)((int)0));
            return;
        }
    }
    if ((int)*(int*)((char*)(t1002) + 32) == (int)1) {
        int x4;
        int v_l8[2];
        *(int*)&(x4) = (int)(t1011);
        t1025 = (int)((int)(*(int*)g_0167eb70));
        t1028 = (int)(t1025 + (int)88);
        t1029 = (int)(t1028);
        ((C_00645ed0*)(t1029))->FUN_00645ed0((unsigned int)(((int)((int)&v_l8))), (unsigned int)(((int)((int)&x4))));
        t1035 = (int)((*(int*)&v_l8[0]));
        if (t1035 != (int)*(int*)((char*)(((int)(*(int*)((char*)(t1028) + 4)))) + (((int)(*(int*)((char*)(t1028) + 8))))*4)) {
            t1036 = (int)(*(int*)((char*)(t1035) + 4));
            t1038 = (int)(t1036);
            ((C_00b3dec0*)(t1038))->FUN_00b3dec0((unsigned int)(((int)((int)(a8)))));
            *(unsigned char*)((char*)(t1036) + 52) = (unsigned char)((int)0);
        }
    }
    return;
}
