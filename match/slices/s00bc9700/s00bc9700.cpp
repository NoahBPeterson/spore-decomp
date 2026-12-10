// 0x00bc9700: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bc8ff0/s00bc8ff0.cpp, src/game/SPGonzago/SPBehaviorTreeHelpers.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_0168b54c[];

extern "C" void __fastcall FUN_00bc9700(char* self, int edx_unused, int a4, int a8, int a12, float a16, int a20)
{
    int t1000;
    int t1002;
    float t1003;
    int t1005;
    int t1007;
    int t1009;
    int t1012;
    int t1018;
    int t1022;
    t1000 = (int)((int)(a8));
    *(int*)((char*)((int)(self)) + 448) |= t1000;
    t1002 = (int)((int)(a12));
    *(int*)((char*)((int)(self)) + 452) |= t1002;
    t1003 = (float)((float)(a16));
    t1005 = (int)((int)(a20));
    t1007 = (int)((int)(a4));
    *(int*)((char*)(t1007)) = (int)(t1000);
    *(int*)((char*)(t1007) + 4) = (int)(t1002);
    *(float*)((char*)(t1007) + 8) = (float)(t1003);
    int* lq1 = (int*)((char*)(t1007) + 44);
    t1009 = (int)(*lq1);
    if (t1005 != t1009) {
        if (t1005 != (int)0) {
            t1012 = (int)(t1005);
            ((il2c_vc0*)(t1012))->s0();
        }
        *(int*)((char*)(t1007) + 44) = (int)(t1005);
        if (t1009 != (int)0) {
            t1018 = (int)(t1009);
            ((il2c_vc1*)(t1018))->s1();
        }
    }
    t1022 = (int)((int)(*(int*)g_0168b54c));
    if (t1022 != (int)0) {
        t1022 = (int)((int (__cdecl*)(int))(t1022))((int)(t1007));
    }
    return;
}
