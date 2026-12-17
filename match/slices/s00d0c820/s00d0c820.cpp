// 0x00d0c820: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPCommunityEditor.cpp.
struct il2c_fr0 {
    int v_l88[3];
    int v_l76[3];
    int v_l64;
    int v_l60[15];
};
struct il2c_S3 { int m[3]; };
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
extern "C" int __cdecl FUN_0067dcc0(...);

extern "C" bool __stdcall FUN_00d0c820(int a4, int a8, int a12)
{
    int t1010;
    int t1016;
    int t1022;
    int t1026;
    bool t1030;
    il2c_fr0 fr0;
    *(il2c_S3*)((int*)&fr0.v_l76 + 0) = *(il2c_S3*)((char*)((int)(a8)));
    if ((int)(a12) != (int)0) {
        *(il2c_S3*)((int*)&fr0.v_l88 + 0) = *(il2c_S3*)((char*)((int)(a12)));
    } else {
        (*(int*)&fr0.v_l88[2]) = (int)(((int)(*(volatile int*)((char*)((int)(a8)) + 8))));
        (*(int*)&fr0.v_l88[0]) = (int)(((int)(*(volatile int*)((char*)((int)(a8))))));
        (*(int*)&fr0.v_l88[1]) = (int)((int)796721156);
    }
    (*(int*)&fr0.v_l60[11]) = (int)((int)0);
    fr0.v_l64 = (int)((int)g_013eb90c);
    t1010 = (int)((int)0);
    _InterlockedExchange((long volatile*)(((int)((int)&fr0.v_l60))), (long)(t1010));
    fr0.v_l64 = (int)((int)g_013eb844);
    (*(int*)&fr0.v_l60[13]) = (int)((int)0);
    (*(int*)&fr0.v_l60[1]) = (int)((int)(a4));
    (*(int*)&fr0.v_l60[3]) = (int)(((int)((int)&fr0.v_l76)));
    (*(int*)&fr0.v_l60[5]) = (int)(((int)((int)&fr0.v_l88)));
    (*(int*)&fr0.v_l60[7]) = (int)((int)0);
    t1016 = (int)FUN_0067dcc0();
    t1022 = (int)(t1016);
    ((il2c_vc0*)(t1022))->s5((int)((int)77808873), (int)(((int)((int)&fr0.v_l64))), (int)((int)0));
    t1026 = (int)((int)&fr0.v_l64);
    ((C_00421cf0*)(t1026))->FUN_00421cf0();
    t1030 = true;
    return (bool)(t1030);
}
