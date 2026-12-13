// 0x00f3bfc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f3b0c0/s00f3b0c0.cpp.
struct il2c_m1_00f3bfc0 {
    __forceinline void f(int a8, int t1006) {
        int t1010;
        int t1011;
        *(int*)((char*)((int)this)) = (int)(t1006);
        t1010 = (int)(*(int*)((char*)((int)(a8)) + 4));
        *(int*)((char*)((int)this) + 4) = (int)(t1010);
        t1011 = (int)(*(int*)((char*)((int)(a8)) + 8));
        *(int*)((char*)((int)this) + 8) = (int)(t1011);
    }
};

extern "C" void __fastcall FUN_00f3bfc0(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1006;
    int t5;
    int t1012;
    int t1013;
    int t1014;
    int t6;
    int t7;
    int t1016;
    int t1018;
    int t11;
    int t1019;
    int t1020;
    int t1021;
    if ((int)(a4) == (int)2) {
        if ((unsigned char)(a12) != (unsigned char)0) {
            t1006 = (int)(*(int*)((char*)((int)(a8))));
            t5 = (int)((int)(self) + ((int)(a16) * 12));
            ((il2c_m1_00f3bfc0*)((int)(t5 + (int)244)))->f(a8, t1006);
        } else {
            t1012 = (int)(*(int*)((char*)((int)(a8))));
            *(int*)((char*)((int)(self)) + 232) = (int)(t1012);
            t1013 = (int)(*(int*)((char*)((int)(a8)) + 4));
            *(int*)((char*)((int)(self)) + 236) = (int)(t1013);
            t1014 = (int)(*(int*)((char*)((int)(a8)) + 8));
            *(int*)((char*)((int)(self)) + 240) = (int)(t1014);
        }
    }
    t6 = (int)((int)(a16) * (int)4);
    t7 = (int)(((int)(*(int*)((char*)((int)(self)) + 16))) + t6);
    t1016 = (int)(t7 + (int)104);
    if ((int)(a4) == (int)*(int*)((char*)(((int)(*(int*)((char*)((int)(self)) + 16)))) + ((int)(a16))*4 + 104)) {
        t11 = (int)((int)(self) + ((int)(a16) * 12));
        t1019 = (int)(t11 + (int)244);
        t1018 = (int)(*(int*)((char*)(t1019)));
        if (t1018 == (int)*(int*)((char*)((int)(a8))) && (t1020 = (int)(*(int*)((char*)(t1019) + 4)), (t1020 == (int)*(int*)((char*)((int)(a8)) + 4) && (t1021 = (int)(*(int*)((char*)(t1019) + 8)), t1021 == (int)*(int*)((char*)((int)(a8)) + 8))))) {
            *(int*)((char*)(t1016)) = (int)((int)(a4));
            return;
        }
    }
    *(unsigned char*)((char*)((int)(self)) + 132) = (unsigned char)((int)1);
    *(int*)((char*)(t1016)) = (int)((int)(a4));
    return;
}
