// 0x00d14f00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d14460/s00d14460.cpp, src/game/SPGonzago/SPEditModeCheats.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_014799b0[];
struct C_00405050 { void FUN_00405050(); };
struct C_00837fa0 { void FUN_00837fa0(); };
struct C_0083c7c0 { void FUN_0083c7c0(); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" int __fastcall FUN_00d14f00(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1009;
    int t1013;
    int t1017;
    unsigned char t6;
    int t1024;
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002)) = (int)((int)g_014799b0);
    int* lq1 = (int*)((char*)(t1002) + 328);
    t1003 = (int)(*lq1);
    if (t1003 != (int)0) {
        ((il2c_vc0*)(t1003))->s1();
    }
    t1009 = (int)(t1002 + (int)216);
    ((C_00837fa0*)(t1009))->FUN_00837fa0();
    t1013 = (int)(t1002 + (int)16);
    ((C_00405050*)(t1013))->FUN_00405050();
    t1017 = (int)(t1002);
    ((C_0083c7c0*)(t1017))->FUN_0083c7c0();
    t6 = (unsigned char)((unsigned char)(a4) & (unsigned char)1);
    if (t6 != (unsigned char)0) {
        FUN_00f47380((unsigned int)(t1002));
    }
    t1024 = (int)(t1002);
    return (int)(t1024);
}
