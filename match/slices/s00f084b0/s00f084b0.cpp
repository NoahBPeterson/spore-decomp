// 0x00f084b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00f07c90/s00f07c90.cpp.
struct C_00f26380 { int FUN_00f26380(); };

struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" bool __cdecl FUN_00f084b0(int a4, int a8)
{
    int t1003;
    int t1009;
    int t1021;
    int t1026;
    int t1028;
    int t1031;
    int t1040;
    int t1039;
    int t1042;
    int t1044;
    int t3;
    int t1045;
    int t1047;
    bool t1052;
    t1003 = (int)(((il2c_vr*)((char*)((int)(a4)) + 112))->d4());
    t1009 = (int)((int)(a8) / (int)1000);
    t1009 = (int)(t1009 + (int)(-1));
    t1021 = (int)(t1003 / (int)1248);
    if (t1021 <= t1009) {
        return false;
    }
    t1026 = (int)(t1009);
    t1028 = (int)(((int)(t1026) * 1248) + (int)*(int*)((char*)((int)(a4)) + 112));
    t1031 = (int)(((il2c_vr*)((char*)(t1028) + 368))->d4());
    t1009 = (int)(t1009 + (int)1);
    t1040 = (int)(t1031 / (int)68);
    t1039 = (int)((int)(a8) - ((int)(t1009) * 1000));
    if (t1040 <= t1039) {
        return false;
    }
    t1042 = (int)(t1039);
    t1044 = (int)(((int)(t1042) * 16) + t1039);
    t3 = (int)(t1044 * (int)4);
    t1045 = (int)(((int)(*(int*)((char*)(t1028) + 368))) + t3);
    t1047 = (int)((C_00f26380*)(((int)(t1045 + (int)4))))->FUN_00f26380();
    t1052 = ((int)(t1047) != (int)((int)0));
    return t1052;
}
