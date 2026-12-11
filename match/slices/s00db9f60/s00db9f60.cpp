// 0x00db9f60: C++ lifted from retail's machine code by a tool (vs2005-cpp il2c_lift); nobody has read it against the
// original yet. Not byte-exact.
struct C_00b0a0c0 { void FUN_00b0a0c0(unsigned int, unsigned int, unsigned int, float, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d440(...);
struct C_00d01790 { void FUN_00d01790(unsigned int); };
struct C_00ebf480 { void FUN_00ebf480(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_00db9f60 {
    __forceinline void f(int (&v_l1048)[6]) {
        int t1016;
        int t1018;
        t1016 = (int)(((int)((*(int*)&v_l1048[1]))) - (*(int*)&v_l1048[0]));
        t1018 = (int)(t1016 >> (int)2);
        ((C_00d01790*)((int)this))->FUN_00d01790((unsigned int)(t1018));
        ((C_00ebf480*)((int)this))->FUN_00ebf480((unsigned int)(((int)((int)&v_l1048))));
    }
};
struct il2c_m2_00db9f60 {
    __forceinline void f() {
        int t1028;
        t1028 = (int)(*(int*)((char*)this));
        if (t1028 != (int)0) {
            if ((int)*(int*)((char*)(t1028) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1028));
            }
        }
    }
};

// @ 0x00db9f60
extern "C" void __cdecl FUN_00db9f60(int a4, int a8)
{
    int t1002;
    int v_l1024[256];
    int t1003;
    int v_l1048[6];
    int v_l0;
    int t1007;
    t1002 = (int)((int)&v_l1024);
    t1003 = (int)(t1002);
    (*(int*)&v_l1048[0]) = (int)(t1002);
    (*(int*)&v_l1048[1]) = (int)(t1003);
    (*(int*)&v_l1048[5]) = (int)((int)0);
    (*(int*)&v_l1048[2]) = (int)(((int)((int)&v_l0)));
    t1007 = (int)((int)&v_l1048);
    ((C_00b0a0c0*)((int)FUN_00b3d440()))->FUN_00b0a0c0((unsigned int)((int)(a8)), (unsigned int)(t1007), (unsigned int)((int)6), (float)(*(float*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 12)))) + 168)), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    ((il2c_m1_00db9f60*)((int)((int)(a4) + (int)20)))->f(v_l1048);
    ((il2c_m2_00db9f60*)((int)&v_l1048))->f();
    return;
}
