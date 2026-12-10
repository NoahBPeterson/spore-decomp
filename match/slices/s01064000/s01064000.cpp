// 0x01064000: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01063a10/s01063a10.cpp, src/game/SPGonzago/_at_01060000.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};

struct C_00b3d3f0 { int FUN_00b3d3f0(); };
struct C_00e18600 { bool FUN_00e18600(unsigned int, unsigned int); };
struct C_00e30a60 { void FUN_00e30a60(unsigned int); };
struct C_01063f70 { void FUN_01063f70(); };

extern "C" bool __fastcall FUN_01064000(char* self, int edx_unused, int a4, int a8)
{
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    int t1011;
    int t1016;
    int t1017;
    int t1020;
    int t1026;
    int t1030;
    bool t1036;
    int t1039;
    bool t1040;
    t1003 = (int)((int)(self));
    if ((int)(a4) == (int)(-1277870187)) {
        t1004 = (int)(*(int*)((char*)(t1003) + 412));
        t1007 = (int)(*(int*)((char*)(t1004) + 380));
        t1008 = (int)((C_00b3d3f0*)((int)(self)))->FUN_00b3d3f0();
        t1011 = (int)(*(int*)((char*)(t1008) + 92));
        ((C_00e30a60*)(t1011))->FUN_00e30a60((unsigned int)(t1007));
        t1016 = (int)(*(int*)((char*)((int)(a8)) + 16));
        t1017 = (int)(*(int*)((char*)(t1003) + 412));
        if (t1016 != t1017) {
            if (t1016 != (int)0) {
                t1020 = (int)(t1016);
                ((il2c_vc0*)(t1020))->s0();
            }
            *(int*)((char*)(t1003) + 412) = (int)(t1016);
            if (t1017 != (int)0) {
                t1026 = (int)(t1017);
                ((il2c_vc1*)(t1026))->s1();
            }
        }
        t1030 = (int)(t1003 + (int)(-12));
        ((C_01063f70*)(t1030))->FUN_01063f70();
        t1036 = true;
        return (bool)(t1036);
    }
    t1039 = (int)(t1003);
    t1040 = (bool)((C_00e18600*)(t1039))->FUN_00e18600((unsigned int)((int)(a4)), (unsigned int)((int)(a8)));
    return (bool)((unsigned char)(t1040));
}
