// 0x006adc90: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s006ad5c0/s006ad5c0.cpp, src/game/SPEngine/SPResource.cpp.
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25(int, int, int);
};

extern "C" unsigned char g_013ebc58[];
extern "C" unsigned char g_01603118[];
extern "C" unsigned char g_016032a8[];
extern "C" unsigned char g_016033f8[];
extern "C" unsigned char g_01603548[];
struct C_006ada20 { int FUN_006ada20(unsigned int); };
struct C_006adb40 { int FUN_006adb40(); };
int __cdecl FUN_00926020(...);
struct N_006adc90 { int pad[22]; N_006adc90(); static void* operator new(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); static void operator delete(void*, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };

void __cdecl FUN_006adc90(int a4)
{
    int t1006;
    t1006 = (int)(new ((unsigned int)((unsigned int)((int)g_013ebc58)), (unsigned int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0))) N_006adc90());
    *(int*)g_01603118 = (int)(t1006);
    ((il2c_vc0*)((int)(a4)))->s25((int)((int)1), (int)(t1006), (int)((int)0));
    ((C_006ada20*)((int)g_016032a8))->FUN_006ada20((unsigned int)((int)16));
    ((C_006ada20*)((int)g_016033f8))->FUN_006ada20((unsigned int)((int)64));
    ((C_006ada20*)((int)g_01603548))->FUN_006ada20((unsigned int)((int)32));
    return;
}

