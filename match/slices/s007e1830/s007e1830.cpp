// 0x007e1830: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007e17a0/s007e17a0.cpp, src/game/SPEngine/SPAppStateManager.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

struct N0_007e1830 {
    int pad[1];
    __forceinline N0_007e1830(int a4) {
        int t1007;
        int t1013;
        t1007 = (int)(*(int*)((char*)(a4)));
        *(int*)((char*)((int)this)) = (int)(t1007);
        if (t1007 != (int)0) {
            ((il2c_vc0*)(t1007))->s1();
        }
        t1013 = (int)(*(int*)((char*)(a4) + 4));
        *(int*)((char*)((int)this) + 4) = (int)(t1013);
    }
    __forceinline static void* operator new(unsigned int, void* w) throw() { return w; }
    static void operator delete(void*, void*);
};

int __cdecl FUN_007e1830(int a4, int a8, int a12)
{
    int t1014;
    if (a4 != (int)(a8)) {
        do {
            (int)(new ((void*)(a12)) N0_007e1830(a4));
            a4 = (int)(a4 + (int)8);
            a12 = (int)(a12 + (int)8);
        } while (a4 != (int)(a8));
        t1014 = (int)(a12);
        return (int)(t1014);
    }
    return (int)((int)(a12));
}
