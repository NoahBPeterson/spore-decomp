// 0x007feb40: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s007fd840/s007fd840.cpp, src/game/Spui/SPUIBehaviorWinEvent.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
};

extern "C" unsigned char g_014161f4[];

extern "C" bool __cdecl FUN_007feb40(int a4, int a8)
{
    int t1000;
    int t1001;
    bool t1011;
    t1000 = (int)((int)(a8));
    t1001 = (int)(*(int*)((char*)(t1000) + 4));
    t1000 = (int)(t1001 + (int)4);
    t1001 = (int)(t1000 + (int)(-4));
    ((il2c_vc0*)(t1000))->s5();
    t1000 = (int)((int)(a4));
    *(int*)((char*)(t1000) + 4) = (int)(t1001);
    *(int*)((char*)(t1000) + 8) = (int)((int)1);
    *(int*)((char*)(t1000)) = (int)((int)g_014161f4);
    t1011 = true;
    return (bool)(t1011);
}
