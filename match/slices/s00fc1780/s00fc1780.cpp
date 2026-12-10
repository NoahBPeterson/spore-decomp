// 0x00fc1780: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fc10d0/s00fc10d0.cpp.
extern "C" unsigned char g_01490b80[];
struct C_0070f520 { void FUN_0070f520(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_00fc1780 {
    __forceinline int f() {
        int t1007;
        int t1008;
        int t1015;
        t1007 = (int)(*(int*)((char*)this + 4));
        t1008 = (int)(*(int*)((char*)this));
        ((C_0070f520*)((int)this))->FUN_0070f520((unsigned int)(t1008), (unsigned int)(t1007));
        t1015 = (int)(*(int*)((char*)((int)this)));
        return t1015;
    }
};

extern "C" int __fastcall FUN_00fc1780(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1003;
    int t1015;
    unsigned char t10;
    int t1023;
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002)) = (int)((int)g_01490b80);
    int* lq1 = (int*)((char*)(t1002) + 44);
    t1003 = (int)(*lq1);
    if (t1003 != (int)0) {
        if ((int)*(int*)((char*)(t1003) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1003));
        }
    }
    t1015 = ((il2c_m1_00fc1780*)((int)(t1002 + (int)24)))->f();
    if (t1015 != (int)0) {
        if ((int)*(int*)((char*)(t1015) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1015));
        }
    }
    t10 = (unsigned char)((unsigned char)(a4) & (unsigned char)1);
    if (t10 != (unsigned char)0) {
        FUN_00f47380((unsigned int)(t1002));
    }
    t1023 = (int)(t1002);
    return (int)(t1023);
}
