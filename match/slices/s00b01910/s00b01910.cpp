// 0x00b01910: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b01690/s00b01690.cpp, src/game/SPGonzago/SPPlanet.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_0145c4d0[];
extern "C" unsigned char g_0145c4f0[];
extern "C" unsigned char g_0145c5b4[];
extern "C" unsigned char g_0145c5c8[];
struct C_00ac03d0 { void FUN_00ac03d0(); };
struct C_00c3f9a0 { void FUN_00c3f9a0(unsigned int); };
struct C_00c3f9b0 { void FUN_00c3f9b0(); };

struct il2c_m1_00b01910 {
    __forceinline void f(int t1004) {
        ((C_00ac03d0*)((int)this))->FUN_00ac03d0();
        *(int*)((char*)(t1004)) = (int)((int)g_0145c5c8);
        *(int*)((char*)(t1004) + 4) = (int)((int)g_0145c5b4);
        *(int*)((char*)(t1004) + 52) = (int)((int)g_0145c4f0);
        *(int*)((char*)((int)this)) = (int)((int)g_0145c4d0);
    }
};

extern "C" int __fastcall FUN_00b01910(char* self, int edx_unused)
{
    int t1004;
    int t1013;
    int t1014;
    int t1018;
    int t1019;
    int t1020;
    int t1027;
    t1004 = (int)((int)(self));
    ((C_00c3f9b0*)((int)(self)))->FUN_00c3f9b0();
    ((il2c_m1_00b01910*)((int)(t1004 + (int)304)))->f(t1004);
    t1013 = (int)((int)0);
    t1014 = (int)(t1004);
    *(int*)((char*)(t1004) + 328) = (int)(t1013);
    ((C_00c3f9a0*)(t1014))->FUN_00c3f9a0((unsigned int)((int)4));
    t1018 = (int)((int)6);
    t1019 = (int)((int)(-1));
    *(int*)((char*)(t1004) + 136) = (int)(t1018);
    char* op1 = (char*)(t1004) + 132;
    *(int*)(op1) |= (int)512;
    *(unsigned char*)((char*)(t1004) + 165) = (unsigned char)((unsigned char)(t1013));
    *(int*)((char*)(t1004) + 344) = (int)((int)1835049420);
    *(int*)((char*)(t1004) + 348) = (int)(t1019);
    *(int*)((char*)(t1004) + 352) = (int)(t1019);
    *(int*)((char*)(t1004) + 356) = (int)(t1019);
    *(int*)((char*)(t1004) + 336) = (int)(t1019);
    *(int*)((char*)(t1004) + 340) = (int)(t1013);
    *(int*)((char*)(t1004) + 360) = (int)(t1013);
    if ((int)*(int*)((char*)(t1004) + 364) != t1018) {
        t1020 = (int)(*(int*)((char*)(t1004) + 264));
        if (t1020 != t1013) {
            *(int*)((char*)(t1004) + 264) = (int)(t1013);
            ((il2c_vc0*)(t1020))->s1();
        }
        *(int*)((char*)(t1004) + 364) = (int)(t1018);
    }
    t1027 = (int)(t1004);
    return (int)(t1027);
}
