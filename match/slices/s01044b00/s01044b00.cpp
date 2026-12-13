// 0x01044b00: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s01044360/s01044360.cpp, src/game/SPGonzago/SPStarmap.cpp.
struct il2c_vc0 {
    enum { il2c_ecxfirst = 1 };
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
    virtual __int64 s24();
};

extern "C" int __cdecl FUN_00b3d2a0(...);
struct C_00ba6490 { void FUN_00ba6490(); };
struct C_00ba6d80 { int FUN_00ba6d80(unsigned int); };
extern "C" float __cdecl FUN_00c8c5d0(...);

extern "C" bool __stdcall FUN_01044b00(int a4, float a8)
{
    int t1007;
    int t1011;
    int t1019;
    __int64 t90000;
    __int64 t5;
    __int64 t6;
    int t1025;
    t1007 = (int)((C_00ba6d80*)((int)FUN_00b3d2a0()))->FUN_00ba6d80((unsigned int)((int)(*(int*)&a8)));
    *(int*)&a8 = (int)((int)(-1));
    t1011 = (int)FUN_00b3d2a0();
    ((C_00ba6490*)(t1011))->FUN_00ba6490();
    t1019 = (int)(*(int*)((char*)((int)(a4))));
    t90000 = (__int64)((il2c_vc0*)(t1019))->s24();
    t5 = (__int64)(t90000);
    t6 = (__int64)(t5 >> (int)32);
    if (t5 == (__int64)(-7619797)) {
        if (t6 == (__int64)(-1)) {
            t1025 = (int)((int)&a8);
            *(float*)&a8 = (float)FUN_00c8c5d0((unsigned int)(t1007), (unsigned int)(t1025));
        }
    }
    if ((float)0 >= a8) {
        return true;
    }
    return false;
}
