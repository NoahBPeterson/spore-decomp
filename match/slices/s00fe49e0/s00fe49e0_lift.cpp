// 0x00fe49e0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00fe3b10/s00fe3b10.cpp, src/game/SPGonzago/SPBadgeManager.cpp.
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_01494278[];
extern "C" unsigned char g_0149429c[];
struct C_006b5240 { void FUN_006b5240(); };
struct C_009a9600 { void FUN_009a9600(unsigned int); };
struct C_00d0c930 { int FUN_00d0c930(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
struct C_01068400 { void FUN_01068400(unsigned int, unsigned int); };

struct il2c_m1_00fe49e0 {
    __forceinline void f() {
        int t1008;
        int t1009;
        int t1015;
        t1008 = (int)(*(int*)((char*)this + 8));
        t1009 = (int)(*(int*)((char*)this + 4));
        ((C_01068400*)((int)this))->FUN_01068400((unsigned int)(t1009), (unsigned int)(t1008));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)1) {
            t1015 = (int)(*(int*)((char*)((int)this) + 4));
            FUN_00f47380((unsigned int)(t1015));
        }
    }
};
struct il2c_m2_00fe49e0 {
    __forceinline void f() {
        int t1019;
        t1019 = (int)(*(int*)((char*)this + 12));
        ((C_009a9600*)((int)this))->FUN_009a9600((unsigned int)(t1019));
    }
};
struct il2c_m3_00fe49e0 {
    __forceinline void f() {
        int t1024;
        t1024 = (int)(*(int*)((char*)this + 12));
        ((C_009a9600*)((int)this))->FUN_009a9600((unsigned int)(t1024));
    }
};
struct il2c_m4_00fe49e0 {
    __forceinline void f() {
        int t1029;
        t1029 = (int)(*(int*)((char*)this + 12));
        ((C_009a9600*)((int)this))->FUN_009a9600((unsigned int)(t1029));
    }
};
struct il2c_m5_00fe49e0 {
    __forceinline void f() {
        int t1034;
        t1034 = (int)(*(int*)((char*)this + 12));
        ((C_00d0c930*)((int)this))->FUN_00d0c930((unsigned int)(t1034));
    }
};

extern "C" void __fastcall FUN_00fe49e0(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    t1002 = (int)((int)(self));
    t1004 = (int)(t1002 + (int)172);
    *(int*)((char*)(t1002)) = (int)((int)g_0149429c);
    *(int*)((char*)(t1002) + 8) = (int)((int)g_01494278);
    ((C_006b5240*)(t1004))->FUN_006b5240();
    ((il2c_m1_00fe49e0*)((int)(t1002 + (int)128)))->f();
    ((il2c_m2_00fe49e0*)((int)(t1002 + (int)100)))->f();
    ((il2c_m3_00fe49e0*)((int)(t1002 + (int)72)))->f();
    ((il2c_m4_00fe49e0*)((int)(t1002 + (int)44)))->f();
    ((il2c_m5_00fe49e0*)((int)(t1002 + (int)16)))->f();
    *(int*)((char*)(t1002) + 8) = (int)((int)g_013eb938);
    *(int*)((char*)(t1002)) = (int)((int)g_013ec458);
    return;
}
