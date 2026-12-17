// 0x008d6770: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s008d62f0/s008d62f0.cpp, src/game/UTFSpore_Win32/DatabaseDirectoryFiles.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
extern "C" long __cdecl _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)
extern "C" unsigned char g_01436624[];
extern "C" int __cdecl FUN_00921580(...);
struct C_009221b0 { void FUN_009221b0(unsigned int); };
struct C_00922270 { void FUN_00922270(); };
struct C_00931a70 { void FUN_00931a70(); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_008d6770(char* self, int edx_unused)
{
    int t1003;
    int t22;
    int t1006;
    int t21;
    int t1010;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1020;
    int t1022;
    int t1026;
    int t1027;
    int t1028;
    int t1037;
    int t1041;
    t1003 = (int)((int)(self));
    t22 = (int)(t1003 + (int)312);
    t1006 = (int)(t22);
    ((C_009221b0*)(t1006))->FUN_009221b0((unsigned int)((int)g_01436624));
    t21 = (int)(t1003 + (int)144);
    t1010 = (int)(*(int*)((char*)(t21) + 4));
    if (t1010 != t21) {
        do {
            t1013 = (int)(t1010 + (int)56);
            if ((int)*(int*)((char*)(t1013)) != t1013) {
                t1014 = (int)(*(volatile int*)((char*)(t1013)));
                if (t1014 != t1013) {
                    do {
                        t1015 = (int)(*(int*)((char*)(t1014) + 8));
                        t1016 = (int)(t1015 + (int)580);
                        t1017 = (int)((int)0);
                        t1018 = (int)(t1016);
                        if (((int)_InterlockedExchangeAdd((long volatile*)(t1018), (long)(t1017))) != (int)0) {
                            t1020 = (int)((int)0);
                            _InterlockedExchange((long volatile*)(t1016), (long)(t1020));
                            t1022 = (int)(t1015 + (int)8);
                            ((C_00931a70*)(t1022))->FUN_00931a70();
                        }
                        t1014 = (int)(*(int*)((char*)(t1014)));
                    } while (t1014 != t1013);
                }
                t1026 = (int)(*(int*)((char*)(t1013)));
                if (t1026 != t1013) {
                    do {
                        t1027 = (int)(t1026);
                        t1026 = (int)(*(int*)((char*)(t1026)));
                        t1028 = (int)(*(int*)((char*)(t1027) + 8));
                        if (t1028 != (int)0) {
                            ((il2c_vc0*)(t1028))->s2();
                        }
                        FUN_00f47380((unsigned int)(t1027));
                    } while (t1026 != t1013);
                }
                *(int*)((char*)(t1013)) = (int)(t1013);
                *(int*)((char*)(t1013) + 4) = (int)(t1013);
            }
            t1037 = (int)FUN_00921580((unsigned int)(t1010));
            t1010 = (int)(t1037);
        } while (t1010 != t21);
    }
    t1041 = (int)(t22);
    ((C_00922270*)(t1041))->FUN_00922270();
    return;
}
