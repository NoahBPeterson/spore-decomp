// 0x00c35240: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00c349e0/s00c349e0.cpp, src/game/SPGonzago/SPEmpire.cpp.
struct C_00aea720 { int FUN_00aea720(unsigned int, unsigned int, unsigned int); };
struct C_00aeab40 { void FUN_00aeab40(unsigned int); };
struct C_00b1fdb0 { int FUN_00b1fdb0(); };
extern "C" int __cdecl FUN_00b3d2a0(...);
extern "C" int __cdecl FUN_00b3d4a0(...);
struct C_00ba9370 { int FUN_00ba9370(unsigned int); };
struct C_00bba790 { int FUN_00bba790(); };
struct C_00c341a0 { void FUN_00c341a0(unsigned int); };
struct C_00c34ee0 { void FUN_00c34ee0(unsigned int, unsigned int); };
struct C_00ce6950 { int FUN_00ce6950(); };
extern "C" void __cdecl FUN_0102c1a0(...);

extern "C" void __cdecl FUN_00c35240(int a4, int a8)
{
    int t1006;
    int t1013;
    int t1063;
    int t1022;
    int t1038;
    int t1039;
    int t1043;
    int t1044;
    int t1047;
    int t1051;
    int t1052;
    int t1055;
    int t1064;
    t1006 = (int)((C_00b1fdb0*)(((int)((int)(a4)))))->FUN_00b1fdb0();
    t1013 = (int)((C_00ba9370*)((int)FUN_00b3d2a0()))->FUN_00ba9370((unsigned int)(t1006));
    t1063 = (int)(t1013);
    t1022 = (int)((C_00ba9370*)((int)FUN_00b3d2a0()))->FUN_00ba9370((unsigned int)((int)(a8)));
    ((C_00c34ee0*)(((int)(t1063))))->FUN_00c34ee0((unsigned int)((int)(a4)), (unsigned int)((int)0));
    ((C_00c341a0*)(((int)(((int)(t1022))))))->FUN_00c341a0((unsigned int)((int)(a4)));
    FUN_0102c1a0((unsigned int)((int)(a4)));
    t1038 = (int)((int)0);
    t1039 = (int)((C_00bba790*)(((int)((int)(a4)))))->FUN_00bba790();
    t1043 = (int)(((int)(*(int*)((char*)(t1039) + 4))) - (int)*(int*)((char*)(t1039)));
    t1044 = (int)(t1043 >> (int)2);
    if (t1044 > (int)0) {
        do {
            t1047 = (int)((C_00bba790*)(((int)((int)(a4)))))->FUN_00bba790();
            t1051 = (int)(*(int*)((char*)(((int)(*(int*)((char*)(t1047))))) + (t1038)*4));
            t1052 = (int)((C_00ce6950*)(t1051))->FUN_00ce6950();
            t1055 = (int)(t1052);
            ((C_00aeab40*)((int)FUN_00b3d4a0()))->FUN_00aeab40((unsigned int)(t1055));
            t1064 = (int)(*(int*)((char*)(t1063) + 132));
            t1039 = (int)((C_00aea720*)((int)FUN_00b3d4a0()))->FUN_00aea720((unsigned int)(t1064), (unsigned int)(t1055), (unsigned int)((int)0));
            t1038 = (int)(t1038 + (int)1);
        } while (t1038 < t1044);
    }
    return;
}
