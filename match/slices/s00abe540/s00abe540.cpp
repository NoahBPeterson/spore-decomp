// 0x00abe540: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00abe110/s00abe110.cpp.
extern "C" void __cdecl FUN_00ff0ed1(...);
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int, int);
};

extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" unsigned char g_013eb90c[];
extern "C" unsigned char g_01452a38[];
extern "C" int __cdecl FUN_00883860(...);

extern "C" void __fastcall FUN_00abe540(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    unsigned char t2;
    int t1006;
    int v_l96;
    int t1009;
    int t1010;
    int v_l92[23];
    int t1012;
    int t1013;
    unsigned char t1014;
    int t1017;
    int t1018;
    t1002 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1002) + 28) != (unsigned char)0) {
        t1003 = (int)(*(int*)((char*)(t1002) + 12));
        *(unsigned char*)((char*)(t1002) + 28) = (unsigned char)((int)0);
        t1004 = (int)(*(int*)((char*)(t1003) + 8));
        t1005 = (int)((unsigned int)(t1004) >> (int)3);
        t2 = (unsigned char)((unsigned char)(t1005) & (unsigned char)1);
        if (t2 != (unsigned char)0) {
            t1006 = (int)FUN_00883860();
            if (t1006 != (int)0) {
                (*(int*)&v_l92[21]) = (int)((int)0);
                v_l96 = (int)((int)g_013eb90c);
                t1009 = (int)((int)0);
                t1010 = (int)((int)&v_l92);
                _InterlockedExchange((long volatile*)(t1010), (long)(t1009));
                t1012 = (int)(*(int*)((char*)(t1002) + 32));
                t1013 = (int)((int)0);
                t1014 = (unsigned char)((int)((int)(a4)) != (int)(t1013));
                il2c_vc0* __restrict rq1 = (il2c_vc0*)(t1006);
                (*(int*)&v_l92[1]) = (int)(t1012);
                v_l96 = (int)((int)g_01452a38);
                (*(int*)&v_l92[3]) = (int)((int)(t1014));
                t1017 = (int)((int)&v_l96);
                t1018 = (int)(t1006);
                rq1->s5((int)((int)&FUN_00ff0ed1), (int)(t1017), (int)((int)0));
            }
        }
    }
    return;
}

