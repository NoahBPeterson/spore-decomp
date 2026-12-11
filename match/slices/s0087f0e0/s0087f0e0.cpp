// 0x0087f0e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct il2c_m1_0087f0e0 {
    __forceinline void f(int t1001) {
        int t1004;
        char* op1 = (char*)(t1001) + 16;
        *(int*)(op1) = (int)((int)this);
        *(int*)((char*)(t1001) + 8) = (int)(((int)((int)this + (int)32)));
        t1004 = (int)((int)0);
        *(int*)((char*)(t1001) + 4) = (int)((int)this);
        *(int*)((char*)(t1001)) = (int)((int)this);
        *(unsigned short*)((char*)((int)this)) = (unsigned short)((unsigned short)(t1004));
    }
};

extern "C" int __fastcall FUN_0087f0e0(char* self, int edx_unused)
{
    int t1001;
    t1001 = (int)((int)(self));
    ((il2c_m1_0087f0e0*)((int)(t1001 + (int)20)))->f(t1001);
    return (int)(t1001);
}
