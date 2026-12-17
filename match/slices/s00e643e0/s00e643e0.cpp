// 0x00e643e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e63ac0/s00e63ac0.cpp, src/game/SPGonzago/SPCellGame.cpp.
struct il2c_k3 { int m0, m1, m2; };
extern "C" unsigned char g_016b3c04[];
extern "C" int __cdecl FUN_0067de90(...);
struct C_007eb820 { void FUN_007eb820(unsigned int); };
struct C_007ec160 { int FUN_007ec160(unsigned int, unsigned int); };
struct C_00b72210 { int FUN_00b72210(unsigned int); };
struct C_00ba54f0 { int FUN_00ba54f0(unsigned int, unsigned int, unsigned int, unsigned int); int FUN_00ba54f0(unsigned int, il2c_k3); };
extern "C" int __cdecl FUN_00e82dc0(...);

extern "C" void __cdecl FUN_00e643e0(int a4)
{
    int t1006;
    int t1007;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1016;
    int t1017;
    int t1018;
    int t1029;
    int t1032;
    int t1033;
    t1006 = (int)(((int)((int)(*(int*)g_016b3c04))) + (int)28);
    t1007 = (int)((C_00b72210*)(t1006))->FUN_00b72210((unsigned int)((int)(a4)));
    t1010 = (int)(*(int*)((char*)(t1007) + 252));
    t1011 = (int)(*(int*)((char*)(t1007) + 256));
    t1012 = (int)(*(int*)((char*)(t1007) + 260));
    if (t1010 != (int)0) {
        t1013 = (int)((int)(*(int*)g_016b3c04));
        if (t1010 != (int)*(int*)((char*)(((int)(*(int*)((char*)(t1013) + 20880)))) + 16)) {
            t1016 = (int)(t1010);
            t1018 = (int)(t1012);
            t1017 = (int)(t1011);
            t1007 = (int)((C_00ba54f0*)((int)FUN_0067de90()))->FUN_00ba54f0((unsigned int)((int)7), *(il2c_k3*)((char*)(t1007) + 252));
            if (t1007 == (int)0) {
                t1029 = (int)((C_007ec160*)((int)FUN_0067de90()))->FUN_007ec160((unsigned int)((int)7), (unsigned int)(t1007));
                t1032 = (int)(t1029);
                t1033 = (int)(t1032);
                ((C_007eb820*)(t1033))->FUN_007eb820((unsigned int)((int)12));
                *(int*)((char*)(((int)(*(int*)((char*)(t1032) + 12)))) + 4) = (int)(t1011);
                *(int*)((char*)(((int)(*(int*)((char*)(t1032) + 12)))) + 8) = (int)(t1010);
                *(int*)((char*)(((int)(*(int*)((char*)(t1032) + 12)))) + 12) = (int)(t1012);
                t1007 = (int)FUN_00e82dc0((unsigned int)(t1032));
            }
        }
    }
    return;
}
