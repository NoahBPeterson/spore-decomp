// 0x00cc5610: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00cc4fa0/s00cc4fa0.cpp, src/game/SPGonzago/SPNpcTribeController.cpp.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_01476894[];
extern "C" unsigned char g_014768b8[];
extern "C" unsigned char g_014768d4[];
extern "C" unsigned char g_014768f8[];
extern "C" unsigned char g_0169b054[];
extern "C" int __cdecl FUN_00b5b690(...);
struct C_00b638b0 { void FUN_00b638b0(); };
struct C_00cc5390 { void FUN_00cc5390(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);

struct il2c_m1_00cc5610 {
    __forceinline void f() {
        int t1011;
        t1011 = (int)(*(int*)((char*)this + 12));
        ((C_00cc5390*)((int)this))->FUN_00cc5390((unsigned int)(t1011));
    }
};

extern "C" void __fastcall FUN_00cc5610(char* self, int edx_unused)
{
    int t1002;
    int t1003;
    int t1007;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1023;
    int t1027;
    t1002 = (int)((int)(self));
    *(int*)((char*)(t1002)) = (int)((int)g_014768f8);
    *(int*)((char*)(t1002) + 8) = (int)((int)g_014768d4);
    int* lq1 = (int*)((char*)(t1002) + 208);
    t1003 = (int)(*lq1);
    if (t1003 != (int)0) {
        if ((int)*(int*)((char*)(t1003) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1003));
        }
    }
    t1007 = (int)(*(int*)((char*)(t1002) + 124));
    if (t1007 != (int)0) {
        if ((int)*(int*)((char*)(t1007) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1007));
        }
    }
    ((il2c_m1_00cc5610*)((int)(t1002 + (int)96)))->f();
    t1016 = (int)(*(int*)((char*)(t1002) + 80));
    t1017 = (int)(*(int*)((char*)(t1002) + 88));
    t1018 = (int)(t1017 - t1016);
    t1019 = (int)(t1018 & (int)(-2));
    if (t1019 > (int)2) {
        if (t1016 != (int)0) {
            FUN_00f47380((unsigned int)(t1016));
        }
    }
    t1023 = (int)(t1002 + (int)48);
    ((C_00b638b0*)(t1023))->FUN_00b638b0();
    t1027 = (int)(t1002 + (int)16);
    ((C_00b638b0*)(t1027))->FUN_00b638b0();
    *(int*)((char*)(t1002)) = (int)((int)g_014768b8);
    *(int*)((char*)(t1002) + 8) = (int)((int)g_01476894);
    FUN_00b5b690((unsigned int)(t1002));
    if ((int)(*(int*)g_0169b054) == t1002) {
        *(int*)g_0169b054 = (int)((int)0);
    }
    *(int*)((char*)(t1002)) = (int)((int)g_013ec458);
    _ReadWriteBarrier();
    *(int*)((char*)(t1002) + 8) = (int)((int)g_013eb938);
    return;
}
