// 0x00c15dc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c15310/s00c15310.cpp, src/game/SPGonzago/SPCreatureBase.cpp.
struct il2c_fr0 {
    int v_l64;
    int v_l60[15];
};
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
extern "C" unsigned char g_013eb844[];
extern "C" unsigned char g_013eb90c[];
struct C_00421cf0 { void FUN_00421cf0(); };
struct C_0067dcc0 { int FUN_0067dcc0(); };

extern "C" void __fastcall FUN_00c15dc0(char* self, int edx_unused, float a4)
{
    float t1001;
    float t1002;
    int t1003;
    int t1004;
    float t1005;
    unsigned char t2;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1014;
    int t1015;
    int t1016;
    int t1020;
    il2c_fr0 fr0;
    t1001 = (float)(*(float*)((char*)((int)(self)) + 3672));
    t1002 = (float)((float)(a4));
    if (t1002 > t1001) {
        t1002 = (float)(t1001);
    }
    t1003 = (int)(*(int*)((char*)((int)(self)) + 2904));
    t1004 = (int)((unsigned int)(t1003) >> (int)9);
    t1005 = (float)(t1001 - t1002);
    *(float*)((char*)((int)(self)) + 3672) = (float)(t1005);
    t2 = (unsigned char)((unsigned char)(t1004) & (unsigned char)1);
    if (t2 != (unsigned char)0) {
        (*(int*)&fr0.v_l60[11]) = (int)((int)130524462);
        fr0.v_l64 = (int)((int)g_013eb90c);
        t1006 = (int)((int)0);
        t1007 = (int)((int)&fr0.v_l60);
        t1008 = (int)_InterlockedExchange((long volatile*)(t1007), (long)(t1006));
        fr0.v_l64 = (int)((int)g_013eb844);
        (*(int*)&fr0.v_l60[13]) = (int)((int)0);
        (*(float*)&fr0.v_l60[1]) = (float)(t1002);
        t1009 = (int)((C_0067dcc0*)(t1008))->FUN_0067dcc0();
        t1014 = (int)((int)&fr0.v_l64);
        t1015 = (int)((*(int*)&fr0.v_l60[11]));
        t1016 = (int)(t1009);
        ((il2c_vc0*)(t1016))->s5((int)(t1015), (int)(t1014), (int)((int)0));
        t1020 = (int)((int)&fr0.v_l64);
        ((C_00421cf0*)(t1020))->FUN_00421cf0();
    }
    return;
}

