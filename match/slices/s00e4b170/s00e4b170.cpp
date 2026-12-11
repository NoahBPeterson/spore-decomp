// 0x00e4b170: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e4aa60/s00e4aa60.cpp, src/game/SPGonzago/SPAppData.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8(int, int, int, int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc2 {
    virtual void s0();
    virtual int s1();
};

extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013effa8[];
extern "C" unsigned char g_01482500[];
extern "C" unsigned char g_016ad060[];
extern "C" unsigned char g_016ad064[];
extern "C" int __cdecl FUN_0067dcd0(...);
extern "C" void __cdecl FUN_006acfe0(...);
extern "C" void __cdecl FUN_006ad050(...);

extern "C" int __fastcall FUN_00e4b170(char* self, int edx_unused)
{
    int t1003;
    int v_l20;
    int t1004;
    int t1005;
    int v_l16;
    int t1006;
    int t1007;
    int t1009;
    int t1010;
    int v_l12[3];
    int t1011;
    int t1012;
    int t1013;
    int t1017;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1026;
    int t1030;
    int t1034;
    int t1035;
    int t1036;
    int t1037;
    int t1040;
    int t1043;
    int t1044;
    int t1048;
    int t1051;
    int il2c_f1;
    t1003 = (int)((int)(self));
    v_l20 = (int)((int)g_013effa8);
    t1004 = (int)((int)0);
    t1005 = (int)((int)&v_l16);
    t1006 = (int)_InterlockedExchange((long volatile*)(t1005), (long)(t1004));
    t1007 = (int)((int)0);
    v_l20 = (int)((int)g_01482500);
    if ((int)*(int*)((char*)(t1003) + 128) > t1007) {
        do {
            t1009 = (int)(*(int*)((char*)(t1003) + (t1007)*4));
            t1010 = (int)(*(int*)((char*)(t1009) + 8));
            (*(int*)&v_l12[0]) = (int)(t1010);
            t1011 = (int)(*(int*)((char*)(t1009) + 12));
            (*(int*)&v_l12[1]) = (int)(t1011);
            t1012 = (int)(*(int*)((char*)(t1009) + 16));
            t1013 = (int)((int)&v_l12);
            (*(int*)&v_l12[2]) = (int)(t1012);
            FUN_006acfe0((unsigned int)(t1013), (unsigned int)(t1009));
            t1017 = (int)FUN_0067dcd0();
            t1022 = (int)((int)&v_l20);
            t1023 = (int)((int)(*(int*)g_016ad060));
            t1024 = (int)(*(int*)((char*)(t1023) + 36));
            t1025 = (int)(*(int*)((char*)(t1003) + (t1007)*4));
            t1026 = (int)(t1017);
            ((il2c_vc0*)(t1026))->s8((int)(t1025), (int)((int)0), (int)(t1024), (int)(t1022), (int)((int)0));
            t1030 = (int)(*(int*)((char*)(t1003) + (t1007)*4));
            FUN_006ad050((unsigned int)(t1030));
            t1034 = (int)((int)(*(int*)g_016ad064));
            il2c_f1 = 0;
            if (t1034 != (int)0) {
                t1035 = (int)((*(int*)&v_l12[1]));
                do {
                    if ((int)*(int*)((char*)(t1034) + 8) == t1035) {
                        t1036 = (int)(t1034);
                        il2c_f1 = 1;
                        break;
                    }
                    t1034 = (int)(*(int*)((char*)(t1034) + 40));
                } while (t1034 != (int)0);
            }
            if (il2c_f1 == 0) {
                t1036 = (int)((int)0);
            }
            if ((int)*(int*)((char*)(t1036) + 32) != (int)0) {
                t1037 = (int)(*(int*)((char*)(t1003) + (t1007)*4));
                if (t1037 != (int)0) {
                    t1040 = (int)((il2c_vc1*)(t1037))->s3((int)((int)36085457));
                } else {
                    t1040 = (int)((int)0);
                }
                t1043 = (int)(*(int*)((char*)(t1040) + 20));
                t1044 = (int)(*(int*)((char*)(t1036) + 32));
                ((void (__cdecl*)(int))(t1044))((int)(t1043));
            }
            t1048 = (int)(*(int*)((char*)(t1003) + (t1007)*4));
            t1051 = (int)((il2c_vc2*)(t1048))->s1();
            t1007 = (int)(t1007 + (int)1);
        } while (t1007 < (int)*(int*)((char*)(t1003) + 128));
        *(int*)((char*)(t1003) + 128) = (int)((int)0);
        return (int)(t1051);
    }
    *(int*)((char*)(t1003) + 128) = (int)(t1007);
    return (int)(t1006);
}
