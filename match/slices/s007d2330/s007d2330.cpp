// 0x007d2330: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007d19c0/s007d19c0.cpp, src/game/SPEngine/SPAppGameModelDescription.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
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
    virtual int s40(int);
};

extern "C" unsigned char g_013cc4cc[];
extern "C" unsigned char g_0153d678[];
struct C_004558a0 { int FUN_004558a0(unsigned int, unsigned int); };
struct C_00838020 { int FUN_00838020(unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00840bb0(...);

extern "C" void __fastcall FUN_007d2330(char* self, int edx_unused, int a4)
{
    int v_l4;
    int t1005;
    int t1007;
    int t1010;
    int t1011;
    int t1029;
    int t1028;
    t1005 = (int)((int)(self));
    t1007 = (int)((C_00838020*)(((int)((int)(a4)))))->FUN_00838020((unsigned int)(((int)((int)&v_l4))), (unsigned int)((int)1), (unsigned int)((int)2147483647));
    _ReadWriteBarrier();
    t1010 = (int)((int)0);
    t1011 = (int)(t1007);
    if (v_l4 > t1010) {
        do {
            if (((int)((int (__cdecl*)(...))(*(int*)g_013cc4cc))(((int)(*(unsigned char*)((char*)(((int)(*(int*)((char*)(t1011) + (t1010)*4))))))))) != (int)0) {
                t1007 = (int)((il2c_vc0*)(((int)(*(int*)((char*)(t1005) + 4)))))->s40((int)(((int)(*(int*)((char*)(t1011) + (t1010)*4)))));
            } else {
                t1007 = (int)FUN_00840bb0((unsigned int)(((int)(*(int*)((char*)(t1011) + (t1010)*4)))), (unsigned int)((int)g_0153d678));
            }
            t1029 = (int)(((int)(*(int*)((char*)(t1005) + 12))) + (int)112);
            t1028 = (int)(*(int*)((char*)(t1029) + 4));
            *(int*)&(a4) = (int)(t1007);
            if ((unsigned int)(t1028) < (unsigned int)*(int*)((char*)(t1029) + 8)) {
                *(int*)((char*)(t1029) + 4) = (int)(((int)(t1028 + (int)4)));
                if (t1028 != (int)0) {
                    *(int*)((char*)(t1028)) = (int)(t1007);
                }
            } else {
                t1007 = (int)((C_004558a0*)(t1029))->FUN_004558a0((unsigned int)(t1028), (unsigned int)(((int)((int)&a4))));
            }
            t1010 = (int)(t1010 + (int)1);
        } while (t1010 < v_l4);
    }
    return;
}
