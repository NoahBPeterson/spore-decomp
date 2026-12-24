// 0x00a921c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a91860/s00a91860.cpp, src/game/Swarm/DistributeEffect.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#include <string.h>
struct il2c_gm0 { void m(unsigned int); };
typedef void (il2c_gm0::*il2c_gp0)(unsigned int);
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
};
struct il2c_vc4 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
};
struct il2c_vc6 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc7 {
    virtual void s0();
    virtual void s1();
};

struct C_007d4ae0 { void FUN_007d4ae0(); };
struct C_00a8c4e0 { void FUN_00a8c4e0(unsigned int, unsigned int); };
struct C_00a8d020 { void FUN_00a8d020(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_00a921c0 {
    __forceinline int f() {
        int t1010;
        int t1017;
        int t1011;
        t1010 = (int)(*(int*)((char*)this));
        t1011 = (int)((int)0);
        if (t1010 != t1011) {
            ((il2c_vc1*)(t1010))->s3();
            t1017 = (int)(*(int*)((char*)this));
            if (t1017 != t1011) {
                *(int*)((char*)this) = (int)(t1011);
                ((il2c_vc2*)(t1017))->s1();
            }
        }
        return t1011;
    }
};

extern "C" void __fastcall FUN_00a921c0(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1011;
    int t1023;
    int t1029;
    int t1035;
    int t1041;
    int t1047;
    int t1048;
    int t1055;
    int t1056;
    int t1057;
    int t1058;
    int t1059;
    int t1060;
    int t1068;
    int t1074;
    int t1078;
    int t1079;
    int t1080;
    int t1085;
    int t1086;
    int t1087;
    int t1088;
    int t1093;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003)));
    (((il2c_gm0*)((int)(self)))->*(*(il2c_gp0*)&(*(int*)((char*)(t1004) + 12))))((unsigned int)((int)1));
    t1011 = ((il2c_m1_00a921c0*)((int)(t1003 + (int)348)))->f();
    t1023 = (int)(*(int*)((char*)(t1003) + 352));
    if (t1023 != t1011) {
        ((il2c_vc3*)(t1023))->s3();
        t1029 = (int)(*(int*)((char*)(t1003) + 352));
        if (t1029 != t1011) {
            *(int*)((char*)(t1003) + 352) = (int)(t1011);
            ((il2c_vc4*)(t1029))->s1();
        }
    }
    t1035 = (int)(*(int*)((char*)(t1003) + 356));
    if (t1035 != t1011) {
        ((il2c_vc5*)(t1035))->s3();
        t1041 = (int)(*(int*)((char*)(t1003) + 356));
        if (t1041 != t1011) {
            *(int*)((char*)(t1003) + 356) = (int)(t1011);
            ((il2c_vc6*)(t1041))->s1();
        }
    }
    t1047 = (int)(*(int*)((char*)(t1003) + 36));
    if (t1047 != t1011) {
        t1048 = (int)(t1047);
        ((C_007d4ae0*)(t1048))->FUN_007d4ae0();
        FUN_00f47380((unsigned int)(t1047));
        *(int*)((char*)(t1003) + 36) = (int)(t1011);
    }
    t1055 = (int)(*(int*)((char*)(t1003) + 20));
    if ((unsigned char)*(unsigned char*)((char*)(t1055) + 20) >= (unsigned char)1) {
        t1056 = (int)(*(int*)((char*)(t1003) + 220));
        t1057 = (int)(t1056 - (int)*(int*)((char*)(t1003) + 216));
        t1058 = (int)(t1057 >> (int)2);
        t1011 = (int)((int)0);
        while (t1011 < t1058) {
            t1059 = (int)(*(int*)((char*)(t1003) + 216));
            t1060 = (int)(*(int*)((char*)(t1059) + (t1011)*4));
            ((il2c_vc7*)(t1060))->s1();
            t1011 = (int)(t1011 + (int)1);
        }
    }
    t1068 = (int)(t1003 + (int)216);
    ((C_00a8c4e0*)(t1068))->FUN_00a8c4e0((unsigned int)((int)(*(int*)((char*)(t1003) + 216))), (unsigned int)((int)(*(int*)((char*)(t1003) + 220))));
    t1074 = (int)(t1003 + (int)284);
    ((C_00a8d020*)(t1074))->FUN_00a8d020((unsigned int)((int)(*(int*)((char*)(t1003) + 284))), (unsigned int)((int)(*(int*)((char*)(t1003) + 288))));
    t1078 = (int)(*(int*)((char*)(t1003) + 308));
    t1079 = (int)(*(int*)((char*)(t1003) + 304));
    t1080 = (int)(*(int*)((char*)(t1003) + 308));
    memcpy((void*)((unsigned int)(t1079)), (const void*)((unsigned int)(t1078)), (unsigned int)((unsigned int)((int)(t1080 - t1078))));
    t1085 = (int)(t1079 - t1078);
    *(int*)((char*)(t1003) + 308) += t1085;
    _ReadWriteBarrier();
    t1086 = (int)(*(int*)((char*)(t1003) + 328));
    t1087 = (int)(*(int*)((char*)(t1003) + 324));
    t1088 = (int)(*(int*)((char*)(t1003) + 328));
    memcpy((void*)((unsigned int)(t1087)), (const void*)((unsigned int)(t1086)), (unsigned int)((unsigned int)((int)(t1088 - t1086))));
    t1093 = (int)(t1087 - t1086);
    *(int*)((char*)(t1003) + 328) += t1093;
    return;
}
