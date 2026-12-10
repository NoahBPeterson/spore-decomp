// 0x00ef6db0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00ef6db0/s00ef6db0.cpp, src/game/SPEditors/_at_00ef0000.cpp.
#include <string.h>
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" void __cdecl FUN_00571db0(...);
struct C_00811ad0 { int FUN_00811ad0(unsigned int); };

extern "C" void __fastcall FUN_00ef6db0(char* self, int edx_unused)
{
    char* il2c_e0;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1012;
    int t1018;
    int t1019;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1035;
    int t1036;
    int t1038;
    int t1042;
    int t1043;
    int t1044;
    int t1045;
    int t1046;
    int t1047;
    int t1052;
    t1003 = (int)((int)(self));
    t1004 = (int)((int)0);
    *(unsigned char*)((char*)(t1003) + 157) = (unsigned char)((unsigned char)(t1004));
    _ReadWriteBarrier();
    t1005 = (int)(*(int*)((char*)(t1003) + 120));
    if (t1005 != t1004) {
        t1006 = (int)(t1005 + (int)16);
        *(int*)((char*)(t1003) + 120) = (int)(t1004);
        _ReadWriteBarrier();
        ((il2c_vc0*)(t1006))->s1();
    }
    t1012 = (int)(*(int*)((char*)(t1003) + 124));
    if (t1012 != t1004) {
        *(int*)((char*)(t1003) + 124) = (int)(t1004);
        _ReadWriteBarrier();
        ((il2c_vc1*)(t1012))->s1();
    }
    t1018 = (int)((int)(-1));
    *(int*)((char*)(t1003) + 148) = (int)(t1018);
    *(int*)((char*)(t1003) + 152) = (int)(t1018);
    _ReadWriteBarrier();
    t1019 = (int)(*(int*)((char*)(t1003) + 128));
    if (t1019 != t1004) {
        *(int*)((char*)(t1003) + 128) = (int)(t1004);
        _ReadWriteBarrier();
        ((il2c_vc2*)(t1019))->s1();
    }
    t1025 = (int)(*(int*)((char*)(t1003) + 204));
    if (t1025 != t1004) {
        t1026 = (int)(*(int*)((char*)(t1003) + 220));
        t1027 = (int)(*(int*)((char*)(t1003) + 216));
        t1028 = (int)(*(int*)((char*)(t1003) + 212));
        t1029 = (int)(*(int*)((char*)(t1003) + 208));
        *(int*)((char*)(t1003) + 204) = (int)(t1004);
        FUN_00571db0((unsigned int)(t1025), (unsigned int)(t1029), (unsigned int)(t1028), (unsigned int)(t1027), (unsigned int)(t1026));
    }
    *(unsigned char*)((char*)(t1003) + 158) = (unsigned char)((unsigned char)(t1004));
    *(unsigned char*)((char*)(t1003) + 159) = (unsigned char)((unsigned char)(t1004));
    _ReadWriteBarrier();
    il2c_e0 = (char*)(t1003) + 160;
    t1035 = (int)(*(int*)(il2c_e0 + 4));
    t1036 = (int)(*(int*)il2c_e0);
    t1038 = (int)(*(int*)((char*)(t1003) + 164) - t1035);
    memcpy((void*)((unsigned int)(t1036)), (const void*)((unsigned int)(t1035)), (unsigned int)((unsigned int)(t1038)));
    t1042 = (int)(t1035 - t1036);
    t1043 = (int)(t1042 >> (int)2);
    t1044 = (int)(-t1043);
    t1045 = (int)(t1044 + t1044);
    t1046 = (int)(t1045 + t1045);
    *(int*)((char*)(t1003) + 164) += t1046;
    int* lq1 = (int*)((char*)(t1003) + 12);
    t1047 = (int)(*lq1);
    if (t1047 != t1004) {
        ((C_00811ad0*)(t1047))->FUN_00811ad0((unsigned int)((int)1));
        t1052 = (int)(*(int*)((char*)(t1003) + 12));
        if (t1052 != t1004) {
            *(int*)((char*)(t1003) + 12) = (int)(t1004);
            _ReadWriteBarrier();
            ((il2c_vc3*)(t1052))->s2();
            return;
        }
    }
    return;
}

