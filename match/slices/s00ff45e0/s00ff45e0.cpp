// 0x00ff45e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ff4120/s00ff4120.cpp, src/game/SPGonzago/SPPlayerInventory.cpp.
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
    virtual void s32(int, int, int);
};
struct il2c_vc1 {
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
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" unsigned char g_016e0d08[];
struct C_0041e920 { int FUN_0041e920(); };
struct C_007eb820 { void FUN_007eb820(unsigned int); };
extern "C" int __cdecl FUN_00b3d390(...);
extern "C" int __cdecl FUN_00b3d3e0(...);
struct C_00dd8640 { void FUN_00dd8640(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_01002bd0(...);
struct C_01005180 { int FUN_01005180(unsigned int); };
struct C_0104e340 { void FUN_0104e340(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00ff45e0(char* self, int edx_unused, int a4)
{
    int y4;
    int t1003;
    int t1004;
    int v_l4;
    int t1005;
    int t1013;
    int t1016;
    int t1021;
    int t1024;
    int t1025;
    int t1028;
    int t1029;
    int t1045;
    int t1048;
    int t1049;
    int t1056;
    t1003 = (int)((int)(a4));
    t1004 = (int)((int)&v_l4);
    t1005 = (int)((int)(self));
    v_l4 = (int)((int)0);
    ((C_0104e340*)((int)FUN_00b3d390()))->FUN_0104e340((unsigned int)(t1003), (unsigned int)(t1004));
    t1013 = (int)(v_l4);
    if (t1013 != (int)0) {
        int x4;
        t1016 = (int)(t1005);
        ((il2c_vc0*)(t1016))->s32((int)(t1013), (int)((int)0), (int)((int)1));
        t1021 = (int)(*(int*)((char*)(((int)(v_l4))) + 48));
        if (t1021 == (int)0 || (t1024 = (int)((int)&x4), t1025 = (int)((il2c_vc1*)(t1021))->s9((int)((int)108150361), (int)(t1024)), !((unsigned char)(t1025) != (unsigned char)0 && (t1028 = (int)((int)(y4)), ((unsigned short)*(unsigned short*)((char*)(t1028) + 18) == (unsigned short)1 && (t1029 = (int)((C_0041e920*)(t1028))->FUN_0041e920(), (unsigned char)*(unsigned char*)((char*)(t1029)) == (unsigned char)0)))))) {
            *(int*)((char*)(((int)((int)(*(int*)g_016e0d08)))) + 20) = (int)(((int)(v_l4)));
            ((C_00dd8640*)((int)FUN_00b3d3e0()))->FUN_00dd8640((unsigned int)((int)367109668), (unsigned int)((int)320511828), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)1), (unsigned int)((int)0));
        }
        t1045 = (int)((C_01005180*)((int)FUN_01002bd0()))->FUN_01005180((unsigned int)((int)15));
        t1048 = (int)(t1045);
        t1049 = (int)(t1048);
        ((C_007eb820*)(t1049))->FUN_007eb820((unsigned int)((int)9));
        *(int*)((char*)(((int)(*(int*)((char*)(t1048) + 12)))) + 28) = (int)(((int)(*(int*)((char*)(t1003)))));
        *(int*)((char*)(((int)(*(int*)((char*)(t1048) + 12)))) + 32) = (int)((int)0);
        if ((int)(v_l4) != (int)0) {
            t1056 = (int)(v_l4);
            ((il2c_vc2*)(t1056))->s2();
        }
    }
    return;
}
