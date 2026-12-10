// 0x00bdace0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bda190/s00bda190.cpp, src/game/SPGonzago/SPCity.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0 {
    virtual void s0();
    virtual void s1();
};

extern "C" unsigned char g_014684d8[];
extern "C" unsigned char g_014685a0[];
extern "C" unsigned char g_01468608[];
extern "C" unsigned char g_01468618[];
struct C_00ae6970 { void FUN_00ae6970(); };
struct C_00b184c0 { void FUN_00b184c0(); };
struct C_00bfcd00 { void FUN_00bfcd00(); };
struct C_00c8a420 { void FUN_00c8a420(); };
extern "C" void __cdecl FUN_00f47380(...);

extern "C" void __fastcall FUN_00bdace0(char* self, int edx_unused)
{
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    int t1013;
    int t1017;
    int t1021;
    int t1025;
    int t1030;
    t1003 = (int)((int)(self));
    t1005 = (int)(t1003 + (int)56);
    t1006 = (int)(t1003 + (int)256);
    _ReadWriteBarrier();
    *(int*)((char*)(t1003)) = (int)((int)g_01468618);
    *(int*)((char*)(t1003) + 4) = (int)((int)g_01468608);
    *(int*)((char*)(t1005)) = (int)((int)g_014685a0);
    *(int*)((char*)(t1006)) = (int)((int)g_014684d8);
    t1007 = (int)(*(int*)((char*)(t1003) + 520));
    if (t1007 != (int)0) {
        ((il2c_vc0*)(t1007))->s1();
    }
    t1013 = (int)(t1003 + (int)500);
    ((C_00ae6970*)(t1013))->FUN_00ae6970();
    t1017 = (int)(*(int*)((char*)(t1003) + 480));
    if (t1017 != (int)0) {
        if ((int)*(int*)((char*)(t1017) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1017));
        }
    }
    t1021 = (int)(t1006);
    ((C_00c8a420*)(t1021))->FUN_00c8a420();
    t1025 = (int)(t1005);
    ((C_00bfcd00*)(t1025))->FUN_00bfcd00();
    t1030 = (int)(t1003);
    ((C_00b184c0*)(t1030))->FUN_00b184c0();
    return;
}
