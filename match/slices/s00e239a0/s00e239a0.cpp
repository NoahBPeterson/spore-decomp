// 0x00e239a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e23710/s00e23710.cpp, src/game/SPGonzago/SPUIPosse.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_gm0 { void m(); };
typedef void (il2c_gm0::*il2c_gp0)();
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
    virtual int s45();
};

extern "C" float __cdecl FUN_00805080(...);
struct C_00e21cf0 { void FUN_00e21cf0(unsigned int, unsigned char); };

extern "C" void __fastcall FUN_00e239a0(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1004;
    int t1014;
    int t1015;
    unsigned char t1016;
    int t1017;
    unsigned char t1020;
    int t1022;
    unsigned char t1026;
    int t1028;
    float t1032;
    float t1034;
    float t14;
    int t1038;
    float t1039;
    float t1040;
    float t1044;
    float t1045;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003)));
    (((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(t1004) + 216))))();
    *(int*)((char*)(t1003) + ((int)(a4))*4 + 168) = (int)((int)(a8));
    t1014 = (int)((int)2);
    t1015 = (int)(t1003);
    t1016 = (unsigned char)((int)(*(int*)((char*)(t1003) + 172)) == (int)(t1014));
    t1017 = (int)((il2c_vc1*)(t1015))->s45();
    if ((unsigned char)(t1017) != (unsigned char)0) {
        t1020 = (unsigned char)((int)(*(int*)((char*)(t1003) + 172)) == (int)(t1014));
        t1022 = (int)(t1003);
        ((C_00e21cf0*)(t1022))->FUN_00e21cf0((unsigned int)((int)1), (unsigned char)(t1020));
    }
    if (t1016 != (unsigned char)0 || (int)*(int*)((char*)(t1003) + 168) == t1014) {
        t1016 = (unsigned char)((int)1);
    }
    _ReadWriteBarrier();
    t1026 = (unsigned char)((int)(*(int*)((char*)(t1003) + 168)) == (int)(t1014));
    t1028 = (int)(t1003);
    ((C_00e21cf0*)(t1028))->FUN_00e21cf0((unsigned int)((int)0), (unsigned char)(t1026));
    if (t1016 != (unsigned char)0) {
        t1032 = (float)(*(float*)((char*)(t1003) + 208));
        if (!(t1032 != (float)(0.0f))) {
            t1034 = (float)((float)(3.0f));
            *(float*)((char*)(t1003) + 200) = (float)(t1034);
            t14 = (float)FUN_00805080();
            *(float*)((char*)(t1003) + 208) = (float)(t14);
        }
        t1038 = (int)(*(int*)((char*)(t1003) + 148));
        if (t1038 != (int)1) {
            if (t1038 != t1014) {
                t1039 = (float)((float)(1.0f));
                *(float*)((char*)(t1003) + 192) = (float)(t1039);
                t1040 = (float)((float)(0.9f));
                *(int*)((char*)(t1003) + 184) = (int)((int)(-1));
                *(int*)((char*)(t1003) + 188) = (int)((int)(-49408));
                *(float*)((char*)(t1003) + 196) = (float)(t1040);
                return;
            }
        }
        t1044 = (float)((float)(0.75f));
        *(float*)((char*)(t1003) + 192) = (float)(t1044);
        t1045 = (float)((float)(1.0f));
        *(int*)((char*)(t1003) + 184) = (int)((int)1627324416);
        *(int*)((char*)(t1003) + 188) = (int)((int)(-788594688));
        *(float*)((char*)(t1003) + 196) = (float)(t1045);
    }
    return;
}
