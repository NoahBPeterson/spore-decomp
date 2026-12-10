// 0x00998eb0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00997f50/s00997f50.cpp, src/game/UTFSpore_Win32/_at_00990000.cpp.
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ef094[];
struct C_007611f0 { int FUN_007611f0(unsigned int, unsigned int); };
struct C_00922130 { void FUN_00922130(); };
struct C_0093dc70 { void FUN_0093dc70(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f47380(...);

struct il2c_m1_00998eb0 {
    __forceinline void f() {
        int t1012;
        int t1013;
        int t1019;
        t1012 = (int)(*(int*)((char*)this + 8));
        t1013 = (int)(*(int*)((char*)this + 4));
        ((C_0093dc70*)((int)this))->FUN_0093dc70((unsigned int)(t1013), (unsigned int)(t1012));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)1) {
            t1019 = (int)(*(int*)((char*)((int)this) + 4));
            FUN_00f47380((unsigned int)(t1019));
        }
    }
};
struct il2c_m2_00998eb0 {
    __forceinline void f() {
        int t1023;
        int t1024;
        int t1030;
        t1023 = (int)(*(int*)((char*)this + 8));
        t1024 = (int)(*(int*)((char*)this + 4));
        ((C_007611f0*)((int)this))->FUN_007611f0((unsigned int)(t1024), (unsigned int)(t1023));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)1) {
            t1030 = (int)(*(int*)((char*)((int)this) + 4));
            FUN_00f47380((unsigned int)(t1030));
        }
    }
};
struct il2c_m3_00998eb0 {
    __forceinline void f() {
        int t1008;
        t1008 = (int)(*(int*)((char*)this));
        if (t1008 != (int)0) {
            if ((int)*(int*)((char*)(t1008) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1008));
            }
        }
    }
};

extern "C" void __fastcall FUN_00998eb0(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    t1003 = (int)((int)(self));
    t1004 = (int)(t1003 + (int)104);
    ((C_00922130*)(t1004))->FUN_00922130();
    ((il2c_m3_00998eb0*)((int)(t1003 + (int)76)))->f();
    ((il2c_m1_00998eb0*)((int)(t1003 + (int)44)))->f();
    ((il2c_m2_00998eb0*)((int)(t1003 + (int)12)))->f();
    *(int*)((char*)(t1003)) = (int)((int)g_013eb938);
    int* vp1 = (int*)((char*)(t1003) + 4);
    *vp1 = (int)((int)g_013ef094);
    return;
}
