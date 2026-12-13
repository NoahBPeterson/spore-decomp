// 0x00617010: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00616360/s00616360.cpp, src/game/SPEditors/SPPollinatorTransactions.cpp.
struct il2c_S3 { int m[3]; };
extern "C" long __cdecl _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedIncrement)
extern "C" void __cdecl FUN_011ac19d(...);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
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
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual int s13(int, int, int, int, int, int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual int s6();
};

extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)
extern "C" unsigned char g_015206f0[];
struct C_0060d210 { void FUN_0060d210(); };
struct C_0060d240 { int FUN_0060d240(); };
extern "C" int __cdecl FUN_006b1f90(...);
extern "C" int __cdecl FUN_00944450(...);

struct il2c_m1_00617010 {
    __forceinline void f() {
        int t1027;
        t1027 = (int)(*(int*)((char*)((int)this)));
        if (t1027 != (int)0) {
            *(int*)((char*)((int)this)) = (int)((int)0);
            ((il2c_vc0*)(t1027))->s2();
        }
    }
};

struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" bool __fastcall FUN_00617010(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int t1006;
    int t1007;
    int t1008;
    int t1016;
    int t1019;
    int t1021;
    int t1023;
    int t1026;
    int t1028;
    int t1036;
    int t1037;
    int t1038;
    int t1041;
    int t1042;
    int t1043;
    int t1044;
    int t1049;
    int t1053;
    int t1057;
    int t1058;
    int t1059;
    int t1063;
    bool t1069;
    bool t1073;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 12));
    if (t1004 != (int)0) {
        t1007 = (int)(((il2c_vr*)((char*)(t1004) + 96))->d4());
        t1016 = (int)(t1007 / (int)280);
        t1008 = (int)(*(int*)((char*)(t1003) + 16));
        if ((unsigned int)(t1008) <= (unsigned int)(t1016)) {
            int v_l12[3];
            t1019 = (int)(((int)(t1008) * 280) + (int)*(int*)((char*)(t1004) + 96));
            t1021 = (int)(t1019);
            *(il2c_S3*)((int*)&v_l12 + 0) = *(il2c_S3*)((char*)(t1003) + 20);
            (*(int*)&v_l12[1]) = (int)((int)796721156);
            t1023 = (int)FUN_006b1f90((unsigned int)((int)&FUN_011ac19d));
            t1026 = (int)(t1023);
            if (t1026 != (int)0) {
                t1028 = (int)(t1003 + (int)36);
                ((il2c_m1_00617010*)((int)(t1003 + (int)36)))->f();
                t1036 = (int)((int)&v_l12);
                t1037 = (int)(t1026);
                t1038 = (int)((il2c_vc1*)(t1037))->s13((int)(t1036), (int)(t1028), (int)((int)2), (int)((int)2), (int)((int)0), (int)((int)0));
                if ((unsigned char)(t1038) != (unsigned char)0) {
                    int v_l16;
                    t1041 = (int)(*(int*)((char*)(t1028)));
                    t1042 = (int)(*(int*)((char*)(t1021) + 168));
                    t1043 = (int)((int)&v_l16);
                    v_l16 = (int)((int)0);
                    t1044 = (int)((C_0060d240*)(t1043))->FUN_0060d240();
                    t1049 = (int)(t1041);
                    t1053 = (int)FUN_00944450((unsigned int)(t1042), (unsigned int)((int)((il2c_vc2*)(t1049))->s6()), (unsigned int)(t1044));
                    if ((unsigned char)(t1053) != (unsigned char)0) {
                        *(int*)((char*)(((int)(v_l16))) + 3476) = (int)((int)g_015206f0);
                        t1057 = (int)(v_l16);
                        t1058 = (int)(t1057 + (int)4);
                        _InterlockedIncrement((long volatile*)(t1058));
                        *(int*)((char*)((int)(a4))) = (int)(((int)(v_l16)));
                    }
                    t1063 = (int)((int)&v_l16);
                    ((C_0060d210*)(t1063))->FUN_0060d210();
                    t1069 = true;
                    return (bool)(t1069);
                }
            }
        }
    }
    t1073 = false;
    return (bool)(t1073);
}
