// 0x0082c550: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: src/game/Spui/SPUISerialization.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};

extern "C" unsigned char g_014613b8[];
struct C_006b5240 { void FUN_006b5240(); };
struct C_00833a80 { void FUN_00833a80(); };
struct C_008e2b20 { int FUN_008e2b20(); };
struct C_00928dc0 { void FUN_00928dc0(); };

extern "C" void __fastcall FUN_0082c550(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1007;
    int t1011;
    int t1015;
    int t1019;
    t1002 = (int)((int)(self));
    t1003 = (int)(t1002 + (int)612);
    ((C_00833a80*)(t1003))->FUN_00833a80();
    t1007 = (int)(t1002 + (int)576);
    ((C_00928dc0*)(t1007))->FUN_00928dc0();
    t1011 = (int)(t1002 + (int)552);
    *(int*)((char*)(t1002) + 572) = (int)((int)g_014613b8);
    ((C_006b5240*)(t1011))->FUN_006b5240();
    t1015 = (int)(t1002 + (int)8);
    ((C_008e2b20*)(t1015))->FUN_008e2b20();
    t1019 = (int)(*(int*)((char*)(t1002)));
    if (t1019 != (int)0) {
        ((il2c_vc0*)(t1019))->s2();
        return;
    }
    return;
}

