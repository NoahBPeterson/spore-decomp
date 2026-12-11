// 0x00e00970: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address. Hand-written source: match/slices/s00e00760/s00e00760.cpp, src/game/SPGonzago/SPGalaxyGameEntry.cpp.
extern "C" unsigned char g_0147dba8[];
struct C_004b5440 { void FUN_004b5440(); };
struct C_00de5ee0 { int FUN_00de5ee0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f47380(...);

struct il2c_m1_00e00970 {
    __forceinline int f() {
        int t1012;
        int t1013;
        int t1019;
        t1012 = (int)(*(int*)((char*)this + 4));
        t1013 = (int)(*(int*)((char*)this));
        ((C_00de5ee0*)((int)this))->FUN_00de5ee0((unsigned int)(t1013), (unsigned int)(t1012));
        t1019 = (int)(*(int*)((char*)((int)this)));
        return t1019;
    }
};
struct il2c_m2_00e00970 {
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

extern "C" void __fastcall FUN_00e00970(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1019;
    t1003 = (int)((int)(self));
    t1004 = (int)(t1003 + (int)144);
    ((C_004b5440*)(t1004))->FUN_004b5440();
    ((il2c_m2_00e00970*)((int)(t1003 + (int)84)))->f();
    t1019 = ((il2c_m1_00e00970*)((int)(t1003 + (int)8)))->f();
    if (t1019 != (int)0) {
        if ((int)*(int*)((char*)(t1019) - 4) != (int)0) {
            FUN_00f47380((unsigned int)(t1019));
        }
    }
    *(int*)((char*)(t1003)) = (int)((int)g_0147dba8);
    return;
}
