// 0x00d7d910: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPGonzago/SPAnimalBehaviorTrees.cpp.
extern "C" unsigned char g_01687a0c[];
struct C_00bc96a0 { int FUN_00bc96a0(unsigned int, unsigned int); };
struct C_00c0b9d0 { void FUN_00c0b9d0(float); };
extern "C" int __cdecl FUN_00d999d0(...);

extern "C" float __cdecl FUN_00d7d910(int a4)
{
    int t1004;
    int t1007;
    int t1013;
    t1004 = (int)((C_00bc96a0*)(((int)(((int)(*(int*)((char*)((int)(a4)) + 2892))) + (int)8))))->FUN_00bc96a0((unsigned int)((int)262144), (unsigned int)((int)0));
    t1007 = (int)FUN_00d999d0((unsigned int)(t1004));
    if (t1007 != (int)0) {
        if (((unsigned char)((unsigned char)(((int)((unsigned int)(((int)(*(int*)((char*)(t1007) + 2904)))) >> (int)9))) & (unsigned char)1)) != (unsigned char)0) {
            if (((int)(*(int*)((char*)(t1007) + 2848))) != (int)*(int*)((char*)((int)(a4)) + 2848)) {
                t1013 = (int)(*(int*)((char*)(t1007) + 2896));
                if (t1013 != (int)0) {
                    if (t1013 != (int)(a4)) {
                        return (float)((float)0);
                    }
                }
                ((C_00c0b9d0*)(((int)((int)(a4)))))->FUN_00c0b9d0((float)((float)(*(float*)g_01687a0c)));
                return (float)((float)1);
            }
        }
    }
    return (float)((float)0);
}

