// 0x00b63b60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00b634d0/s00b634d0.cpp, src/game/SPGonzago/_at_00b60000.cpp.
extern "C" unsigned char g_0145e9a8[];
struct C_00693230 { int FUN_00693230(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f47380(...);

struct il2c_m1_00b63b60 {
    __forceinline void f(int t1003) {
        int t1005;
        int t1006;
        int t1011;
        *(int*)((char*)(t1003)) = (int)((int)g_0145e9a8);
        t1005 = (int)(*(int*)((char*)((int)this) + 8));
        t1006 = (int)(*(int*)((char*)((int)this) + 4));
        ((C_00693230*)((int)this))->FUN_00693230((unsigned int)(t1006), (unsigned int)(t1005));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)1) {
            t1011 = (int)(*(int*)((char*)((int)this) + 4));
            FUN_00f47380((unsigned int)(t1011));
        }
    }
};
struct il2c_m2_00b63b60 {
    __forceinline void f() {
        int t1015;
        int t1016;
        int t1022;
        t1015 = (int)(*(int*)((char*)this + 8));
        t1016 = (int)(*(int*)((char*)this + 4));
        ((C_00693230*)((int)this))->FUN_00693230((unsigned int)(t1016), (unsigned int)(t1015));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)1) {
            t1022 = (int)(*(int*)((char*)((int)this) + 4));
            FUN_00f47380((unsigned int)(t1022));
        }
    }
};

extern "C" void __fastcall FUN_00b63b60(char* self, int edx_unused)
{
    int t1003;
    t1003 = (int)((int)(self));
    ((il2c_m1_00b63b60*)((int)(t1003 + (int)4408)))->f(t1003);
    ((il2c_m2_00b63b60*)((int)(t1003 + (int)4376)))->f();
    return;
}
