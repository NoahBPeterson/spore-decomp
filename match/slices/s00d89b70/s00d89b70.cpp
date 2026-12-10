// 0x00d89b70: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d89430/s00d89430.cpp, src/game/SPGonzago/SPAnimalBehaviorTrees.cpp.
extern "C" void __cdecl FUN_01186577(...);
struct C_00bc96a0 { int FUN_00bc96a0(unsigned int, unsigned int); };
struct C_00c0f570 { int FUN_00c0f570(); };
struct C_00c70110 { void FUN_00c70110(unsigned int); };
extern "C" int __cdecl FUN_00d998d0(...);

extern "C" bool __cdecl FUN_00d89b70(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1006;
    int t1010;
    int t1011;
    int t1019;
    int il2c_f1;
    int il2c_f2;
    if ((int)(a24) != (int)0) {
        *(int*)((char*)((int)(a24)) + 8) = (int)((int)0);
    }
    t1006 = (int)((C_00bc96a0*)(((int)(((int)(*(int*)((char*)((int)(a4)) + 2892))) + (int)8))))->FUN_00bc96a0((unsigned int)((int)0), (unsigned int)((int)262144));
    if (t1006 != (int)0) {
        if ((int)*(int*)((char*)(t1006) + 12) == (int)2) {
            t1010 = (int)((int)(a24) + (int)8);
            t1011 = (int)FUN_00d998d0((unsigned int)(t1006), (unsigned int)((int)&FUN_01186577));
            ((C_00c70110*)(((int)(t1010))))->FUN_00c70110((unsigned int)(t1011));
            t1019 = (int)((C_00c0f570*)(((int)((int)(a4)))))->FUN_00c0f570();
            il2c_f1 = 0;
            il2c_f2 = 0;
            if (t1019 <= (int)0) {
                if ((int)*(int*)((char*)(t1010)) != (int)0) {
                    il2c_f1 = 1;
                }
                if (il2c_f1 == 0) {
                    if (((unsigned char)((unsigned char)*(unsigned char*)((char*)((int)(a4)) + 2904) & (unsigned char)8)) == (unsigned char)0) {
                        il2c_f2 = 1;
                    }
                }
            }
            if (il2c_f2 == 0) {
                if (il2c_f1 == 0) {
                    *(unsigned char*)((char*)((int)(a24)) + 4) = (unsigned char)((int)0);
                    *(int*)((char*)((int)(a24))) = (int)((int)0);
                    return (bool)((true));
                }
            }
            return (bool)((false));
        }
    }
    return (bool)((false));
}

