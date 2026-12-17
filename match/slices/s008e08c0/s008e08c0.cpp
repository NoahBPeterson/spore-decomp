// 0x008e08c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct C_0042b9e0 { void FUN_0042b9e0(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_004558a0 { void FUN_004558a0(unsigned int, unsigned int); };
struct C_00aea1b0 { void FUN_00aea1b0(unsigned int, unsigned int); };

extern "C" int __fastcall FUN_008e08c0(char* self, int edx_unused, int a4, int a8)
{
    int t1002;
    int t1005;
    int t1011;
    int t1012;
    int t1021;
    int t1023;
    int t1025;
    int t1027;
    int t1034;
    t1002 = (int)((int)(self) + (int)84);
    t1005 = (int)(t1002);
    {
        int v_l8[2];
        ((C_00aea1b0*)(t1005))->FUN_00aea1b0((unsigned int)(((int)((int)&v_l8))), (unsigned int)(((int)((int)&a8))));
        t1011 = (int)((*(int*)&v_l8[0]));
    }
    if (t1011 != (int)*(int*)((char*)(((int)(*(int*)((char*)(t1002) + 4)))) + (((int)(*(int*)((char*)(t1002) + 8))))*4)) {
        t1012 = (int)((int)(a8));
        ((C_0042b9e0*)((int)(a4)))->FUN_0042b9e0((unsigned int)(((int)(*(int*)((char*)((int)(a4)) + 4)))), (unsigned int)(((int)(*(int*)((char*)(t1011) + 4)))), (unsigned int)(((int)(*(int*)((char*)(t1011) + 8)))), (unsigned int)(t1012));
        t1021 = (int)(((int)(*(int*)((char*)(t1011) + 8))) - (int)*(int*)((char*)(t1011) + 4));
        t1023 = (int)(t1021 >> (int)2);
        return (int)(t1023);
    }
    t1025 = (int)(*(int*)((char*)((int)(a4)) + 4));
    if ((unsigned int)(t1025) < (unsigned int)*(int*)((char*)((int)(a4)) + 8)) {
        *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(t1025 + (int)4)));
        if (t1025 != (int)0) {
            t1027 = (int)((int)(a8));
            *(int*)((char*)(t1025)) = (int)(t1027);
        }
    } else {
        ((C_004558a0*)((int)(a4)))->FUN_004558a0((unsigned int)(t1025), (unsigned int)(((int)((int)&a8))));
    }
    t1034 = (int)((int)1);
    return (int)(t1034);
}
