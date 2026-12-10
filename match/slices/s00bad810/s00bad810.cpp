// 0x00bad810: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bad7a0/s00bad7a0.cpp, src/game/SPGonzago/SPUIGlobalUICiv.cpp.
#include <string.h>
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};

struct C_00c86e50 { void FUN_00c86e50(); };

extern "C" void __fastcall FUN_00bad810(char* self, int edx_unused)
{
    char* il2c_e0;
    int t1004;
    int t1008;
    int t1018;
    int t1021;
    int t1022;
    int t1024;
    int t1029;
    int t1035;
    int t1041;
    int t1042;
    t1004 = (int)self;
    t1008 = 0;
    if ((*(int*)((char*)t1004 + 84) - *(int*)((char*)t1004 + 80) & -4) > 0) {
        do {
            ((il2c_vc0*)(((int)(*(int*)((char*)(((int)(*(volatile int*)((char*)(t1004) + 80)))) + (t1008)*4)))))->s4();
            t1008 = t1008 + 1;
            t1018 = *(int*)((char*)t1004 + 84) - *(int*)((char*)t1004 + 80) >> 2;
        } while (t1008 < t1018);
    }
    t1021 = 0;
    t1022 = *(int*)((char*)t1004 + 64) - *(int*)((char*)t1004 + 60) >> 2;
    if (t1022 > 0) {
        do {
            t1024 = *(int*)((char*)*(int*)((char*)t1004 + 60) + t1021 * 4);
            *(unsigned char*)((char*)t1024 + 60) = (unsigned char)0;
            if (*(int*)((char*)t1024 + 64) != 0) {
                ((C_00c86e50*)*(int*)((char*)t1024 + 64))->FUN_00c86e50();
                t1029 = *(int*)((char*)t1024 + 64);
                if (t1029 != 0) {
                    *(int*)((char*)t1024 + 64) = 0;
                    ((il2c_vc1*)t1029)->s2();
                }
            }
            t1021 = t1021 + 1;
        } while (t1021 < t1022);
    }
    if (*(int*)((char*)t1004 + 332) != 0) {
        t1035 = (int)(*(volatile int*)((char*)(t1004) + 332));
        if (t1035 != 0) {
            *(int*)((char*)t1004 + 332) = 0;
            ((il2c_vc2*)t1035)->s1();
        }
    }
    il2c_e0 = (char*)t1004 + 80;
    t1041 = *(int*)(il2c_e0 + 4);
    t1042 = *(int*)il2c_e0;
    memcpy((void*)(unsigned int)t1042, (const void*)(unsigned int)t1041, (unsigned int)(unsigned int)(*(int*)((char*)t1004 + 84) - t1041));
    *(int*)((char*)t1004 + 84) += -(t1041 - t1042 >> 2) * 4;
    return;
}
