// 0x008982c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct C_00898230 { void FUN_00898230(unsigned int, unsigned int, unsigned int); };

extern "C" int __fastcall FUN_008982c0(char* self, int edx_unused, int a4, int a8)
{
    int t1004;
    int t1005;
    int v_l12[3];
    int t1006;
    int t1010;
    int t1011;
    int t1012;
    t1004 = (int)((int)(self));
    t1005 = (int)((int)&v_l12);
    t1006 = (int)(t1004);
    (*(int*)&v_l12) = (int)((int)0);
    ((C_00898230*)(t1006))->FUN_00898230((unsigned int)((int)(a4)), (unsigned int)(t1005), (unsigned int)((int)(a8)));
    t1010 = (int)((*(int*)&v_l12));
    t1011 = (int)(t1010 * (int)44);
    t1012 = (int)(t1011 + (int)*(int*)((char*)(t1004) + 976));
    return (int)(t1012);
}
