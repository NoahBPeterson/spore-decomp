// 0x0097c8c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0097bfb0/s0097bfb0.cpp, src/game/UTFSpore_Win32/Grid.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_ns12 { char d[12]; static __forceinline void* operator new[](unsigned int n, int) { return (void*)n; } };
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
    virtual void s31(int, int);
};

extern "C" unsigned char g_01442bc4[];
struct C_00973b00 { int FUN_00973b00(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00973b90 { int FUN_00973b90(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00975c50 { void FUN_00975c50(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00976980 { void FUN_00976980(unsigned int, unsigned int); };
struct C_009789a0 { void FUN_009789a0(unsigned int, unsigned int, float); };
struct C_0097c4f0 { void FUN_0097c4f0(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);

extern "C" bool __fastcall FUN_0097c8c0(char* self, int edx_unused, int a4, int a8, int a12)
{
    int t1073;
    int t7;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t13;
    int t1020;
    int t1021;
    int t1024;
    int t1025;
    int t63;
    int t1029;
    int t1030;
    int t1031;
    int t1032;
    int t1034;
    int t1042;
    int t1047;
    int t1052;
    int t1053;
    int t1058;
    int t1063;
    int t1068;
    int t1069;
    bool t1084;
    bool t1086;
    int il2c_f1;
    int il2c_f2;
    int il2c_f3;
    char* __restrict rp_self = (char*)(self);
    t1073 = (int)((int)(self));
    if (a12 == (int)0) {
        a12 = (int)((int)3);
    } else if (a12 != (int)3) {
        if (a12 != (int)5) {
            if (a12 != (int)1) {
                a12 = (int)((int)1);
            }
        }
    }
    if ((int)(a8) >= (int)0) {
        if ((int)(a8) > (int)0) {
            t7 = (int)((int)(a4) + (int)(a8));
            t1008 = (int)(t7 + (int)(-1));
            t1009 = (int)((int)(self) + (int)276);
            t1010 = (int)(t1009);
            t1011 = (int)((C_00973b00*)(t1010))->FUN_00973b00((unsigned int)((int)0), (unsigned int)((int)2147483647), (unsigned int)((int)(a4)), (unsigned int)(t1008));
            t13 = (int)(t1011);
            _ReadWriteBarrier();
            t1020 = (int)new (0) il2c_ns12[(unsigned int)(t13)];
            t1021 = (int)FUN_00f473a0((unsigned int)(t1020), (unsigned int)((int)g_01442bc4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
            t1024 = (int)(t1021);
            if (t1024 != (int)0) {
                t1025 = (int)(t1009);
                t63 = (int)((C_00973b90*)(t1025))->FUN_00973b90((unsigned int)((int)0), (unsigned int)((int)2147483647), (unsigned int)((int)(a4)), (unsigned int)(t1008), (unsigned int)(t1024));
                if (t63 > (int)0) {
                    t1029 = (int)(t1024 + (int)4);
                    for (int i_0 = 0; i_0 < t63; ++i_0) {
                        t1030 = (int)(*(int*)((char*)(t1029) + 4));
                        t1031 = (int)(*(int*)((char*)(t1029)));
                        t1032 = (int)(*(int*)((char*)(t1029) - 4));
                        t1034 = (int)(t1073 + (int)(-524));
                        ((C_00975c50*)(t1034))->FUN_00975c50((unsigned int)(t1032), (unsigned int)(t1031), (unsigned int)(t1030), (unsigned int)((int)1));
                        t1029 = (int)(t1029 + (int)12);
                    }
                }
                FUN_00f47380((unsigned int)(t1024));
            }
            t1042 = (int)(t1009);
            ((C_00976980*)(t1042))->FUN_00976980((unsigned int)((int)(a4)), (unsigned int)((int)(a8)));
            t1047 = (int)(a12);
            il2c_f1 = 0;
            il2c_f2 = 0;
            il2c_f3 = 0;
            switch ((unsigned int)(t1047)) {
              case 5:
                t1052 = (int)((int)(a4) + (int)1);
                t1053 = (int)(t1073 + (int)(-524));
                ((C_009789a0*)(t1053))->FUN_009789a0((unsigned int)((int)0), (unsigned int)(t1052), -1.0f);
                il2c_f1 = 1;
                break;
              case 3:
                t1058 = (int)(t1073 + (int)(-524));
                ((C_009789a0*)(t1058))->FUN_009789a0((unsigned int)((int)(a4)), (unsigned int)((int)2147483647), -1.0f);
                il2c_f2 = 1;
                break;
              case 1:
                t1063 = (int)(t1073 + (int)(-524));
                ((C_009789a0*)(t1063))->FUN_009789a0((unsigned int)((int)(a4)), (unsigned int)((int)1), -1.0f);
                il2c_f3 = 1;
                break;
            }
            if (il2c_f3 == 0) {
                if (il2c_f2 != 0 || !(il2c_f1 == 0 && (a12 != (int)3 && a12 != (int)5))) {
                    t1068 = (int)(-(int)(a8));
                    t1069 = (int)(t1073 + (int)(-524));
                    ((C_0097c4f0*)(t1069))->FUN_0097c4f0((unsigned int)((int)(a4)), (unsigned int)(t1068), (unsigned int)(a12));
                }
            }
            *(unsigned char*)(rp_self + 8) = (unsigned char)((int)1);
            ((il2c_vc1*)((t1073 + (int)(-520))))->s31((int)((int)8), (int)((int)1));
        }
        t1084 = true;
        return (bool)(t1084);
    }
    t1086 = false;
    return (bool)(t1086);
}
