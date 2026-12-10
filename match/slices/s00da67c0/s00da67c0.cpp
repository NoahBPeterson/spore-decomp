// 0x00da67c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00da5900/s00da5900.cpp, src/game/SPGonzago/_at_00da0000.cpp.
struct C_00bc96a0 { int FUN_00bc96a0(unsigned int, unsigned int); };
struct C_00cee340 { int FUN_00cee340(); };
struct C_00d997e0 { int FUN_00d997e0(); };
extern "C" int __cdecl FUN_00d998d0(...);

extern "C" float __cdecl FUN_00da67c0(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1001;
    int t1003;
    int t1004;
    int t1007;
    int t1010;
    int t1013;
    int t1016;
    char* __restrict rp_a4 = (char*)(a4);
    char* __restrict rp_a20 = (char*)(a20);
    char* __restrict rp_a24 = (char*)(a24);
    t1001 = (int)(*(int*)(rp_a4 + 2892));
    t1003 = (int)(t1001 + (int)8);
    t1004 = (int)((C_00bc96a0*)(t1003))->FUN_00bc96a0((unsigned int)((int)2048), (unsigned int)((int)0));
    t1007 = (int)FUN_00d998d0((unsigned int)(t1004), (unsigned int)((int)1329162854));
    if (t1007 != (int)0) {
        t1010 = (int)(t1007 + (int)524);
        t1007 = (int)((C_00cee340*)(t1010))->FUN_00cee340();
        t1013 = (int)(t1007);
        if (t1013 != (int)0) {
            if ((int)(a20) != (int)0) {
                t1016 = (int)((int)(a20));
                t1007 = (int)((C_00d997e0*)(t1016))->FUN_00d997e0();
            }
            *(int*)(rp_a20 + 8) = (int)(t1013);
            *(unsigned char*)(rp_a24) = (unsigned char)((int)1);
            return (float)((float)1);
        }
    }
    return (float)((float)0);
}
