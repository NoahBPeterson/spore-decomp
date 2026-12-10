// 0x00bbebb0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00bbe5f0/s00bbe5f0.cpp, src/game/SPGonzago/_at_00bb0000.cpp.
extern "C" unsigned char g_0146666c[];
extern "C" unsigned char g_01466670[];
struct C_009a9600 { void FUN_009a9600(unsigned int); };
struct C_00ae6970 { void FUN_00ae6970(); };
struct C_00b5b9a0 { void FUN_00b5b9a0(); };
extern "C" void __cdecl FUN_00f47380(...);
struct C_01068400 { void FUN_01068400(unsigned int, unsigned int); };

struct il2c_m1_00bbebb0 {
    __forceinline void f() {
        int t1008;
        t1008 = (int)(*(int*)((char*)this + 12));
        ((C_009a9600*)((int)this))->FUN_009a9600((unsigned int)(t1008));
    }
};
struct il2c_m2_00bbebb0 {
    __forceinline void f() {
        int t1013;
        int t1014;
        int t1020;
        t1013 = (int)(*(int*)((char*)this + 8));
        t1014 = (int)(*(int*)((char*)this + 4));
        ((C_01068400*)((int)this))->FUN_01068400((unsigned int)(t1014), (unsigned int)(t1013));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)1) {
            t1020 = (int)(*(int*)((char*)((int)this) + 4));
            FUN_00f47380((unsigned int)(t1020));
        }
    }
};

extern "C" void __fastcall FUN_00bbebb0(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1024;
    t1003 = (int)((int)(self));
    t1004 = (int)(t1003 + (int)104);
    *(int*)((char*)(t1003)) = (int)((int)g_01466670);
    *(int*)((char*)(t1003) + 4) = (int)((int)g_0146666c);
    ((C_00ae6970*)(t1004))->FUN_00ae6970();
    ((il2c_m1_00bbebb0*)((int)(t1003 + (int)72)))->f();
    ((il2c_m2_00bbebb0*)((int)(t1003 + (int)28)))->f();
    t1024 = (int)(t1003);
    ((C_00b5b9a0*)(t1024))->FUN_00b5b9a0();
    return;
}

