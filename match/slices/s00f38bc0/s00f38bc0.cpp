// 0x00f38bc0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f38330/s00f38330.cpp.
struct C_00f38ab0 { void FUN_00f38ab0(unsigned int); };

struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" void __fastcall FUN_00f38bc0(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1004;
    int t1005;
    int t1016;
    int t1024;
    int t1025;
    int t1027;
    int t1028;
    int t1029;
    int t1030;
    int t1037;
    int t1040;
    int t1055;
    t1002 = (int)((int)(self));
    t1004 = (int)(((il2c_vr*)((char*)(t1002) + 44))->d4());
    t1005 = (int)(t1004 & (int)(-4));
    if (t1005 == (int)16) {
        t1016 = (int)((int)(a4) / (int)60);
        t1024 = (int)(t1016 / (int)10);
        t1025 = (int)(t1016);
        t1027 = (int)(((int)(t1025) * 16) - t1016);
        t1028 = (int)(t1027 + t1027);
        t1029 = (int)(t1028 + t1028);
        t1030 = (int)((int)(a4) - t1029);
        t1037 = (int)(t1030 / (int)10);
        t1040 = (int)(t1030 - ((int)(t1037) * 10));
        ((C_00f38ab0*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1002) + 44)))))))))->FUN_00f38ab0((unsigned int)(t1040));
        ((C_00f38ab0*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1002) + 44)))) + 4)))))->FUN_00f38ab0((unsigned int)(t1037));
        t1055 = (int)(t1016 - ((int)(t1024) * 10));
        ((C_00f38ab0*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1002) + 44)))) + 8)))))->FUN_00f38ab0((unsigned int)(t1055));
        ((C_00f38ab0*)(((int)(*(int*)((char*)(((int)(*(int*)((char*)(t1002) + 44)))) + 12)))))->FUN_00f38ab0((unsigned int)(t1024));
    }
    return;
}
