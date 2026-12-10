// 0x00a21f60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPAudio/AudioSystem.cpp.
struct il2c_vc0 {
    virtual void s0();
};

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f2150[];
int __cdecl FUN_00f473a0(...);
struct N0_00a21f60 {
    int pad[1];
    __forceinline N0_00a21f60(int a4) {
        int t1010;
        int t1011;
        int t1012;
        int t1013;
        t1010 = (int)(*(int*)((char*)((int)(a4))));
        *(int*)((char*)((int)this)) = (int)(t1010);
        t1011 = (int)(*(int*)((char*)((int)(a4)) + 4));
        *(int*)((char*)((int)this) + 4) = (int)(t1011);
        t1012 = (int)(*(int*)((char*)((int)(a4)) + 8));
        *(int*)((char*)((int)this) + 8) = (int)(t1012);
        t1013 = (int)(*(int*)((char*)((int)(a4)) + 12));
        *(int*)((char*)((int)this) + 12) = (int)(t1013);
        if (t1013 != (int)(0)) {
            ((il2c_vc0*)(t1013))->s0();
        }
    }
    __forceinline static void* operator new(unsigned int, void* w) throw() { return w; }
    static void operator delete(void*, void*);
};

int __stdcall FUN_00a21f60(int a4)
{
    int t1005;
    t1005 = (int)FUN_00f473a0((unsigned int)((int)20), (unsigned int)((int)g_013f2150), (unsigned int)((int)(0)), (unsigned int)((int)(0)), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
    (int)(new ((void*)(t1005)) N0_00a21f60(a4));
    *(int*)((char*)(t1005) + 16) = (int)((int)(0));
    return (int)(t1005);
}

