// 0x00a26530: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00a25c40/s00a25c40.cpp, src/game/SPAudio/AudioSystem.cpp.
struct C_00a1b6c0 { void FUN_00a1b6c0(unsigned int, unsigned int); };

struct il2c_m1_00a26530 {
    __forceinline int f() {
        int t1004;
        int t1005;
        int t1011;
        t1004 = (int)(*(int*)((char*)this + 8));
        t1005 = (int)(*(int*)((char*)this + 4));
        ((C_00a1b6c0*)((int)this))->FUN_00a1b6c0((unsigned int)(t1005), (unsigned int)(t1004));
        t1011 = (int)((int)0);
        *(int*)((char*)((int)this) + 12) = (int)(t1011);
        return t1011;
    }
};

extern "C" void __fastcall FUN_00a26530(char* self, int edx_unused)
{
    int t1003;
    int t1011;
    t1003 = (int)((int)(self));
    t1011 = ((il2c_m1_00a26530*)((int)(t1003 + (int)1149872)))->f();
    *(int*)((char*)(t1003) + 1423032) = (int)(t1011);
    *(int*)((char*)(t1003) + 1423036) = (int)(t1011);
    return;
}
