// 0x00689b00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/SPEngine/SPGameCommand.cpp.
struct il2c_vc0 {
    virtual void s0();
};
struct il2c_vc1 {
    virtual void s0();
    virtual void s1();
};


extern "C" bool __fastcall FUN_00689b00(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1006;
    int t1009;
    int t1015;
    bool t1021;
    bool t1024;
    t1004 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1004) + 32) != (int)(a4)) {
        t1006 = (int)(*(volatile int*)((char*)(t1004) + 32));
        if ((int)(a4) != t1006) {
            if ((int)(a4) != (int)0) {
                t1009 = (int)((int)(a4));
                ((il2c_vc0*)(t1009))->s0();
            }
            *(int*)((char*)(t1004) + 32) = (int)((int)(a4));
            if (t1006 != (int)0) {
                t1015 = (int)(t1006);
                ((il2c_vc1*)(t1015))->s1();
            }
        }
    }
    t1024 = true;
    return (bool)(t1024);
}
