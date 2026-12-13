// 0x00d7cfb0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d7c3e0/s00d7c3e0.cpp, src/game/SPGonzago/SPAnimalBehaviorTrees.cpp.
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00b81630 { int FUN_00b81630(unsigned int, unsigned int); };
struct C_00c04590 { int FUN_00c04590(); };

struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" bool __cdecl FUN_00d7cfb0(int a4, int a8)
{
    int t1002;
    int t1005;
    int t1007;
    int t1008;
    int t1015;
    int t1018;
    int t1024;
    bool t1031;
    bool t1033;
    t1002 = (int)((C_00c04590*)((int)(a4)))->FUN_00c04590();
    t1005 = (int)(t1002);
    if (t1005 != (int)0) {
        t1007 = (int)(((il2c_vr*)((char*)(t1005) + 104))->d4());
        t1008 = (int)(*(int*)((char*)(t1005) + 128));
        t1015 = (int)(t1007 / (int)12);
        if ((unsigned int)(t1008) < (unsigned int)(t1015)) {
            int v_l12[3];
            t1018 = (int)(((int)(*(int*)((char*)(t1005) + 104))) + ((int)(t1008) * 12));
            t1024 = (int)((C_00b81630*)((int)FUN_00b3d350()))->FUN_00b81630((unsigned int)(((int)((int)&v_l12))), (unsigned int)(t1018));
            *(int*)((char*)((int)(a8))) = (int)(((int)(*(int*)((char*)(t1024)))));
            *(int*)((char*)((int)(a8)) + 4) = (int)(((int)(*(int*)((char*)(t1024) + 4))));
            *(int*)((char*)((int)(a8)) + 8) = (int)(((int)(*(int*)((char*)(t1024) + 8))));
            t1031 = true;
            return (bool)(t1031);
        }
    }
    t1033 = false;
    return (bool)(t1033);
}
