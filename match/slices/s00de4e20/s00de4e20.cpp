// 0x00de4e20: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00de41b0/s00de41b0.cpp, src/game/SPGonzago/SPGalaxyGameEntry.cpp.
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" int __cdecl FUN_00f473a0(...);

struct il2c_m1_00de4e20 {
    __forceinline void f(int a4) {
        int t1007;
        int t1008;
        int t1009;
        int t1010;
        int t1011;
        if ((int)this != (int)0) {
            t1007 = (int)(*(int*)((char*)((int)(a4))));
            *(int*)((char*)((int)this)) = (int)(t1007);
            t1008 = (int)(*(int*)((char*)((int)(a4)) + 4));
            *(int*)((char*)((int)this) + 4) = (int)(t1008);
            t1009 = (int)(*(int*)((char*)((int)(a4)) + 8));
            *(int*)((char*)((int)this) + 8) = (int)(t1009);
            t1010 = (int)(*(int*)((char*)((int)(a4)) + 12));
            *(int*)((char*)((int)this) + 12) = (int)(t1010);
            t1011 = (int)(*(int*)((char*)((int)(a4)) + 16));
            *(int*)((char*)((int)this) + 16) = (int)(t1011);
            *(int*)((char*)((int)this) + 20) = (int)(((int)(*(int*)((char*)((int)(a4)) + 20))));
        }
    }
};

extern "C" int __stdcall FUN_00de4e20(int a4)
{
    int t1001;
    t1001 = (int)FUN_00f473a0((unsigned int)((int)40), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    ((il2c_m1_00de4e20*)((int)(t1001 + (int)16)))->f(a4);
    return (int)(t1001);
}
