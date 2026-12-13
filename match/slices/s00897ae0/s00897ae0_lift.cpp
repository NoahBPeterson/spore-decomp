// 0x00897ae0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00897ae0/s00897ae0.cpp.
struct il2c_vr { __forceinline int d4() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8() { return *(int*)((char*)this + 8) - *(int*)this; } };

extern "C" int __fastcall FUN_00897ae0(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    t1002 = (int)(((il2c_vr*)((char*)((int)(self)) + 104))->d4());
    t1003 = (int)((int)(a4));
    t1004 = (int)(t1002 >> (int)2);
    if ((unsigned int)(t1003) < (unsigned int)(t1004)) {
        t1005 = (int)(*(int*)((char*)((int)(self)) + 104));
        t1006 = (int)(*(int*)((char*)(t1005) + (t1003)*4));
    } else {
        t1008 = (int)(((il2c_vr*)((char*)((int)(self)) + 44))->d4());
        t1006 = (int)(t1008 >> (int)1);
    }
    t1009 = (int)((int)(a12));
    *(int*)((char*)(t1009)) = (int)(t1006);
    t1011 = (int)(((il2c_vr*)((char*)((int)(self)) + 104))->d4());
    t1012 = (int)((int)(a8));
    t1013 = (int)(t1011 >> (int)2);
    if ((unsigned int)(t1012) < (unsigned int)(t1013)) {
        t1014 = (int)(*(int*)((char*)((int)(self)) + 104));
        t1015 = (int)(*(int*)((char*)(t1014) + (t1012)*4));
        t1016 = (int)((int)(a16));
        *(int*)((char*)(t1016)) = (int)(t1015);
        return (int)(t1015);
    }
    t1018 = (int)(((il2c_vr*)((char*)((int)(self)) + 44))->d4());
    t1019 = (int)((int)(a16));
    t1020 = (int)(t1018 >> (int)1);
    *(int*)((char*)(t1019)) = (int)(t1020);
    return (int)(t1020);
}
