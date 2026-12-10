// 0x00887160: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00887160/s00887160.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int);
};

extern "C" unsigned char g_014279b0[];
struct C_00885e20 { void FUN_00885e20(unsigned int, unsigned int); };
struct C_00885f20 { void FUN_00885f20(unsigned int); };
struct C_00885f60 { void FUN_00885f60(unsigned int); };
struct C_00886fc0 { void FUN_00886fc0(); };
struct C_0088b560 { void FUN_0088b560(); };
struct C_008de7f0 { void FUN_008de7f0(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_00887160 {
    __forceinline void f() {
        int t1007;
        t1007 = (int)(*(int*)((char*)this + 12));
        ((C_00885f60*)((int)this))->FUN_00885f60((unsigned int)(t1007));
    }
};
struct il2c_m2_00887160 {
    __forceinline void f() {
        int t1016;
        t1016 = (int)(*(int*)((char*)this + 12));
        ((C_00885f20*)((int)this))->FUN_00885f20((unsigned int)(t1016));
    }
};
struct il2c_m3_00887160 {
    __forceinline void f() {
        int t1021;
        int t1022;
        int t1028;
        int t1029;
        int t1032;
        int t1033;
        int t13;
        t1021 = (int)(*(int*)((char*)this + 8));
        t1022 = (int)(*(int*)((char*)this + 4));
        ((C_008de7f0*)((int)this))->FUN_008de7f0((unsigned int)(t1022), (unsigned int)(t1021));
        t1028 = (int)(*(int*)((char*)((int)this) + 8));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        if ((unsigned int)(t1028) > (unsigned int)1) {
            t1029 = (int)(*(int*)((char*)((int)this) + 28));
            t13 = (int)(t1028 * (int)4);
            t1032 = (int)(t13 + (int)4);
            t1033 = (int)(*(int*)((char*)((int)this) + 4));
            ((il2c_vc0*)(t1029))->s3((int)(t1033), (int)(t1032));
        }
    }
};
struct il2c_m4_00887160 {
    __forceinline void f() {
        int t1037;
        int t1038;
        int t1044;
        int t1045;
        int t1048;
        int t1049;
        int t21;
        t1037 = (int)(*(int*)((char*)this + 8));
        t1038 = (int)(*(int*)((char*)this + 4));
        ((C_00885e20*)((int)this))->FUN_00885e20((unsigned int)(t1038), (unsigned int)(t1037));
        t1044 = (int)(*(int*)((char*)((int)this) + 8));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        if ((unsigned int)(t1044) > (unsigned int)1) {
            t1045 = (int)(*(int*)((char*)((int)this) + 28));
            t21 = (int)(t1044 * (int)4);
            t1048 = (int)(t21 + (int)4);
            t1049 = (int)(*(int*)((char*)((int)this) + 4));
            ((il2c_vc1*)(t1045))->s3((int)(t1049), (int)(t1048));
        }
    }
};
struct il2c_m5_00887160 {
    __forceinline void f() {
        int t1012;
        t1012 = (int)(*(int*)((char*)this));
        if (t1012 != (int)0) {
            if (t1012 != (int)*(int*)((char*)this + 16)) {
                FUN_00f47380((unsigned int)(t1012));
            }
        }
    }
};

extern "C" void __fastcall FUN_00887160(char* self, int edx_unused)
{
    int t1003;
    int t1053;
    t1003 = (int)((int)(self));
    *(int*)((char*)(t1003)) = (int)((int)g_014279b0);
    ((C_00886fc0*)((int)(self)))->FUN_00886fc0();
    ((il2c_m1_00887160*)((int)(t1003 + (int)440)))->f();
    ((il2c_m5_00887160*)((int)(t1003 + (int)400)))->f();
    ((il2c_m2_00887160*)((int)(t1003 + (int)368)))->f();
    ((il2c_m3_00887160*)((int)(t1003 + (int)332)))->f();
    ((il2c_m4_00887160*)((int)(t1003 + (int)296)))->f();
    t1053 = (int)(t1003);
    ((C_0088b560*)(t1053))->FUN_0088b560();
    return;
}

