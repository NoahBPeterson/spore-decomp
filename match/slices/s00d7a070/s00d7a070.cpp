// 0x00d7a070: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d79470/s00d79470.cpp, src/game/SPGonzago/SPAnimalBehaviorTrees.cpp.
struct C_00bc96a0 { int FUN_00bc96a0(unsigned int, unsigned int); };
struct C_00bc98f0 { int FUN_00bc98f0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00d99980(...);
extern "C" int __cdecl FUN_00d999d0(...);

extern "C" void __cdecl FUN_00d7a070(int a4, int a8)
{
    int t1006;
    int t1010;
    int t1020;
    int t1023;
    int t1028;
    t1006 = (int)((C_00bc96a0*)(((int)(((int)(*(int*)((char*)((int)(a4)) + 2892))) + (int)8))))->FUN_00bc96a0((unsigned int)((int)1024), (unsigned int)((int)0));
    if (t1006 != (int)0) {
        t1010 = (int)FUN_00d99980((unsigned int)(t1006));
        if (t1010 != (int)0) {
            if ((int)(a8) == (int)0 || (int)*(int*)((char*)(t1010) + 2848) == (int)(a8)) {
                ((C_00bc98f0*)(((int)(((int)(*(int*)((char*)((int)(a4)) + 2892))) + (int)8))))->FUN_00bc98f0((unsigned int)((int)1024), (unsigned int)((int)0));
            }
        }
    }
    t1020 = (int)((C_00bc96a0*)(((int)(((int)(*(int*)((char*)((int)(a4)) + 2892))) + (int)8))))->FUN_00bc96a0((unsigned int)((int)512), (unsigned int)((int)0));
    t1023 = (int)(t1020);
    if (t1023 != (int)0) {
        t1020 = (int)FUN_00d99980((unsigned int)(t1023));
        if (t1020 != (int)0) {
            if ((int)*(int*)((char*)(t1023) + 12) == (int)1) {
                if ((int)*(int*)((char*)(t1023) + 16) == (int)0) {
                    t1028 = (int)((C_00bc96a0*)(((int)(((int)(*(int*)((char*)(t1020) + 2892))) + (int)8))))->FUN_00bc96a0((unsigned int)((int)1024), (unsigned int)((int)0));
                    t1020 = (int)FUN_00d999d0((unsigned int)(t1028));
                    if (t1020 != (int)0) {
                        if ((int)(a8) != (int)0) {
                            if ((int)*(int*)((char*)(t1020) + 2848) != (int)(a8)) {
                                return;
                            }
                        }
                        t1020 = (int)((C_00bc98f0*)(((int)(((int)(*(int*)((char*)((int)(a4)) + 2892))) + (int)8))))->FUN_00bc98f0((unsigned int)((int)512), (unsigned int)((int)0));
                    }
                }
            }
        }
    }
    return;
}

