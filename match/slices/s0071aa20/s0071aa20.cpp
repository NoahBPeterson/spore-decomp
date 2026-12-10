// 0x0071aa20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00719e10/s00719e10.cpp, src/game/SPEngine/SPGraphicsMeshBuilder.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual ~il2c_vc0();
};

extern "C" long __cdecl _InterlockedDecrement(long volatile*);
#pragma intrinsic(_InterlockedDecrement)
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
struct C_0071a650 { void FUN_0071a650(); };

extern "C" void __fastcall FUN_0071aa20(char* self, int edx_unused)
{
    int t1002;
    int t1006;
    int t1007;
    int t1009;
    int t1012;
    int t1014;
    int t1021;
    int t1022;
    int t1029;
    int t1030;
    int t1031;
    int t1038;
    int t1039;
    int t1040;
    int t1047;
    int t1048;
    int t1049;
    int t1050;
    int t1051;
    int t1052;
    int t1053;
    int t1054;
    int t1055;
    int t1056;
    int t1057;
    int t1058;
    int t1059;
    int t1060;
    int t1061;
    int t1062;
    int t1063;
    int t1064;
    int t1065;
    t1002 = (int)((int)(self));
    *(unsigned char*)((char*)(t1002) + 336) = (unsigned char)((int)1);
    if ((int)*(int*)((char*)(t1002) + 328) == (int)0) {
        ((C_0071a650*)((int)(self)))->FUN_0071a650();
    }
    t1006 = (int)(*(int*)((char*)(t1002) + 328));
    if (t1006 != (int)0) {
        t1007 = (int)(t1006 + (int)4);
        *(int*)((char*)(t1002) + 328) = (int)((int)0);
        t1009 = (int)(t1007);
        t1012 = (int)_InterlockedDecrement((long volatile*)(t1009));
        if (t1012 == (int)0) {
            t1014 = (int)((int)1);
            _InterlockedExchange((long volatile*)(t1007), (long)(t1014));
            delete (il2c_vc0*)(t1006);
        }
    }
    *(int*)((char*)(t1002) + 332) = (int)((int)(-1618696859));
    int* lq1 = (int*)((char*)(t1002) + 212);
    t1021 = (int)(*lq1);
    t1022 = (int)(t1021 - (int)*(int*)((char*)(t1002) + 208));
    t1029 = (int)(t1022 / (int)208);
    *(int*)((char*)(t1002) + 356) = (int)(t1029);
    int* lq2 = (int*)((char*)(t1002) + 12);
    t1030 = (int)(*lq2);
    t1031 = (int)(t1030 - (int)*(int*)((char*)(t1002) + 8));
    t1038 = (int)(t1031 / (int)12);
    *(int*)((char*)(t1002) + 360) = (int)(t1038);
    int* lq3 = (int*)((char*)(t1002) + 32);
    t1039 = (int)(*lq3);
    t1040 = (int)(t1039 - (int)*(int*)((char*)(t1002) + 28));
    t1047 = (int)(t1040 / (int)12);
    *(int*)((char*)(t1002) + 364) = (int)(t1047);
    int* lq4 = (int*)((char*)(t1002) + 52);
    t1048 = (int)(*lq4);
    t1049 = (int)(t1048 - (int)*(int*)((char*)(t1002) + 48));
    t1050 = (int)(t1049 >> (int)3);
    *(int*)((char*)(t1002) + 368) = (int)(t1050);
    int* lq5 = (int*)((char*)(t1002) + 72);
    t1051 = (int)(*lq5);
    t1052 = (int)(t1051 - (int)*(int*)((char*)(t1002) + 68));
    t1053 = (int)(t1052 >> (int)3);
    *(int*)((char*)(t1002) + 372) = (int)(t1053);
    int* lq6 = (int*)((char*)(t1002) + 92);
    t1054 = (int)(*lq6);
    t1055 = (int)(t1054 - (int)*(int*)((char*)(t1002) + 88));
    t1056 = (int)(t1055 >> (int)3);
    *(int*)((char*)(t1002) + 376) = (int)(t1056);
    int* lq7 = (int*)((char*)(t1002) + 112);
    t1057 = (int)(*lq7);
    t1058 = (int)(t1057 - (int)*(int*)((char*)(t1002) + 108));
    t1059 = (int)(t1058 >> (int)3);
    *(int*)((char*)(t1002) + 380) = (int)(t1059);
    int* lq8 = (int*)((char*)(t1002) + 132);
    t1060 = (int)(*lq8);
    t1061 = (int)(t1060 - (int)*(int*)((char*)(t1002) + 128));
    t1062 = (int)(t1061 >> (int)2);
    *(int*)((char*)(t1002) + 384) = (int)(t1062);
    int* lq9 = (int*)((char*)(t1002) + 152);
    t1063 = (int)(*lq9);
    t1064 = (int)(t1063 - (int)*(int*)((char*)(t1002) + 148));
    t1065 = (int)(t1064 >> (int)2);
    *(int*)((char*)(t1002) + 388) = (int)(t1065);
    _ReadWriteBarrier();
    *(int*)((char*)(t1002) + 344) = (int)((int)(-1));
    *(int*)((char*)(t1002) + 348) = (int)((int)(-1));
    *(int*)((char*)(t1002) + 352) = (int)((int)(-1));
    return;
}
