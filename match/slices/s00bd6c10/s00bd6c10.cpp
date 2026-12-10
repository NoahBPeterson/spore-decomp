// 0x00bd6c10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bd5ea0/s00bd5ea0.cpp, src/game/SPGonzago/_at_00bd0000.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_01467fc0[];
extern "C" unsigned char g_01467fe0[];
extern "C" unsigned char g_014680a4[];
extern "C" unsigned char g_014680b8[];
struct C_00ac0520 { void FUN_00ac0520(); };
struct C_00b184c0 { void FUN_00b184c0(); };
struct C_00c8a420 { void FUN_00c8a420(); };

extern "C" void __fastcall FUN_00bd6c10(char* self, int edx_unused)
{
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    int t1013;
    int t1017;
    int t1022;
    t1003 = (int)((int)(self));
    t1005 = (int)(t1003 + (int)52);
    t1006 = (int)(t1003 + (int)264);
    _ReadWriteBarrier();
    *(int*)((char*)(t1003)) = (int)((int)g_014680b8);
    *(int*)((char*)(t1003) + 4) = (int)((int)g_014680a4);
    *(int*)((char*)(t1005)) = (int)((int)g_01467fe0);
    *(int*)((char*)(t1006)) = (int)((int)g_01467fc0);
    t1007 = (int)(*(int*)((char*)(t1003) + 288));
    if (t1007 != (int)0) {
        ((il2c_vc0*)(t1007))->s1();
    }
    t1013 = (int)(t1006);
    ((C_00ac0520*)(t1013))->FUN_00ac0520();
    t1017 = (int)(t1005);
    ((C_00c8a420*)(t1017))->FUN_00c8a420();
    t1022 = (int)(t1003);
    ((C_00b184c0*)(t1022))->FUN_00b184c0();
    return;
}
