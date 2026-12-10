// 0x00976770: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00975ea0/s00975ea0.cpp, src/game/UTFSpore_Win32/Grid.cpp.
extern "C" int __cdecl FUN_00921580(...);
extern "C" void __cdecl FUN_00921880(...);
struct C_009a9600 { void FUN_009a9600(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_00976770 {
    __forceinline void f() {
        int t1014;
        t1014 = (int)(*(int*)((char*)this + 12));
        ((C_009a9600*)((int)this))->FUN_009a9600((unsigned int)(t1014));
    }
};

extern "C" int __fastcall FUN_00976770(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1022;
    t1003 = (int)((int)(a8));
    t1005 = (int)((int)(self));
    *(int*)((char*)(t1005) + 20) -= (int)1;
    t1006 = (int)FUN_00921580((unsigned int)(t1003));
    t1009 = (int)(t1005 + (int)4);
    t1010 = (int)(t1006);
    FUN_00921880((unsigned int)(t1003), (unsigned int)(t1009));
    ((il2c_m1_00976770*)((int)(t1003 + (int)24)))->f();
    FUN_00f47380((unsigned int)(t1003));
    t1022 = (int)((int)(a4));
    *(int*)((char*)(t1022)) = (int)(t1010);
    return (int)(t1022);
}

