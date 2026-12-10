// 0x00889900: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008894a0/s008894a0.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int);
};

extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
struct C_00889610 { void FUN_00889610(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00925cb0(...);

extern "C" void __fastcall FUN_00889900(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1009;
    int t1012;
    int t1015;
    int t1016;
    int v_l20[5];
    int t1017;
    int t1018;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1028;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if ((unsigned int)(t1004) < (unsigned int)*(int*)((char*)(t1003) + 8)) {
        t1005 = (int)(t1004 + (int)20);
        *(int*)((char*)(t1003) + 4) = (int)(t1005);
        if (t1004 == (int)0) {
            return;
        }
        t1006 = (int)FUN_00925cb0();
        *(int*)((char*)(t1004) + 12) = (int)(t1006);
        *(int*)((char*)(t1004) + 16) = (int)((int)0);
        t1009 = (int)((int)g_01667bac);
        _ReadWriteBarrier();
        *(int*)((char*)(t1004)) = (int)(t1009);
        *(int*)((char*)(t1004) + 4) = (int)(t1009);
        *(int*)((char*)(t1004) + 8) = (int)((int)g_01667bae);
        return;
    }
    t1012 = (int)FUN_00925cb0();
    t1015 = (int)(*(int*)((char*)(t1003) + 4));
    t1016 = (int)((int)&v_l20);
    (*(int*)&v_l20[3]) = (int)(t1012);
    t1017 = (int)((int)g_01667bac);
    t1018 = (int)(t1003);
    (*(int*)&v_l20[4]) = (int)((int)0);
    (*(int*)&v_l20[0]) = (int)(t1017);
    (*(int*)&v_l20[1]) = (int)(t1017);
    (*(int*)&v_l20[2]) = (int)((int)g_01667bae);
    ((C_00889610*)(t1018))->FUN_00889610((unsigned int)(t1015), (unsigned int)(t1016));
    t1022 = (int)((*(int*)&v_l20[2]));
    t1023 = (int)((*(int*)&v_l20[0]));
    t1024 = (int)(t1022 - t1023);
    t1025 = (int)(t1024 >> (int)1);
    if (t1025 > (int)1) {
        if (t1023 != (int)0) {
            t1026 = (int)((*(int*)&v_l20[3]));
            t1028 = (int)(t1025 + t1025);
            ((il2c_vc0*)(t1026))->s3((int)(t1023), (int)(t1028));
        }
    }
    return;
}
