// 0x0075eed0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s0075ee90/s0075ee90.cpp, src/game/SPEngine/SPGraphicsRenderer.cpp.
struct il2c_vc0 {
    virtual void s0();
};

struct N0_0075eed0 {
    int pad[1];
    __forceinline N0_0075eed0(int a4) {
        int t1007;
        t1007 = (int)(*(int*)((char*)(a4)));
        *(int*)((char*)((int)this)) = (int)(t1007);
        if (t1007 != (int)0) {
            ((il2c_vc0*)(t1007))->s0();
        }
        *(int*)((char*)((int)this) + 4) = (int)(((int)(*(int*)((char*)(a4) + 4))));
        *(int*)((char*)((int)this) + 8) = (int)(((int)(*(int*)((char*)(a4) + 8))));
        *(int*)((char*)((int)this) + 12) = (int)(((int)(*(int*)((char*)(a4) + 12))));
        *(float*)((char*)((int)this) + 16) = (float)(*(float*)((char*)(a4) + 16));
    }
    __forceinline static void* operator new(unsigned int, void* w) throw() { return w; }
    static void operator delete(void*, void*);
};

int __cdecl FUN_0075eed0(int a4, int a8, int a12)
{
    if (a4 != (int)(a8)) {
        do {
            (int)(new ((void*)(a12)) N0_0075eed0(a4));
            a4 = (int)(a4 + (int)20);
            a12 = (int)(a12 + (int)20);
        } while (a4 != (int)(a8));
        return (int)(((int)(a12)));
    }
    return (int)((int)(a12));
}

