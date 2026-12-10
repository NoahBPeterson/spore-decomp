// 0x00a1f960: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a1f2b0/s00a1f2b0.cpp, src/game/SPAudio/AudioSound.cpp.
#include <string.h>
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_gm0 { void m(unsigned int); };
typedef void (il2c_gm0::*il2c_gp0)(unsigned int);
struct il2c_vc1 {
    virtual void s0();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4 {
    virtual void s0(int);
};
struct il2c_vc5 {
    virtual void s0(int);
};
struct il2c_vc6 {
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
    virtual void s14(int);
};
struct il2c_vc7 {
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
    virtual int s28(int);
};

struct C_00a1f3e0 { void FUN_00a1f3e0(unsigned int); };
extern "C" int __cdecl FUN_00a206f0(...);

extern "C" void __fastcall FUN_00a1f960(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1005;
    int t1012;
    int t1013;
    int t1016;
    int t1022;
    int t1026;
    int t1032;
    int t1033;
    int t1034;
    int t1035;
    int t1042;
    int t1043;
    int t1050;
    int t1051;
    int t1052;
    int t1053;
    int t1054;
    int t1055;
    int t1059;
    int t1060;
    int t1064;
    int t1067;
    int t1071;
    unsigned char t28;
    int t1072;
    int t1076;
    float t1081;
    t1004 = (int)((int)(self));
    t1005 = (int)(*(int*)((char*)(t1004)));
    (((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(t1005) + 212))))((unsigned int)((int)0));
    t1012 = (int)(*(int*)((char*)((int)(a4)) + 68));
    t1013 = (int)(*(int*)((char*)(t1004) + 68));
    if (t1012 != t1013) {
        if (t1012 != (int)0) {
            t1016 = (int)(t1012);
            ((il2c_vc1*)(t1016))->s0();
        }
        *(int*)((char*)(t1004) + 68) = (int)(t1012);
        if (t1013 != (int)0) {
            t1022 = (int)(t1013);
            ((il2c_vc2*)(t1022))->s1();
        }
    }
    t1026 = (int)(*(int*)((char*)((int)(a4)) + 68));
    if (t1026 != (int)0) {
        *(int*)((char*)((int)(a4)) + 68) = (int)((int)0);
        _ReadWriteBarrier();
        ((il2c_vc3*)(t1026))->s1();
    }
    t1032 = (int)(*(int*)((char*)((int)(a4)) + 728));
    t1033 = (int)(*(int*)((char*)(t1004) + 728));
    t1034 = (int)((int)1);
    if (t1032 != t1033) {
        if (t1032 != (int)0) {
            *(int*)((char*)(t1032) + 4) += t1034;
        }
        *(int*)((char*)(t1004) + 728) = (int)(t1032);
        if (t1033 != (int)0) {
            t1035 = (int)(*(int*)((char*)(t1033) + 4));
            *(int*)((char*)(t1033) + 4) = (int)(t1035 + (int)(-1));
            if (t1035 + (int)(-1) == (int)0) {
                *(int*)((char*)(t1033) + 4) = (int)(t1034);
                _ReadWriteBarrier();
                ((il2c_vc4*)(t1033))->s0((int)(t1034));
            }
        }
    }
    t1042 = (int)(*(int*)((char*)((int)(a4)) + 728));
    if (t1042 != (int)0) {
        *(int*)((char*)((int)(a4)) + 728) = (int)((int)0);
        _ReadWriteBarrier();
        t1043 = (int)(*(int*)((char*)(t1042) + 4));
        *(int*)((char*)(t1042) + 4) = (int)(t1043 + (int)(-1));
        if (t1043 + (int)(-1) == (int)0) {
            *(int*)((char*)(t1042) + 4) = (int)(t1034);
            _ReadWriteBarrier();
            ((il2c_vc5*)(t1042))->s0((int)(t1034));
        }
    }
    t1050 = (int)(*(int*)((char*)(t1004) + 7660));
    t1051 = (int)(*(int*)((char*)((int)(a4)) + 7648));
    t1052 = (int)(t1050 + t1050);
    t1053 = (int)(t1052 + t1052);
    t1054 = (int)((int)(a4) + (int)7652);
    *(int*)((char*)(t1004) + 7648) = (int)(t1051);
    t1055 = (int)(t1004 + (int)7652);
    memcpy((void*)((unsigned int)(t1055)), (const void*)((unsigned int)(t1054)), (unsigned int)((unsigned int)(t1053)));
    t1059 = (int)((int)(a4) + (int)3196);
    t1060 = (int)(t1004 + (int)3196);
    ((C_00a1f3e0*)(t1060))->FUN_00a1f3e0((unsigned int)(t1059));
    t1064 = (int)(*(int*)((char*)(t1004) + 68));
    if (t1064 != (int)0) {
        t1067 = (int)(t1004 + (int)228);
        ((il2c_vc6*)(t1064))->s14((int)(t1067));
    }
    t1071 = (int)((int)32);
    t28 = (unsigned char)((unsigned char)*(unsigned char*)((char*)((int)(a4)) + 3300) & (unsigned char)(t1071));
    if (t28 != (unsigned char)0) {
        *(int*)((char*)(t1004) + 3300) |= t1071;
    } else {
        *(int*)((char*)(t1004) + 3300) &= (int)(-33);
    }
    t1072 = (int)FUN_00a206f0();
    t1076 = (int)(t1072);
    ((il2c_vc7*)(t1076))->s28((int)(t1004));
    *(int*)((char*)(t1004) + 3300) |= (int)8;
    t1081 = (float)((float)(-1.0f));
    _ReadWriteBarrier();
    *(float*)((char*)(t1004) + 104) = (float)(t1081);
    return;
}
