// 0x00b87bb0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b872c0/s00b872c0.cpp.
#include <string.h>
struct il2c_vc0 {
    virtual ~il2c_vc0();
};

extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" void __cdecl FUN_00720250(...);
struct C_00b86500 { void FUN_00b86500(unsigned int, unsigned int); };

extern "C" void __fastcall FUN_00b87bb0(char* self, int edx_unused)
{
    char* il2c_v0;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1011;
    int t1012;
    float t1017;
    int t1018;
    int t1025;
    int t7;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int v_l12[3];
    int t1030;
    int t1031;
    int t1035;
    int t1037;
    int t1036;
    int t1038;
    int t1039;
    int t1042;
    int t1043;
    t1003 = (int)((int)(self));
    il2c_v0 = (char*)(t1003) + 148;
    t1005 = (int)(*(int*)(il2c_v0 + 4) - *(int*)il2c_v0);
    t1006 = (int)(*(int*)((char*)(t1003) + 148));
    memset((void*)((unsigned int)(t1006)), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)(t1005)));
    t1011 = (int)(*(int*)((char*)(t1003) + 128));
    t1012 = (int)(*(int*)((char*)(t1003) + 132));
    FUN_00720250((unsigned int)(t1012), (unsigned int)(t1012), (unsigned int)(t1011));
    t1017 = (float)((float)0);
    t1018 = (int)(t1012 - t1011);
    t1025 = (int)(t1018 / (int)(-24));
    t7 = (int)(t1025 * (int)2);
    t1026 = (int)(t1025 + t7);
    t1027 = (int)(t1026 + t1026);
    t1028 = (int)(t1027 + t1027);
    t1029 = (int)((int)&v_l12);
    t1030 = (int)(t1028 + t1028);
    *(int*)((char*)(t1003) + 132) += t1030;
    t1031 = (int)(t1003);
    *(float*)&v_l12[0] = (float)(t1017);
    (*(float*)&v_l12[1]) = (float)(t1017);
    (*(float*)&v_l12[2]) = (float)(t1017);
    ((C_00b86500*)(t1031))->FUN_00b86500((unsigned int)(t1029), (unsigned int)((int)0));
    t1035 = (int)(*(int*)((char*)(t1003) + 168));
    t1037 = (int)(t1035 + (int)36);
    t1036 = (int)(*(int*)((char*)(t1037)));
    if (t1036 != (int)0) {
        t1038 = (int)(t1036 + (int)4);
        *(int*)((char*)(t1037)) = (int)((int)0);
        t1039 = (int)(t1038);
        t1042 = (int)_InterlockedDecrement((long volatile*)(t1039));
        if (t1042 == (int)0) {
            t1043 = (int)((int)1);
            _InterlockedExchange((long volatile*)(t1038), (long)(t1043));
            delete (il2c_vc0*)(t1036);
        }
    }
    return;
}
