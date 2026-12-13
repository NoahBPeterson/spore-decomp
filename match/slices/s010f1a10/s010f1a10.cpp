// 0x010f1a10: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s010f1350/s010f1350.cpp, src/game/Havok/_at_010f0000.cpp.
struct il2c_vc0 {
    virtual ~il2c_vc0();
};

extern "C" unsigned char g_013cc2bc[];
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_014a59d0[];
extern "C" unsigned char g_016e4174[];
struct C_0107db10 { void FUN_0107db10(unsigned int, unsigned int, unsigned int); };

struct il2c_m1_010f1a10 {
    __forceinline void f(int t1002) {
        int t1008;
        int t1010;
        int t1015;
        int t1016;
        int t1017;
        int t5;
        t1008 = (int)(*(int*)((char*)this));
        t5 = (int)(t1008 & (int)(-2147483648));
        if (t5 == (int)0) {
            t1010 = (int)((int (__stdcall*)(unsigned int))(*(int*)g_013cc2bc))((unsigned int)(((int)((int)(*(int*)g_016e4174)))));
            t1015 = (int)(((int)(*(int*)((char*)this))) & (int)1073741823);
            t1017 = (int)(t1010);
            t1016 = (int)(t1015 * (int)64);
            ((C_0107db10*)(t1017))->FUN_0107db10((unsigned int)(((int)(*(int*)((char*)(t1002) + 24)))), (unsigned int)(t1016), (unsigned int)((int)20));
        }
    }
};

extern "C" void __fastcall FUN_010f1a10(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    t1002 = (int)((int)(self));
    t1003 = (int)(*(int*)((char*)(t1002) + 36));
    *(int*)((char*)(t1002)) = (int)((int)g_014a59d0);
    if (t1003 != (int)0) {
        delete (il2c_vc0*)(t1003);
    }
    ((il2c_m1_010f1a10*)((int)(t1002 + (int)32)))->f(t1002);
    *(int*)((char*)(t1002)) = (int)((int)g_013ef094);
    return;
}
