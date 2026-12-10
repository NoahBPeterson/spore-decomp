// 0x0095b290: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/UTFSpore_Win32/manager2.cpp.
extern "C" void __cdecl FUN_0074d2e9(...);
struct il2c_vc0 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int, int);
};

extern "C" unsigned char g_01440688[];
struct C_009221b0 { void FUN_009221b0(unsigned int); };
struct C_00922270 { int FUN_00922270(); };
struct C_0095afd0 { void FUN_0095afd0(unsigned int); };

extern "C" void __fastcall FUN_0095b290(char* self, int edx_unused)
{
    int t1004;
    int t1005;
    int t1006;
    int t1010;
    int t1011;
    int t1012;
    int t1016;
    int t1020;
    int t1021;
    int t1022;
    int t1027;
    int t1028;
    int t1030;
    t1004 = (int)((int)(self));
    t1005 = (int)(t1004 + (int)1624);
    t1006 = (int)(t1005);
    ((C_009221b0*)(t1006))->FUN_009221b0((unsigned int)((int)g_01440688));
    t1010 = (int)(t1004 + (int)228);
    t1011 = (int)(t1004 + (int)212);
    t1012 = (int)(t1010);
    ((C_0095afd0*)(t1012))->FUN_0095afd0((unsigned int)(t1011));
    t1016 = (int)(t1005);
    ((C_00922270*)(t1016))->FUN_00922270();
    t1020 = (int)(*(int*)((char*)(t1010)));
    if (t1020 != t1010) {
        t1021 = (int)((int)&FUN_0074d2e9);
        do {
            if ((int)*(int*)((char*)(t1020) + 16) == t1021) {
                if ((int)*(int*)((char*)(t1020) + 24) != (int)0) {
                    t1022 = (int)(*(volatile int*)((char*)(t1020) + 24));
                    ((il2c_vc0*)(t1022))->s1();
                }
            }
            t1020 = (int)(*(int*)((char*)(t1020)));
        } while (t1020 != t1010);
    }
    t1027 = (int)(*(int*)((char*)(t1010)));
    if (t1027 != t1010) {
        do {
            t1028 = (int)(*(int*)((char*)(t1010) + 8));
            t1030 = (int)(t1027);
            t1027 = (int)(*(int*)((char*)(t1027)));
            ((il2c_vc1*)(t1028))->s3((int)(t1030), (int)((int)36));
        } while (t1027 != t1010);
    }
    *(int*)((char*)(t1010)) = (int)(t1010);
    *(int*)((char*)(t1010) + 4) = (int)(t1010);
    return;
}
