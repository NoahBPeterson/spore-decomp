// 0x00d584b0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00d57b50/s00d57b50.cpp, src/game/SPGonzago/SPCityVisualizer.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_0147b9ac[];
extern "C" unsigned char g_0147b9bc[];

extern "C" int __fastcall FUN_00d584b0(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1006;
    int t1008;
    int t1011;
    int t1017;
    int t1022;
    t1003 = (int)((int)0);
    t1006 = (int)((int)(self));
    *(volatile int*)((char*)(t1006) + 8) = (int)((int)g_013ec458);
    char* op1 = (char*)(t1006) + 12;
    *(int*)(op1) = (int)(t1003);
    t1008 = (int)((int)(*(int*)((char*)(t1006) + 12)));
    *(int*)((char*)(t1006)) = (int)((int)g_0147b9bc);
    *(int*)((char*)(t1006) + 8) = (int)((int)g_0147b9ac);
    *(int*)((char*)(t1006) + 16) = (int)(t1003);
    if ((int)(a4) != t1008) {
        if ((int)(a4) != t1003) {
            t1011 = (int)((int)(a4));
            ((il2c_vc0*)(t1011))->s0();
        }
        *(int*)((char*)(t1006) + 16) = (int)((int)(a4));
        if (t1008 != t1003) {
            t1017 = (int)(t1008);
            ((il2c_vc1*)(t1017))->s1();
        }
    }
    *(unsigned char*)((char*)(t1006) + 20) = (unsigned char)((unsigned char)(t1003));
    t1022 = (int)(t1006);
    return (int)(t1022);
}
