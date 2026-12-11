// 0x011e3a60: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s011e2b30/s011e2b30.cpp.
struct C_011e2b30 { void FUN_011e2b30(unsigned int, unsigned int); };

extern "C" int __fastcall FUN_011e3a60(char* self, int edx_unused, int a4, int a8)
{
    int v_l8[2];
    int t1005;
    int t1009;
    int t1010;
    int t1012;
    int t4;
    int t1013;
    int t6;
    int t7;
    int t1020;
    t1005 = (int)((int)(self));
    ((C_011e2b30*)((int)(self)))->FUN_011e2b30((unsigned int)(((int)((int)&v_l8))), (unsigned int)((int)(a8)));
    t1009 = (int)(*(int*)((char*)(t1005)));
    t1010 = (int)((*(int*)&v_l8[0]));
    t4 = (int)(t1010 * (int)8);
    t1013 = (int)(t1009 + t4);
    t1012 = (int)(*(int*)((char*)(t1013)));
    if (((int)(*(int*)((char*)((int)(a8))))) == t1012) {
        t6 = (int)(((int)(*(int*)((char*)(t1005) + 4))) * (int)8);
        *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(t1009 + t6)));
        *(int*)((char*)((int)(a4))) = (int)(t1013);
    } else {
        t7 = (int)(((int)(*(int*)((char*)(t1005) + 4))) * (int)8);
        t1020 = (int)(t1009 + t7);
        *(int*)((char*)((int)(a4)) + 4) = (int)(t1020);
        *(int*)((char*)((int)(a4))) = (int)(t1020);
    }
    return (int)((int)(a4));
}
