// 0x007b77a0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007b7530/s007b7530.cpp, src/game/SPEngine/SPGraphicsThumbnailManager.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int, int);
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual int s5(int, int, int);
};

extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_0067dda0(...);
struct C_007b64f0 { void FUN_007b64f0(); };
struct C_007c3ba0 { void FUN_007c3ba0(); };
struct C_007c4000 { void FUN_007c4000(); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_007b77a0(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1005;
    int t1006;
    int t1011;
    int t1012;
    int t1020;
    int t1024;
    int t1027;
    int t1030;
    int t1031;
    int t1036;
    int t1037;
    int t1041;
    t1003 = (int)(*(int*)((char*)((int)(a4)) + 8));
    t1005 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1003) + 12) != (unsigned char)0) {
        t1006 = (int)(*(int*)((char*)(t1003) + 16));
        if (t1006 != (int)0) {
            ((C_007c3ba0*)(t1006))->FUN_007c3ba0();
            t1011 = (int)(*(int*)((char*)(t1003) + 16));
            if (t1011 != (int)0) {
                t1012 = (int)(t1011);
                ((C_007c4000*)(t1012))->FUN_007c4000();
                FUN_00f47380((unsigned int)(t1011));
            }
            *(int*)((char*)(t1003) + 16) = (int)((int)0);
        }
        t1020 = (int)(*(int*)((char*)(t1003) + 20));
        if (t1020 != (int)0) {
            ((C_007b64f0*)(t1020))->FUN_007b64f0();
        }
        *(unsigned char*)((char*)(t1003) + 12) = (unsigned char)((int)0);
    }
    t1024 = (int)FUN_0067dda0();
    if ((int)*(int*)((char*)(t1005) + 24) != (int)(-1)) {
        t1027 = (int)(*(volatile int*)((char*)(t1005) + 24));
        t1030 = (int)(*(int*)((char*)(t1005) + 20));
        t1031 = (int)(t1024);
        ((il2c_vc0*)(t1031))->s5((int)(t1030), (int)(t1027));
    }
    t1036 = (int)(*(int*)((char*)((int)(a4)) + 16));
    t1037 = (int)FUN_0067dcc0();
    t1041 = (int)(t1037);
    ((il2c_vc1*)(t1041))->s5((int)(t1036), (int)((int)0), (int)((int)0));
    return;
}

